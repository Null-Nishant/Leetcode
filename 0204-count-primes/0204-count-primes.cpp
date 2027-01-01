class Solution {
public:
    int countPrimes(int n) {
        if(n<2) return 0;
        int count=0;
        vector<bool>p(n,true);
        p[0]=false;
        p[1]=false;
        for(int i=2;i*i<=n;i++){
            if(p[i]==true){
                for(int j=i+i;j<n;j+=i){
                    p[j]=false;
                }
            }
        }
        for(bool i:p){
            if(i) count++;
        }
        return count;
    }
};