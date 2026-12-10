class Solution {
   public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int m = position.size();
        
        vector<pair<int,double>> cars;

        for (int i = 0 ; i < m ; i++) {
            cars.push_back({position[i],speed[i]});
        }

        sort(cars.rbegin() , cars.rend());

        int fleets = 1;

        double prevtime = (double)(target - cars[0].first)/cars[0].second;

        for (int i = 1 ; i < m ; i++) {
            double currtime = (double)(target - cars[i].first)/cars[i].second;

            if (currtime > prevtime) {
                fleets++;
                prevtime = currtime;
            }
        }

        return fleets;
    }
};
