class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>mp;
        for(int x:bulbs){
            mp[x]++;
        }
        vector<int>res;
        for(auto&[bulb,count]: mp){
            if(count%2 !=0){
                res.push_back(bulb);
            }
        }
        sort(res.begin(),res.end());
        return res;
    }
};