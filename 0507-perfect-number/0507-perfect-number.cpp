class Solution {
public:
    bool checkPerfectNumber(int num) {
        int s=0,t=num;
        for(int i=1;i<=t/2;i++){
            if(t%i==0) s+=i;
        }
        return s==num?true:false;
    }
};