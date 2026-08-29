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


class Solution {
public:
    bool judgeSquareSum(int c) {
        
        long long  low = 0;
        long long high = sqrt(c);
        while(low<=high){
            if(low*low + high*high == c){
                return true;
            }
            else if (low*low + high*high > c){
                high--;
            }
            else if (low*low + high*high <c){
                low++;
         
            }
        }
        return false;
        
        
    }
};

Here are good LeetCode problems where the solution often uses the √n idea or limits a search up to sqrt(n):

Easy
367. Valid Perfect Square ⭐⭐⭐
→ Search 1 ... √n for the square root.
633. Sum of Square Numbers ⭐⭐⭐
→ Check a² + b² = c; a only needs to go up to √c.
69. Sqrt(x) ⭐⭐⭐
→ Find integer square root; search range can be based around √x.
507. Perfect Number ⭐⭐⭐
→ Check divisors only up to √n.
412. Fizz Buzz ❌
→ Not a sqrt problem; don't include it in this pattern.
More useful for the pattern
204. Count Primes ⭐⭐⭐⭐
→ For checking whether a number is prime, test divisors only up to √n.
1492. The kth Factor of n ⭐⭐⭐⭐
→ Enumerate factors using the √n observation.
728. Self Dividing Numbers ⭐⭐


