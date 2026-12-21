class Solution {
public:
    long long countGoodArrays(vector<int>& nums) {
      long long modd = 1000000007;
      int n = nums.size();
      vector<vector<long long>> dp(n, vector<long long>(110, 0));
      for(int i = 1; i <= nums[0]; i++) dp[0][i]=1;
      for(int i = 1; i < n; i++){
        for(int j = 1; j <= nums[i]; j++){
          long long temp = dp[i-1][j];
          if(j-1>0) temp+=dp[i-1][j-1];
          if(j+1<101) temp+=dp[i-1][j+1];
          dp[i][j]=temp%modd;
        }
      }
      long long ans = 0;
      for(int i = 1; i <=nums[n-1]; i++) ans = (ans+dp[n-1][i])%modd;
      return ans;
    }
};