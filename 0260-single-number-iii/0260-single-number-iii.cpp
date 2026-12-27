class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int x:nums){
            mp[x]++;
        }
        vector<int>res;
        for(auto&[num,freq]:mp){
            if(freq==1){
                res.push_back(num);
            }
        }
        return res;
    }
};