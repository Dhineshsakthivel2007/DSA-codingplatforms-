class Solution {
public:
    bool solve_dfs(int source,int destination,vector<vector<int>>& adj,vector<bool>& visited){
       if(source==destination) return true;
       visited[source]=true;
       int cnt=0;
       for(int x:adj[source]){
        if(!visited[x]){
           if(solve_dfs(x,destination,adj,visited)){
            return true;
           }
        //    cnt++;
        }
       }
    //    if(cnt==0) return false;
       return false;
   }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        int u,v;
        for(int i=0;i<edges.size();i++)
        {
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        vector<bool> visited(n,false);
        return solve_dfs(source,destination,adj,visited);
    }
};