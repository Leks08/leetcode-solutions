class Solution {
public:
    int secondHighest(string s) {
        int n= s.size();
        vector<int>res;
        for(char ch: s){
            int digit=ch-'0';
            if(digit<10 && digit>=0){
                res.push_back(digit);
            }
        }
        if(res.empty()) return -1;
        sort(res.begin(),res.end());
        res.erase(unique(res.begin(),res.end()),res.end());
        res.pop_back();
        if(res.empty()) return -1;
        return res.back();
    }
};