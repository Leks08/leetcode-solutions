class Solution {
public:
    string addStrings(string num1, string num2) {
        int n1=num1.size()-1;
        int n2=num2.size()-1;
        int carry=0;
        string ans="";
        while( n1>=0 || n2>=0|| carry){
            int sum=carry;
            if(n1>=0){
                sum+=num1[n1]-'0';
                n1--;
            }
            if(n2>=0){
                sum+=num2[n2]-'0';
                n2--;
            }
            int digit=sum%10;
            carry=sum/10;
            ans+=digit+'0';
        }
        reverse(ans.begin(),ans.end());
        if(ans.empty()) return "0";
        return ans;
    }
};