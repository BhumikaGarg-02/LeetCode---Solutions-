class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>hash(101,0);
        vector<int>ans;
         int n=bulbs.size();
         for(int i=0;i<n;i++){
            if(hash[bulbs[i]]==0){
                hash[bulbs[i]]=1;
            }
            else{
                hash[bulbs[i]]=0;
            }
         }
        for(int i=1;i<=100;i++){
            if(hash[i]==1)ans.push_back(i);
        }
        return ans;
    }
};