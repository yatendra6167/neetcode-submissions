class Solution {
public:
    int solve(int n){
        int sum =0;
        while(n){
            int d = n%10;
            sum += d*d;
            n /=10;
        }
        return sum;
    }
    bool isHappy(int n) {
        unordered_set<int> st;
        while(1){
            int a = solve(n);
            if(a == 1) return true;
            if(st.find(a) != st.end()) return false;
            else st.insert(a);
            n = a;
        }
        return false;
        
    }
};
