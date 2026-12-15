class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        // all shapes are in rectangle ***
        vector<vector<int>>ans;
        for(int r = 0;r < n ; r++){
            for(int c= 0; c<m ;c++){
                if(land[r][c]){
                    if((r > 0 && land[r-1][c]) || (c > 0 && land[r][c-1])) continue; // skip
                    int top = r,left = c;
                    int bottom = r, right = c;
                    while(bottom + 1 < n && land[bottom+1][c]) bottom++;;
                    while(right + 1 < m && land[r][right+1]) right++;
                    ans.push_back({top,left,bottom,right});
                }
            }
        }
        return ans;
    }
};