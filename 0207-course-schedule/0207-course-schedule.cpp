class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
              vector<vector<int>>adj(numCourses) ;
      vector<int>indegree(numCourses,0) ;
      for(auto &e:prerequisites){
          int u = e[1] ;
          int v = e[0] ;
          adj[u].push_back(v) ;
          indegree[v]++ ;
      }
      queue<int>pq ;
      for(int i = 0 ; i <numCourses ; i++){
          if(indegree[i]==0) pq.push(i) ;
          
      }
        
        int count = 0 ;
        while(!pq.empty()){
            int node = pq.front() ;
            pq.pop() ;
            count++ ;
            for(auto neighbor : adj[node]){
                indegree[neighbor]-- ;
                if(indegree[neighbor]==0){
                    pq.push(neighbor) ;
                }
                
            }
        }
        return count==numCourses ;
    }
};