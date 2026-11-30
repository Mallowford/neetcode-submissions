class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res;
        sort(nums.begin(), nums.end());
        
        for (int i = 0; i < nums.size(); i++) {
            // Conditions
            if (nums[i] > 0) { // Since we sorted, we can ignore the rest of the values since there will never be a negative number to our right
                break;
            };
            if (i > 0 && nums[i] == nums[i - 1]) { // This will have already been calculated
                continue;
            };

            int left = i + 1;
            int right = nums.size() - 1;
            while (left < right) { // Not Equal since we don't reuse
                int sum = nums[i] + nums[left] + nums[right];
                if (sum > 0) {
                    right--;
                }
                else if (sum < 0) {
                    left++;
                }
                else {
                    res.push_back({nums.at(i), nums[left], nums[right] });
                    left++;
                    right--;
                    while (left < right && nums[left] == nums[left - 1]) { // Checking for additional solutions
                        left++;
                    };
                };
            };

        };

        return res;
    };
};
