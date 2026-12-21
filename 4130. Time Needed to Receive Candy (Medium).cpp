class Solution {
public:
    int candyDistribution(int n, int m) {
      int ans = -5;
        while(m>=0){
          ans+=5;
            int k = 0;
            n-=4;
            m-=8;
            if(n<0) k=-n, n=0;
            m-=k;
        }
      return ans;
    }
};