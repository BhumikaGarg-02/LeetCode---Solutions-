class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int max=-1;
        int secmax=-1;
        for(int i=0;i<n;i++){
            if(s[i]>='0' && s[i]<='9' ){
                int digit=s[i]-'0';
                if(digit>max){
                    secmax=max;
                    max=digit;
                }
                if(digit>secmax && digit!=max){
                    secmax=digit;
                }
            }
        }
        return secmax;
    }
};