class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
      long long pre=0;
      int n = nums.size();
      sort(nums.begin(), nums.end(), greater<int>());
      int po = 0;
      int po2 = 0;
      vector<int> nottt(0);
      bool allSame=false;
      if(nums[0]==nums[n-1]) allSame=true;
      while(po<n){
        pre+=nums[po];
        if(pre==k){
          pre-=nums[po];
          po2=po+1;
          while(po2<n&&nums[po2]==nums[po]) po2++;
          if(po2==n){
            if(allSame||po==n-1) return nottt;
            swap(nums[0], nums[n-1]);
            pre=0;
            po=0;
            continue;
          }
          int temp = nums[po2];
          int temp2 = nums[po];
          nums[po2]=temp2;
          nums[po]=temp;
          pre+=nums[po];
        }
        po++;
      }
      if(pre==k){
        return nottt;
      }else return nums;
    }
};