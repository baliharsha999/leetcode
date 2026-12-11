class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) return false;

        int j0 = -1; 
        int j1 = m; 

        for (char c : s) {
           
            int next_j1 = j1 + 1;
            while (next_j1 < m && t[next_j1] != c) {
                next_j1++;
            }

            if (j0 + 1 < m) {
                next_j1 = min(next_j1, j0 + 1);
            }
            int next_j0 = j0 + 1;
            while (next_j0 < m && t[next_j0] != c) {
                next_j0++;
            }

            j0 = next_j0;
            j1 = next_j1;
        }

        return min(j0, j1) < m;
    }
};