class Solution {
private:
    void solve(vector<int>&nums,int idx,vector<vector<int>>&ans,vector<int>&sub){
        if(idx==nums.size()){
            ans.push_back(sub);
            return;
        }
        sub.push_back(nums[idx]);
        solve(nums,idx+1,ans,sub);
        sub.pop_back();
        solve(nums,idx+1,ans,sub);
    }    
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
        int n =nums.size();
        vector<int>sub;
        solve(nums,0,ans,sub);
        return ans;
    }
};