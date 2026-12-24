class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int p = -1;

        for(int i = n-2; i >= 0; i--) {
            if(nums[i] < nums[i+1]) {
                p = i;
                break;
            }
        }

        if(p == -1) {
            reverse(nums.begin(), nums.end());
            return;
        }

        int j = n-1;

        while(nums[j] <= nums[p]) {
            j--;
        }

        swap(nums[p], nums[j]);

        reverse(nums.begin()+p+1, nums.end());
    }
};