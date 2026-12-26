class Solution {
public:
    int hammingWeight(int n) {
        long long count=0;
        if(n==0) return 0;
        while(n>0){
            if (n%2!=0){
                count++;
            } 
            n=n/2;
        }
        return count;
    }
};