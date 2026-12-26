class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int>res;
        int k=0;
        for(int i=0;i<n*2;i++){
            if(i%2==0){
                res.push_back(nums[k%n]);
            }
            else{
                res.push_back(nums[(n+k)]);
                k++;
            }
        }
        return res;
    }
};