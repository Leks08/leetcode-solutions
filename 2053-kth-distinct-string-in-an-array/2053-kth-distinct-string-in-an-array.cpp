class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(string ch :arr){
            mp[ch]++;
        }
        int n=arr.size();
        int count=0;
        for(int i=0;i<n;i++){
            if(mp[arr[i]] ==1){
                count+=1;
                if(count==k) return arr[i];
            }
        }
        return "";
    }
};