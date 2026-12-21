class Solution {
public:
    int countValidStrings(int n, int k) {
      const long long Mod = 1000000007;
      long long ans = 1;
      int count = 0;
      for(int i = 0; i <n; i++){
        if(count<k){
          count++;
          ans=1LL*(ans*26)%Mod;
        } else {
          ans=1LL*(ans*25)%Mod;
        }
      }
      return ans;
    }
};