class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        long long res1=abs(1ll*nums[0]*nums[1])*1e5;//just in case 2 negatives
        long long res2=abs(1ll*nums[0]*nums[n-1])*1e5;//just in case 1 negative
        long long res3=abs(1ll*nums[n-2]*nums[n-1])*1e5;//no negatve;
        return max({res1,res2,res3});
        
    }
};