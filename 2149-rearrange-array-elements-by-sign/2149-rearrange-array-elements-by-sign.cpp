class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int>ans(nums.size());
        int n=nums.size(),p=0,ng=1;
        for(int i=0;i<n;i++){
            if(nums[i]>0){
                ans[p]=nums[i];
                p+=2;
            }
            else{
                ans[ng]=nums[i];
                ng+=2;
            }
        }
        return ans;
    }
};