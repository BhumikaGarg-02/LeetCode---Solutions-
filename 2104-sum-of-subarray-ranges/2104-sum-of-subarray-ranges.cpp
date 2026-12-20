class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
       //sum of minimums 
       //nse
       vector<int>nse(n);
       stack<int>st;
       for(int i=n-1;i>=0;i--){
        while(!st.empty() && nums[st.top()]>=nums[i]){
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
        while(!st2.empty() && nums[st2.top()]>nums[i]){
            st2.pop();
        }
        if(st2.empty())pse[i]=-1;
        else{pse[i]=st2.top();}
        st2.push(i);
       } 
       long long summin=0;
       for(int i=0;i<=n-1;i++){
        summin+=1LL*nums[i]*(i-pse[i])*(nse[i]-i);
       }

       // sum of subarrays maximum 
       // nge (Next Greater Element index, defaults to n)
    vector<int> nge(n);
    stack<int> st3;
    for (int i = n - 1; i >= 0; i--) {
        while (!st3.empty() && nums[st3.top()] <= nums[i]) {
            st3.pop();
        }
        nge[i] = st3.empty() ? n : st3.top();
        st3.push(i);
    }

    // pge (Previous Greater Element index, defaults to -1)
    vector<int> pge(n);
    stack<int> st4;
    for (int i = 0; i < n; i++) {
        while (!st4.empty() && nums[st4.top()] < nums[i]) {
            st4.pop();
        }
        pge[i] = st4.empty() ? -1 : st4.top();
        st4.push(i);
    }

    long long summax = 0;
    for (int i = 0; i < n; i++) {
        summax += 1LL * nums[i] * (i - pge[i]) * (nge[i] - i);
    }

       return summax-summin;
    }
};