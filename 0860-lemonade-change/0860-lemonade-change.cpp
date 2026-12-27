class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five=0;
        int tens=0;
        int twn=0;
        int change=0;
        int n=bills.size();
        int i=0;
        while(i<n){
            if(bills[i]==5){
                five+=1;
            }
            else if(bills[i]==10){
                tens+=1;
                change=5;
            }
            else{
                twn+=1;
                change=15;
            }
            while(change!=0){
                if(change==5){
                    if(five<=0) return false;
                    change-=5;
                    five-=1;
                }
                else if(change==15){
                    if(tens>=1 && five>=1){
                        change-=15;
                        tens-=1;
                        five-=1;
                    }
                    else if(five>=3){
                        change-=15;
                        five-=3;
                    }
                    else{
                        return false;
                    }    
                }
            }
            i++;
        }
        return true;
    }
};