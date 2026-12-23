class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        long long currentAppeal = 0;

        vector<int> lastSeen(26, -1);

        for(int i = 0; i < s.size(); i++) {
            int idx = s[i] - 'a';

            currentAppeal += i - lastSeen[idx];

            lastSeen[idx] = i;

            ans += currentAppeal;
        }

        return ans;
    }
};