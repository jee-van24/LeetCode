class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>idx;
        for(int i=0;i<nums.size();i++){
            idx[nums[i]]=i;
        }
        int i=0;
        for(auto &p:operations){
            int val=p[0];
            int rep=p[1];
            int ind=idx[val];
            idx.erase(val);
            idx[rep]=ind;
        }
        vector<vector<int>>temp;
        for(auto &p:idx){
            temp.push_back({p.second,p.first});
        }
        sort(begin(temp),end(temp));
        for(auto &v:temp){
            nums[i]=v[1];
            i++;
        }
        return nums;
        
    }
};