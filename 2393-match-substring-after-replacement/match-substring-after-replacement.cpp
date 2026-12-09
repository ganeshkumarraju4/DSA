class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        vector<string> v;
        int n = s.size();
        int k = sub.size();
        if(k>n)return false;

        vector<vector<bool>> mp(128,vector<bool>(128,false));
        for(auto it:mappings){
            int from = it[0] - '\0';
            int to   = it[1] - '\0';
            mp[from][to] = true;
        }
    
        for(int i=0;i<=n-k;i++){
            int formed = 0;
            for(int j=0;j<k;j++){
                if(s[i+j]==sub[j])formed++;
                else if(mp[sub[j]-'\0'][s[i+j]-'\0']==true)formed++;
                else{
                    
                    break;
                }
            }
            if(formed==k)return true;
        }

        return false;
    }
};