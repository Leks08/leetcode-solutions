class Solution {
private:
    char shif(char ch,int x){
        return 'a'+ ch-'a' + x;
    }
public:
    string replaceDigits(string s) {
        string res="";
        int n= s.size();
        for(int i=0;i<n;i++){
            if(s[i]== '1' || s[i]== '2'|| s[i]=='3'|| s[i]=='4'|| s[i]=='5'|| s[i]=='6'|| s[i]=='7'|| s[i]=='8'|| s[i]=='9'|| s[i]=='0'){
                if(i==0){
                    res+='a';
                    continue;
                } 
                res+=shif(res[i-1],s[i]-'0');
            }
            else{
                res+=s[i];
            }    
        }
        return res;
    }
};