class Solution {
public:
vector<string>v;

int ans=0;
bool isvalid(string k){
    for(int i=0;i<v.size();i++){
        if(k==v[i]) return 0;
    }
    return 1;
}
void fun(int in,string s){
    if(in== s.size()){
    
        ans=max((int)v.size(),ans);
    
        return;
    }
    string k="";
    for(int i=in;i<s.size();i++){
        k+=s[i];
        if(isvalid(k)){
        v.push_back(k);
        fun(i+1,s);
        v.pop_back();
        }
    }
}
    int maxUniqueSplit(string s) {
        fun(0,s);
        return ans;
    }
};