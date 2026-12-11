class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int,double>> cars(n);

        for (int i = 0 ; i < n ; i++) {
            cars[i].first = position[i];
            cars[i].second = (double)(target - position[i])/speed[i];
        }

        sort(cars.rbegin(),cars.rend());

        double prevTime = cars[0].second;
        int fleet = 1;

        for (int i = 1 ; i < n ; i++) {
            double currTime = cars[i].second;

            if (currTime > prevTime) {
                fleet++;
                prevTime = currTime;
            }
        }

        return fleet;
    }
};
