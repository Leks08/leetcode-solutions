class Solution {
public:
    bool checkString(string s) {
        int i=0;
        while(s[i]=='a'){
            i++;
        }
        if(s[i]=='b'){
            while(i<s.size()){
                if(s[i]=='a'){
                    return false;
                }
                i++;
            }
            
        }
        return true;

    }
};