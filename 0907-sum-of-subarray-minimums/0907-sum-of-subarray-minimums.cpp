class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
          int n=arr.size();
          const int mod=1e9+7;
       //sum of minimums 
       //nse
       vector<int>nse(n);
       stack<int>st;
       for(int i=n-1;i>=0;i--){
        while(!st.empty() && arr[st.top()]>=arr[i]){
            st.pop();
        }
        if(st.empty())nse[i]=n;
        else{nse[i]=st.top();}
        st.push(i);
       } 
       //pse
       vector<int>pse(n);
       stack<int>st2;
       for(int i=0;i<=n-1;i++){
        while(!st2.empty() && arr[st2.top()]>arr[i]){
            st2.pop();
        }
        if(st2.empty())pse[i]=-1;
        else{pse[i]=st2.top();}
        st2.push(i);
       } 
       int summin=0;
       for(int i=0;i<=n-1;i++){
        summin=(((1LL*arr[i]*(i-pse[i])*(nse[i]-i))%mod)+summin)%mod;
       }
       return summin;
    }
};