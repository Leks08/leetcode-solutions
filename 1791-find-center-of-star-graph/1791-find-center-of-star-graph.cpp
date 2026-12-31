class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int maxi=0;
        unordered_map<int,int>mp;
        for(auto& row: edges){
            mp[row[0]]++;
            mp[row[1]]++;
            if(mp[row[0]]>mp[row[1]]) maxi=row[0];
            else maxi=row[1];
        }
        return maxi;
    }
};