class Solution {
public:
vector<string>ans;
string k="";
void fun(int i,int n,int le,int ri){
if(i==(2*n)){
ans.push_back(k);
return;
}
if(le<n){
    k+="(";
    fun(i+1,n,le+1,ri);
    k.pop_back();
}
if(ri<le){
    k+=")";
    fun(i+1,n,le,ri+1);
    k.pop_back();
}

}
    vector<string> generateParenthesis(int n) {
        fun(0,n,0,0);
        return ans;
    }
};