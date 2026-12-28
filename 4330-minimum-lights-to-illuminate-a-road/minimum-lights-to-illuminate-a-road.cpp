class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int>diff(n+1,0);
        for(int i=0;i<n; i++){
            if(lights[i] == 0) continue;
            int l = max(0,i-lights[i]);
            int r = min(n-1,i + lights[i]);
            diff[l]++;
            if(r+1 < n){
                diff[r+1]--;
            }
        }
        for(int i = 1; i<n; i++){
            diff[i] += diff[i-1];
        }
        int ans = 0;
        int i = 0;
        while(i<n){
            if(diff[i] > 0){
                i++;
                continue;
            }
            else{
                int j = i;
                while(j<n && diff[j] == 0){
                    j++;
                }
                int len = j-i;
                ans += (len+2)/3;
                i = j;
            }
        }
        return ans;
    }
};