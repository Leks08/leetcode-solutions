class Solution {
private:
    bool sort(vector<int>&nums){
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]>nums[i+1]){
                return false;
            }
        }
        return true;
    }
    void sorted(vector<int>&nums){
        int n =nums.size();
        for(int i=0;i<n;i++){
            for(int j=0;j<n-1;j++){
                if(nums[j]>nums[j+1]){
                    int temp=nums[j];
                    nums[j]=nums[j+1];
                    nums[j+1]=temp;
                }
            }
        }
    }
public:
    bool check(vector<int>& nums) {
        int n=nums.size();
        if(sort(nums)) return true;
        vector<int>arr =nums;
        sorted(arr);
        for(int x=1;x<n;x++){
            vector<int>temp(n);
            for(int i=0;i<n;i++){
                temp[i]=arr[(x+i)%n];
            }
            if(temp== nums) return true;
        }
        return false;

    }
};
