class Solution {
public:
    bool checkPerfectNumber(int num) {
        long x=1;
        long sum=0;
        while(num>x){
            if(num%x==0){
                sum+=x;
            }
            x++;
        }
        if(sum==num) return true;
        return false;
    }
};