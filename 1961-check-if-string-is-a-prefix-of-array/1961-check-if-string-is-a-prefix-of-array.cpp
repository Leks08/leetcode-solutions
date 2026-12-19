class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string res="";
        int n =words.size();
        int i=0;
        while(i<n){
            res+=words[i];
            if(res==s){
                return true;
            }
            i++;
        }
        return false;
    }
};