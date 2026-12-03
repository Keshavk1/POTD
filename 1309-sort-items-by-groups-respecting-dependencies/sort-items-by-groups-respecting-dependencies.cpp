class DSU{ // for group related checking
public:
int n;
vector<int>parent;
vector<int>size;
DSU(int _n){
    n = _n;
    parent.resize(n);
    size.resize(n,1);
    iota(parent.begin(),parent.end(),0);
}
int find(int x){
    if(parent[x] == x) return parent[x];
    return parent[x] = find(parent[x]);
}
void unite(int x,int y){
    int px = find(x);
    int py = find(y);
    if(px == py) return ;
    if(size[px] < size[py]){
        swap(px,py);
    }
    size[px] += size[py];
    parent[py] = px;
}
};
class Solution {
private:
    vector<int> topoSort(int n,vector<vector<int>>&adj,vector<int>indegree,vector<int>&gr){
        vector<int>topo;
        queue<int>q;
        for(auto node : gr){
            if(indegree[node] == 0) q.push(node);
        }
        while(!q.empty()){
            auto node = q.front();
            q.pop();
            topo.push_back(node);
            for(auto it : adj[node]){
                indegree[it]--;
                if(indegree[it] == 0){
                    q.push(it);
                }
            }
        }
        return topo;
    }
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) { 
        DSU ds(n);
        // group mei topo (intra)
        // groups mein topo (inter)
       
        vector<int>firstItem(m,-1); // due to m groups 
        for(int i = 0;i<n;i++){
            int g = group[i];
            if(g == -1) continue;
            if(firstItem[g] == -1){
                firstItem[g] = i;
            }
            else{
                ds.unite(firstItem[g],i);
            }
        }
          
        // each group parent
        vector<int>groupRepresentative;
        for(int i =0 ;i<n;i++){
            if(ds.find(i) == i){
                groupRepresentative.push_back(i);
            }
        }
  

        // group[i] -> group[j]
        // i -> j  within same group
        
        int l = beforeItems.size();
        vector<vector<int>>adj(n);
        vector<vector<int>>adjG(n);
        vector<int>indegree(n);
        vector<int>indegreeOfGroup(n);
        for(int i = 0; i<l; i++){
            for(auto b : beforeItems[i]){
                int gb = ds.find(b);
                int gi = ds.find(i);
                if(gb != gi){
                    adjG[gb].push_back(gi);
                    indegreeOfGroup[gi]++;
                }
                adj[b].push_back(i);
                indegree[i]++;
            }
        }

        vector<int>allItems(n);
        iota(allItems.begin(),allItems.end(),0);
        vector<int>groupsOrder = topoSort(n,adjG,indegreeOfGroup,groupRepresentative);
        vector<int>itemsOrder = topoSort(n,adj,indegree,allItems);


        if(groupsOrder.size() != groupRepresentative.size() || itemsOrder.size() != n) return {};

        vector<vector<int>>insideOfGroup(n);
        for(auto it : itemsOrder){
            insideOfGroup[ds.find(it)].push_back(it);
        }
        
        vector<int>ans;
        for(auto g : groupsOrder){
            for(auto item : insideOfGroup[g]){
                ans.push_back(item);
            }
        }
        return ans;
    }
};