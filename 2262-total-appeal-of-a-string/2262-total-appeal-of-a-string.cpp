class Solution {
public:
    long long appealSum(string s) {
        long long totalAppeal = 0;
        int n = s.length();
        // Tracks the last seen index of each lowercase English letter
        vector<int> lastPos(26, -1);

        for (int i = 0; i < n; ++i) {
            int ch = s[i] - 'a';
            long long leftChoices = i - lastPos[ch];
            long long rightChoices = n - i;
            
            totalAppeal += leftChoices * rightChoices;
            lastPos[ch] = i;
        }

        return totalAppeal;
    }
};