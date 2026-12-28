class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n+1,0);

        for(int i=0;i<n;i++){
            if(lights[i]){
                int l = max(0,i-lights[i]);
                int r = min(n-1,i+lights[i]);

                diff[l]++;
                diff[r+1]--;
            }
        }

        int ans = 0;
        int coverage = 0;
        for(int i=0;i<n;i++){
            coverage += diff[i];
            if(coverage<=0){
                diff[i]++;
                if(i+3<n){
                    diff[i+3]--;
                }
                ans++;
                coverage++;
            }
        }

        return ans;
    }
};