class Solution {
public:
    int minimumBuckets(string hamsters) {
        int res=0;
        unordered_set<int>donuts;
        for(int i=0;i<hamsters.size();i++){
            char ch=hamsters[i];
            if(ch=='H'){
                //gotta have an empty seat or a donut on either side
                if(donuts.count(i-1)||donuts.count(i+1)){
                    continue;
                }else if(i<hamsters.size()&&hamsters[i+1]=='.'){
                    //wi
                    res++;
                    donuts.insert(i+1);//will try to look on the right first always
                }else if(i>0&&hamsters[i-1]=='.'){
                    res++;
                    donuts.insert(i-1);
                    //look on the left
                }else{
                    return -1;
                }
            }
        }
        return res;
    }
};