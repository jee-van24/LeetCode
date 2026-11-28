class Solution {
public:
    bool canAliceWin(int n) {
        bool turn=false;//alice
        int lim=10;
        while(true){
            if(n<lim){
                return turn;
            }else{
                n-=lim;
                lim--;
                turn=!turn;
            }
        }
        return 1;
    }
};