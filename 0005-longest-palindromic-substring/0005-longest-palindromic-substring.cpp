class Solution {
private:
    int helper(string s,int left,int right){
        while(left>=0 && right<s.length() && s[left]==s[right] ){
            left--;
            right++;
        }
        return right-left-1;
    }

public:
    string longestPalindrome(string s) {
        if(s.empty()) return "";
        int n=s.length();
        int start=0;
        int end=0;
        for(int i=0;i<n;i++){
            int odd =helper(s,i,i);
            int even = helper(s,i,i+1);
            int maxi=max(odd,even);
            if(maxi>end-start){
                start=i-(maxi-1)/2;
                end=i+maxi/2;
            }
        }
        return s.substr(start,end-start+1);
    }
};