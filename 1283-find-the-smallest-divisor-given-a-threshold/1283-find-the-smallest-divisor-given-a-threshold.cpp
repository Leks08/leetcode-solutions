class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int maxi=0;
        for(int x: nums){
            maxi=max(maxi,x);
        }
        int n =nums.size();
        int low =1;
        int high=maxi;
        while(low <= high){
            int mid =low +(high-low)/2;
            int sum=0;
            for(int i=0;i<n;i++){
                sum+=(nums[i]+mid-1)/mid;
            }
            if(sum <=threshold) high=mid-1;
            else if(sum > threshold) low=mid+1;
        }
        return low;
    }
};