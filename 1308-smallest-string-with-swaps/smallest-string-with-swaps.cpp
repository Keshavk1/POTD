class DSU{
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
bool unite(int x,int y){
    int px = find(x);
    int py = find(y);
    if(px == py) return false;
    if(size[px] < size[py]){
        swap(px,py);
    }
    size[px] += size[py];
    parent[py] = px;
    return true;
}
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int m = pairs.size();
        int n = s.size();
        DSU ds(n);
        for(auto p : pairs){
           ds.unite(p[0],p[1]);
        }
        // now we have all connected indexes
        // storing all indexes and chars of connected component
        vector<vector<int>>indices(n);
        vector<vector<char>>chs(n);
        for(int i =0 ;i<n;i++){
           int root = ds.find(i);
           indices[root].push_back(i);
           chs[root].push_back(s[i]);
        }
        for(int root = 0; root<n ; root++){
            if(indices[root].empty()) continue;
            sort(chs[root].begin(),chs[root].end());
            for(int k = 0; k<chs[root].size(); k++){
              s[indices[root][k]] = chs[root][k];  
            }
        }
        return s;
    }
};