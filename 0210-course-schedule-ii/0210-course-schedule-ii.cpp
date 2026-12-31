class Solution {
public:
    bool isCycleDFS(int src, vector<bool> &vis, vector<bool> &recPath, vector<vector<int>>& edges){
        vis[src] = true;
        recPath[src] = true;

        for(int i = 0; i < edges.size(); i++){
            int v = edges[i][0];
            int u = edges[i][1];

            if(u == src){
                if(!vis[v]){
                    if(isCycleDFS(v, vis, recPath, edges)){
                        return true;
                    }
                }
                else if(recPath[v]){
                    return true;
                }
            }
        } 
        recPath[src] = false;
        return false;
    }
    // void topologicalSort(int src, vector<bool> &vis, stack<int> &s, vector<vector<int>>& edges){
    //     vis[src] = true;

    //     for(int i = 0; i < edges.size(); i++){
    //         int v = edges[i][0];
    //         int u = edges[i][1];

    //         if(u == src){
    //             if(!vis[v]){
    //                 topologicalSort(v, vis, s, edges);
    //             }
    //         }
    //     }

    //     s.push(src);
    // }
    vector<int> findOrder(int n, vector<vector<int>>& edges) {
        vector<bool> vis(n, false);
        vector<bool> recPath(n, false);
        vector<int> ans;

        for(int i = 0; i < n; i++){
            if(!vis[i]){
                if(isCycleDFS(i, vis, recPath, edges)){
                    return ans;
                }
            }
        }

        // Topological Sorted Order 
        vector<int> indegree(n, 0);

        for(int i = 0; i < edges.size(); i++){
            int v = edges[i][0];
            indegree[v]++;
        
        }
         
        queue<int> q;
        
        for(int i = 0; i < n; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        while(q.size() > 0){
            int curr = q.front();
            q.pop();
            ans.push_back(curr);
            
            for(int i = 0; i < edges.size(); i++){
                int v = edges[i][0];
                int u = edges[i][1];

                if(u == curr){
                    indegree[v]--;
                        if(indegree[v] == 0){
                            q.push(v);
                        }
                }
            }
        }
        return ans;
    }
};