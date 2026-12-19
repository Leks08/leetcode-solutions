class Solution {
private:
    void solve(int idx,vector<vector<int>>&res,vector<int>&sub,vector<int>& nums){
        if(idx>nums.size()) return;
        if(idx==nums.size()){
            res.push_back(sub);
            return;
        }
        // int i=idx;
        // while(i<nums.size() && nums[i]==nums[idx]){
        //     i++;
        // }
        sub.push_back(nums[idx]);
        solve(idx+1,res,sub,nums);
        sub.pop_back();
        solve(idx+1,res,sub,nums);        
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>>res;
        vector<int>sub;
        int idx=0;
        sort(nums.begin(),nums.end());
        solve(idx,res,sub,nums);
        sort(res.begin(),res.end());
        res.erase(unique(res.begin(),res.end()),res.end());
        //res.erase(unique(res.begin(), res.end()), res.end());
        return res;
    }
};