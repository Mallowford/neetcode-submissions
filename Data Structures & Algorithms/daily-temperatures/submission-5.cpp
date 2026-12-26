class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int, int>> stk;

        vector<int> res(temperatures.size(), 0);
        for (int i = 0 ; i < temperatures.size(); i++) {
            while (!stk.empty() && stk.top().first < temperatures[i]) {
                pair<int, int> popped = stk.top();
                stk.pop();
                res[popped.second] = i - popped.second;
            };

            stk.push({temperatures[i], i});
        };

        return res;
    };
};
