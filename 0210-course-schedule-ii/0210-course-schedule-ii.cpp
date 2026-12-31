class Solution {
public:
    bool isCycleDFS(int src, vector<bool> &vis, vector<bool> &recPath, vector<vector<int>>& adj){
        vis[src] = true;
        recPath[src] = true;

        for(int v : adj[src]){
            if(!vis[v]){
                if(isCycleDFS(v, vis, recPath, adj)) return true;
            }
            else if(recPath[v]){
                return true;
            }
        }

        recPath[src] = false;
        return false;
    }
    vector<int> findOrder(int n, vector<vector<int>>& edges) {
        // Adjcancey list && indgree calculation
        vector<int> indegree(n, 0); 
        vector<vector<int>> adj(n);

        for(int i = 0; i < edges.size(); i++){ 
            int v = edges[i][0];
            int u = edges[i][1];

            adj[u].push_back(v);
            indegree[v]++;
        }
        
        // Cycle Detection
        vector<bool> vis(n, false);
        vector<bool> recPath(n, false);

        for(int i = 0; i < n; i++){
            if(!vis[i]){
                if(isCycleDFS(i, vis, recPath, adj)){
                    return {};
                }
            }
        }

        // Topological Sorting
        queue<int> q;
        vector<int> ans;
        
        for(int i = 0; i < n; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        while(q.size() > 0){
            int curr = q.front();
            q.pop();
            ans.push_back(curr);
            
            for(int v : adj[curr]){
                indegree[v]--;
                if(indegree[v] == 0){
                    q.push(v);
                }
            }
        }
        return ans;
    }
};