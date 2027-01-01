// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int start=1;
        int last=n;
        int mid;
        int ans;
        while(start<=last){
            mid=start+((last-start)/2);
            if(isBadVersion(mid)==true){last=mid-1;
            ans=mid;}
            else start=mid+1;
        }
        return ans;
    }
};