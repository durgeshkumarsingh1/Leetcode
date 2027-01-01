class Solution {
public:
    int tribonacci(int n) {
        vector<long long> t(n+1);
        if(n==0) return 0;
        else if(n==1) return 1;
        else if(n==2) return 1;
        t[0] = 0;
        t[1] = 1;
        t[2] = 1;
        for(int i=3;i<=n;i++){
            t[i] = t[i-3] + t[i-2] + t[i-1]; 
        }
        return t[n];
    }
};