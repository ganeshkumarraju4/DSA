class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int a = nums[0];
        int b = 0;

        for(int i=1;i<nums.size();i++){
    
            if(abs(nums[i])>= abs(a)){
                b = a;
                a = nums[i];
            }
            else if(abs(nums[i])>abs(b))b=nums[i];
            
        }
        

        long long ans = 1LL*a*b;
        return abs(ans*1e5);
    }
};