class Solution {
    // dp[i][j][diff + 1000] -> -1: not visited, 0: false, 1: true
    int dp[41][41][2001];
    int n1, n2;

    bool solve(int i, int j, int diff, const string& s1, const string& s2) {
        // 1. Base Case: dono strings khatam ho gayi
        if (i == n1 && j == n2) {
            return diff == 0;
        }

        // Agar pehle hi solve kar chuke hain, seedha answer return karo
        int& res = dp[i][j][diff + 1000];
        if (res != -1) {
            return res;
        }

        bool ans = false;

        // 2. Case 1: s1[i] ek digit hai (aur diff <= 0 taaki range safe rahe)
        if (i < n1 && isdigit(s1[i]) && diff <= 0) {
            int num = 0;
            for (int k = i; k < n1 && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');
                if (solve(k + 1, j, diff + num, s1, s2)) {
                    ans = true;
                    break;
                }
            }
        }
        // 3. Case 2: s2[j] ek digit hai (aur diff >= 0 taaki range safe rahe)
        else if (j < n2 && isdigit(s2[j]) && diff >= 0) {
            int num = 0;
            for (int k = j; k < n2 && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');
                if (solve(i, k + 1, diff - num, s1, s2)) {
                    ans = true;
                    break;
                }
            }
        }
        // 4. Case 3: diff == 0 (dono same position par aur letters hain)
        else if (diff == 0) {
            if (i < n1 && j < n2 && s1[i] == s2[j]) {
                ans = solve(i + 1, j + 1, 0, s1, s2);
            }
        }
        // 5. Case 4: s1 aage hai (diff > 0), to s2 ko aage badhao
        else if (diff > 0) {
            if (j < n2) {
                ans = solve(i, j + 1, diff - 1, s1, s2);
            }
        }
        // 6. Case 5: s2 aage hai (diff < 0), to s1 ko aage badhao
        else { // diff < 0
            if (i < n1) {
                ans = solve(i + 1, j, diff + 1, s1, s2);
            }
        }

        return res = ans;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        n1 = s1.size();
        n2 = s2.size();
        memset(dp, -1, sizeof(dp));
        return solve(0, 0, 0, s1, s2);
    }
};