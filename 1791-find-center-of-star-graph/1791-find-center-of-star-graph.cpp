class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size()+1;
        vector<vector<int>> adj(n+1);
        for(auto &p: edges){
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }
        for(int i = 1; i < adj.size(); i++){
            if(adj[i].size() == n-1) return i;
        }
        return 0;
    }
};