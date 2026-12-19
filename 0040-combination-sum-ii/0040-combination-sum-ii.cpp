class Solution {
private:
    void solve(vector<int>& candidates,vector<vector<int>>&res,vector<int>&sub,int target,int idx){
        if(target<0){
            return;
        }
        if(target==0){
            res.push_back(sub);
            return;
        }
        if(idx>=candidates.size()){
            return;
        }
        int i=idx;
        while(i<candidates.size() && candidates[i]==candidates[idx]){
            i++;
        }
        if(idx< candidates.size()){
            sub.push_back(candidates[idx]);
            solve(candidates,res,sub,target-candidates[idx],idx+1);
            sub.pop_back();
            solve(candidates,res,sub,target,i);
        }
}
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>>res;
        vector<int>sub;
        sort(candidates.begin(),candidates.end());
        int idx=0;
        solve(candidates,res,sub,target,idx);
        // sort(res.begin(), res.end());

        // res.erase(unique(res.begin(), res.end()), res.end());
        
        return res;
    }
};