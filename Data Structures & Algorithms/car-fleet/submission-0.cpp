class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, double>> cars;
        for(int i=0; i<n; i++){
            double time = (double)(target - position[i])/speed[i];
            cars.push_back({position[i], time});
        }
        sort(cars.rbegin(), cars.rend());
        stack<double> st;
        for(int i=0; i<n; i++){
            double currtime = cars[i].second;
            if(st.empty() || currtime > st.top()){
                st.push(currtime);
            }
        }
        return st.size();

    }
};
