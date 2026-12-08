class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n = nums.size();

        for (int num : nums) {
            int idx = abs(num) - 1;// abs cuz it prevents from accessing -ve index

            if (nums[idx] < 0) {
                return abs(num);
            } else {
                nums[idx] = nums[idx]*-1;
            }
        }

        return -1;
             
    }
};
