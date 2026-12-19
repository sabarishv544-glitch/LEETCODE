class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        sort(costs.begin(),costs.end());
        int c=0;
        int tot=0;
        if(costs[0]>coins) return 0;
        for(auto it:costs){
            if(tot>=coins ) break;
            else{
                tot+=it;
                if(tot<=coins)
                c++;
              
            }
        }
        return c;
    }
};