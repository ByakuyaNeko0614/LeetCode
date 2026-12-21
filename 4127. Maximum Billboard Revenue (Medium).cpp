class Solution {
public:
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {
      int n = positions.size();
      vector<long long> pre(n, 0);
      vector<long long> suf(n, 0);
      int leftpo = -1;
      for(int i = 0; i < n; i++){
        while(leftpo+1<i&&abs(positions[i]-positions[leftpo+1]) >= gap) leftpo++;
        long long take = revenue[i] + (leftpo > -1? pre[leftpo] : 0LL);
        long long skip = (i > 0? pre[i-1] : 0LL);
        pre[i]=max(take, skip);
      }
      int rightpo = n;
      for(int i = n-1; i >=0; i--){
        while(rightpo-1>i&&abs(positions[i]-positions[rightpo-1]) >= gap) rightpo--;
        long long take = revenue[i] + (rightpo < n? suf[rightpo] : 0LL);
        long long skip = (i < n-1? suf[i+1] : 0LL);
        suf[i]=max(take, skip);
      }
      long long ans = pre[n-1];
      long long doublegap = 2LL*gap;
      leftpo = -1;
      rightpo = 0;
      for(int i = 0; i < n; i++){
        while(leftpo+1<i&&abs(positions[i]-positions[leftpo+1]) >= doublegap) leftpo++;
        while(rightpo<n&&abs(positions[i]-positions[rightpo]) < doublegap) rightpo++;
        long long left = (leftpo > -1? pre[leftpo] : 0LL);
        long long right = (rightpo < n? suf[rightpo] : 0LL);
        long long doublenum = 1LL*boost*revenue[i];
        ans = max(ans, 1LL*doublenum+left+right);
      }
      return ans;
    }
};