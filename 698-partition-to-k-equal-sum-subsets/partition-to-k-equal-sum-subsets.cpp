class Solution {
public:
vector<int>used;
bool fun(int index,vector<int>&v,int k,int cursum,int target){
    if(k==0){
        return 1;
    }
    if(cursum==target){
        return fun(0,v,k-1,0,target);
    }
    for(int i=index;i<v.size();i++){
        if(used[i]==1) continue;
        if(cursum+v[i]<=target){
            used[i]=1;
            if(fun(i+1,v,k,cursum+v[i],target))
            return 1;;
            used[i]=0;
        }
    }
    return 0;
}
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int n=nums.size();
        int t=0;
        for(auto it:nums){
            t+=it;
        }
        sort(nums.rbegin(),nums.rend());
        used.assign(n,0);
        if(nums[0]>t/k || t%k!=0) return 0;
        return fun(0,nums,k,0,t/k); 
    }
};