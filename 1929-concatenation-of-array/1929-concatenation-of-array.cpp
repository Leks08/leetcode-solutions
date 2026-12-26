class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n=nums.size();
        vector<int>fin;
        for(int i=0;i<n*2;i++){
            int k=i%n;
            fin.push_back(nums[k]);
        }
        return fin;
    }
};