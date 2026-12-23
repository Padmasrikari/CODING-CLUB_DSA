class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int p=0,m=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==1){
                p++;
                m=max(p,m);
            } 
            else if(nums[i]==0) {
                p=0;
               
        }
        }
        return m;
    }
};