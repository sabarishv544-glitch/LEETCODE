class Solution {
public:
vector<string>st;
vector<vector<string>>ans;
bool isvalid(string s,int in,int ik){
    string k=s.substr(in,ik-in+1);
    int i=0;
    int j=k.size()-1;
    while(i<j){
        if(k[i]!=k[j]) return 0;
        i++;
        j--;
    }
    return 1;
}
void fun(int in,string s){
    if(in==s.size()){
        ans.push_back(st);
        return;
    }
    for(int i=in;i<s.size();i++){
        if(isvalid(s,in,i)){
            string p=s.substr(in,i-in+1);
            st.push_back(p);
            fun(i+1,s);
            st.pop_back();
        }
    }
}
    vector<vector<string>> partition(string s) {
        fun(0,s);
        return ans;
    }
};