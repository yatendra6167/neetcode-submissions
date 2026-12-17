class Solution {
public:
    int reverse(int x) {
        bool neg = false;
        if(x < 0){
            neg = true;
        }
        long long n = abs((long long)x);
        long long num = 0;
        while(n){
            int d = n%10;
            num = num*10+d;
            n /=10;
        }
        if(num < INT_MIN || num >INT_MAX) return 0;
        return neg ? -1*num : num;
    }
};
