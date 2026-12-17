class Solution {
    const int MOD = 1e9 + 7;
    private:
    long long power(long x ,long n){
        if(n==0) return 1;
        if(n==1) return x;
        long half =(power(x,n/2))%MOD;
        if(n%2==0){
            return (half*half)%MOD;
        }
        else{
            return (x*half*half)%MOD;
        }
    }
public:
    int countGoodNumbers(long long n) {
        if(n%2==0){
            return (power(5,n/2)*power(4,n/2))%MOD;
        }
        else{
            return (power(5,(n+1)/2)*power(4,n/2))%MOD;
        }
    }
};