class Solution {
public:
    void f(int idx, vector<int>& c, int t, vector<int>& temp, vector<vector<int>>& ans){
        if(t == 0){
            ans.push_back(temp);
        }

        for(int i=idx; i<c.size(); i++){
            if(c[i] > t) continue;

            temp.push_back(c[i]);
            f(i, c, t-c[i], temp, ans);
            temp.pop_back();
        }
    }
    vector<vector<int>> combinationSum(vector<int>& c, int t) {
        vector<int> temp;
        vector<vector<int>> ans;
        f(0, c, t, temp, ans);
        return ans;
    }
};