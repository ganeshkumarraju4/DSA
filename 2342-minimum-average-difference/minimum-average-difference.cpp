class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long leftSum = 0;
        long long total = 0;

        for(int x:nums){
            total += x;
        }

        int idx = 0;
        if(n==1)return idx;
        long long avg = LLONG_MAX;
        long long curr_avg = 0;
        for(int i=0;i<n;i++){
            leftSum += nums[i];
            long long rightSum = total-leftSum;
            long long leftAvg = leftSum/(i+1);
            long long rightAvg = 0;
            if(n-i-1 !=0)rightAvg = rightSum/(n-i-1);

            curr_avg = abs(leftAvg-rightAvg);

            if(curr_avg<avg){
                avg = curr_avg;
                idx = i;
            }
        }
        return idx;
    }
};