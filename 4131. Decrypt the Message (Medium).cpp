class Solution {
public:
    string decryptMessage(string s) {
      string ans = "";
      while(!s.empty()){
        int po = s.find('#');
        int po2 = s.find(' ');
        string word = s.substr(0, po);
        int key = stoi(s.substr(po+1, po2-po-1));
        int shift=key%26;
        for(auto& i:word){
          i='a'+(i-'a'-shift+26)%26;
        }
        if(!ans.empty()){
          ans+=" ";
        }
        ans+=word;
        if(po2==string::npos){
          s.clear();
        }else s.erase(0, po2+1);
      }
      return ans;
    }
};