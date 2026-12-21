class Solution {
public:
    int countSubarrays(vector<int>& nums) { //not ll?
      int n = nums.size();
      int ans = 0;
      unordered_map<int, int> freq;
      for(int i = 0; i < n; i++){
        freq[nums[i]]++;
        if(freq[nums[i]]>=2){
          ans++;
        }
      }
      return ans;
    }
};