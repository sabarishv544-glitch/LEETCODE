class Solution {
public:
    vector<int> ans;
    vector<int> used;
    bool fun(int index, int n) {
        if(index == ans.size()) {
            return true;
        }
        if(ans[index] != 0) {
            return fun(index + 1, n);
        }
        for(int i = n; i > 0; i--) {
            if(used[i]) continue;
            if(i != 1 && (index + i >= ans.size() ||
                          ans[index + i] != 0))
                continue;
            ans[index] = i;
            used[i] = 1;
            if(i != 1) {
                ans[index + i] = i;
            }
            if(fun(index + 1, n))
                return true;
            ans[index] = 0;
            used[i] = 0;
            if(i != 1) {
                ans[index + i] = 0;
            }
        }
        return false;
    }
    vector<int> constructDistancedSequence(int n) {
        ans.assign(2 * n - 1, 0);
        used.assign(n + 1, 0);
        fun(0, n);
        return ans;
    }
};