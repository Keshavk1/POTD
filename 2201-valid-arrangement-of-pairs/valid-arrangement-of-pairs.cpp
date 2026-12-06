class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n = pairs.size();
        unordered_map<int,int>deg;
        unordered_map<int,vector<int>>adj;
        for(auto p : pairs){
            adj[p[0]].push_back(p[1]);
            deg[p[0]]++;
            deg[p[1]]--;
        } 
        // enter +1 , out = -1 , middle = 0
        int start = pairs[0][0];
        for(auto [node,d] : deg){
            if(d == 1){
                start = node;
                break;
            }
        }
        stack<int>stk;
        stk.push(start);
        vector<int>path;
        while(!stk.empty()){
            int node = stk.top();
            if(adj[node].empty()){
                // end point of current path
                path.push_back(node);
                stk.pop();
            }
            else{
                int nextNode = adj[node].back();
                adj[node].pop_back();
                stk.push(nextNode);
            }
        }
        reverse(path.begin(),path.end());
        vector<vector<int>>ans;
        for(int i = 0;i+1<path.size(); i++){
            ans.push_back({path[i],path[i+1]});
        }
        return ans;
    }
};