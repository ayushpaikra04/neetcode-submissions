class Solution {
   public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int m = position.size();
        
        vector<pair<int,double>> cars;
        stack<double> time;

        for (int i = 0 ; i < m ; i++) {
            cars.push_back({position[i],speed[i]});
        }

        sort(cars.rbegin() , cars.rend());

        double prev = (double)(target - cars[0].first)/cars[0].second;

        time.push(prev);
        for (int i = 1 ; i < m ; i++) {
            double curr = (double)(target - cars[i].first)/cars[i].second;

            if (curr > time.top()) {
                time.push(curr);
            }

        }        

        return time.size();
    }
};
