class Solution {
public:
    int maxDepth(string s) {
        int depth=0,r=0;
        for(char c:s){
            if(c=='('){
                depth++;
                r=max(r,depth);
            }
            else if(c==')'){
                depth--;
            }
        }
        return r;
    }
};