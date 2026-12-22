class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>hash(26,0);
        int n=s.size();
        int del=0;
        for(int i=0;i<n;i++){
            hash[s[i]-97]++;
        }
        sort(hash.begin(),hash.end());
        for(int i=25;i>=0;i--){
            if(k!=0)k--;
            else if(hash[i]==0){break;}
            else{
                del+=hash[i];
            }
        }
        return del;
    }
};