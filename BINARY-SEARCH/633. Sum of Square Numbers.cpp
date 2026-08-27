// brute force
class Solution {
public:
    bool judgeSquareSum(int c) {
        for(long long i =0;i*i<=c;i++){
            for(long long j=0;j*j<=c;j++){
                long long x = i*i ;
                long long y = j*j;
                if(c == x+y){
                    return true;
                }
            }
        }
        return false;
        
    }
};

