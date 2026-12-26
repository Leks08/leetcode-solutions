class Solution {
public:
    int minBitFlips(int start, int goal) {
        long long x=max(start,goal);
        long long count=0;
        while(x!=0){
            count++;
            x=x/2;
        }
        if(start==goal) return 0;
        long long position=0;
        long long val=0;
        long long num=0;
        while(position<=count){
            
            num=(start &(1<<position)) ^ (goal&(1<<position));
            if(start==goal){
                return val;
            }
            else if(num!=0){
                start=start^(1<<position);
                val++;
            }
            position++;
        }
        return count;
    }
};