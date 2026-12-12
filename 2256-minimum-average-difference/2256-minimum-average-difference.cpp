class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long sum=INT_MAX;
        int idx=-1;
        vector<long long >psum(n,0);
        psum[0]=nums[0];
        for(int i=1;i<n;i++){
            psum[i]=psum[i-1]+nums[i];
        }
        for(int i=0;i<n;i++){
            long long left=psum[i]/(i+1);

            long long right=(i<n-1)?(psum[n-1]-psum[i])/(n-i-1):0;
            int calc=abs(left-right);
            if(calc<sum){
                idx=i;
                sum=calc;
            }else if(calc==sum){
                idx=min(idx,i);
            }
        }
        return idx;
    }
};