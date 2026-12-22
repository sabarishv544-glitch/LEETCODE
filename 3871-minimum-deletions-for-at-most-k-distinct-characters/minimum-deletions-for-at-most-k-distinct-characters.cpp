class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>mp;
        for(auto it:s){
            mp[it]++;
        }
        vector<pair<char,int>>v(mp.begin(),mp.end());
        sort(v.begin(),v.end(),[](const auto& a,const auto& b){
            return a.second<b.second;
        });
        int ans=0;
        if(v.size()>k){
            int p=v.size();
            for(auto it:v){
                ans+=it.second;
                p--;
                if(p==k) break;
            }
        }
        return ans;
    }
};