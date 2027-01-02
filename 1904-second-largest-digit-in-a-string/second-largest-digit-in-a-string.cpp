class Solution {
public:
    int secondHighest(string s) {
        set<int>st;
      for(int i=0;i<s.size();i++){
        if(isdigit(s[i])){
            st.insert(s[i]-'0');
        }
      } 
      vector<int>v;
      if(st.size()<=1) return -1;
      for(auto it:st){
        v.push_back(it);
      }
      int m=v.size()-1;
      return v[m-1];
    }
};