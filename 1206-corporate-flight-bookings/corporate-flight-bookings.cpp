class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& b, int n) {
        vector<int> res(n+2,0);

        for(auto &p : b){
            int l = p[0];
            int r = p[1];
            int v = p[2];

            res[l] += v;
            res[r+1] -= v;
        }
        vector<int> ans(n,0);
        int x = 0;

        for(int i = 1; i <= n; i++){
            x += res[i];
            ans[i-1] = x;
        }
        return ans;
    }
};