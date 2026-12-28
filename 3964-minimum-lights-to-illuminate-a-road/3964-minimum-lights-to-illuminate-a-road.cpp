class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>visit(n,0);
        for(int i=0;i<n;i++){
            if((lights[i]-i)>0 && (lights[i]-n+i+2)>0 )return 0;
            if(lights[i]!=0){
                int first=0;
                int last=n-1;
                if((i-lights[i])>0)first=i-lights[i];
                if((i+lights[i])<(n-1))last=i+lights[i];
                for(int j=first;j<=last;j++){
                    visit[j]=1;
                }
            }
        }
        int extra=0;
        int i=0;
        for(int i=0;i<n;i++){
            if(visit[i]==0){
                extra++;
                i+=2;
            }
        }
        return extra;
    }
};