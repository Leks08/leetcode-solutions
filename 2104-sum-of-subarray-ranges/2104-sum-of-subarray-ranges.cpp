class Solution {
private:
    long long solve(vector<int>&nums){
        if(nums.empty()) return 0;
        long long mini=INT_MAX;
        long long maxi=INT_MIN;
        for(int x: nums){
            if(mini>=x){
                mini=x;
            }
            if(maxi<=x){
                maxi=x;
            }
        }
        return maxi-mini;
    }    
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;
        for(int i=0;i<nums.size();i++){
            vector<int>arr;
            long long maxi=INT_MIN;
            long long mini=INT_MAX;
            for(int j=i ;j<nums.size();j++){ 
                if(nums[j]>maxi) maxi=nums[j];
                if(nums[j]<mini) mini=nums[j];
                arr.push_back(nums[j]);
                sum+=maxi-mini;
            }
            
        }
        return sum;
    }
};