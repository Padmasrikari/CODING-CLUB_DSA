class Solution {
public:
    string removeOuterParentheses(string s) {
        string ans="";
        int count=0;
        for(char ch:s){
            if(ch=='(') count++;
            else if(ch==')') count--;
            if(count==0) continue;
            if(count>1 || ch==')') ans+=ch;
        }
        return ans;
    }
};