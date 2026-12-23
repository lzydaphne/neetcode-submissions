class Solution {
public:
    vector<int> parent,size;
    int find(int x){
        if(parent[x]!=x){
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }
    bool unite(int u, int v){
        int a = find(u);
        int b = find(v);
        if(a==b) return false;
        if(size[a]<size[b]) swap(a,b);
        parent[b] = a;
        size[a] += size[b];
        return true;
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        int m = edges.size();
        if(m != n-1) return false;
        size.assign(n,1);
        parent.resize(n);
        iota(parent.begin(),parent.end(),0);
        for(auto& edge : edges){
            int u = edge[0];
            int v = edge[1];
            if(!unite(u,v)) return false;
        }
        return true;
    }
};
