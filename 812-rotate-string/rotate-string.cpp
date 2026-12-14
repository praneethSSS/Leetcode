class Solution {
public:
    bool rotateString(string s, string goal) {
        if(s.size()!=goal.size()){
            return false;
        }

        int n = goal.size();
        while(n > 0){
            s = s.substr(1) + s[0];
            if(s == goal){
                return true;
            }
            n--;
        }
        return false;
    }
};