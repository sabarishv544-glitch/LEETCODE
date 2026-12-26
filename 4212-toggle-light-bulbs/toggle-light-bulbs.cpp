class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>m;
        for(auto&it:bulbs){
            m[it]++;
        }
        vector<int>ans;
        for(auto&it :m){
            if(it.second%2!=0)ans.push_back(it.first);
        }
        return ans;
    }
};