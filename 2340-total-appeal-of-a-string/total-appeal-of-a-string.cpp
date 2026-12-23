class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        int n = s.size();
        

        for(char c='a';c<='z';c++){
            int lastSeen = -1;
            for(int i=0;i<n;i++){
                if(s[i]==c)lastSeen = i;
                ans += 1+lastSeen;
            }
        }
        return ans;
    }
};