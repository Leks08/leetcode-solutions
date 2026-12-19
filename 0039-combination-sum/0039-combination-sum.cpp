class Solution {
private:
    void solve(vector<int>& candidates,vector<vector<int>>& res,int sum,vector<int>&sub,int idx,int target){
        if(sum>target){
            return;
        }
        if(sum==target){
            res.push_back(sub);
            return;
        }
        if(sum<target && idx<candidates.size()){
            sum+=candidates[idx];
            sub.push_back(candidates[idx]);
            solve(candidates,res,sum,sub,idx,target);
            solve(candidates,res,sum,sub,idx+1,target);
            sub.pop_back();
            sum-=candidates[idx];
            solve(candidates,res,sum,sub,idx+1,target);
        }

    }    
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        vector<int>sub;
        int idx=0;
        int sum=0;
        solve(candidates,res,sum,sub,idx,target);
        sort(res.begin(),res.end());
        res.erase(unique(res.begin(), res.end()), res.end());
        return res;
    }
};