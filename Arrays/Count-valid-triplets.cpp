class Solution {
public:
    int unequalTriplets(vector<int>& nums) {
        int count = 0;
        int n = nums.size();
        int i = 0;
        while (i < n - 2) {
            for (int j = i + 1; j < n - 1; j++) {
                int k = j + 1;
                while (k < n) {
                    if (nums[i] != nums[j] && nums[i] != nums[k] &&
                        nums[j] != nums[k]) {
                        count++;
                    }
                    k++;
                }
            }
            i++;
        }
        return count;
    }
};