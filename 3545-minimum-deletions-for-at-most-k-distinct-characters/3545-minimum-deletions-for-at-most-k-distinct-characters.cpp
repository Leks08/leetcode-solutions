class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        set<pair<int,char>>st;
        for(char ch : s){
            mp[ch]++;
        }
        for(auto &[cha,freq]:mp){
            st.insert({freq,cha});
        }
        int n =mp.size()-k;
        if(n<=0) return 0;
        int count=0;
        auto it=st.begin();
        while(n>0 && (it!=st.end())){
            count+=it->first;
            n--;
            it++;
        }
        return count; 
    }
};