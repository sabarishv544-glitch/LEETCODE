class Solution {
public:
string k="";
vector<string>ans;
bool isvalid(int in,int i,string s){
    string p=s.substr(in,i-in+1);
    if(p.size()>3) return 0;
    if(p.size()>1 && p[0]=='0') return 0;
    int a=stoi(p);
    if(a<0 || a>255) return 0;
    return 1;
}
void fun (int in,string s,int part){
    if(part==4){
        if(in==s.size()){
            ans.push_back(k.substr(0,k.size()-1));
        }
        return;
    }
    for(int i=in;i<s.size();i++){
        if(isvalid(in,i,s)){
            int old=k.size();
            k+=s.substr(in,i-in+1)+".";
            fun(i+1,s,part+1);
            k.resize(old);
        }
    }

}
    vector<string> restoreIpAddresses(string s) {
        fun(0,s,0);
        return ans;
    }
};