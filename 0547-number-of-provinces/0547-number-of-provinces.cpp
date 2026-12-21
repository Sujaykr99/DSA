class Solution {
public:
     void dfs(int i , vector<vector<int>>&isconnected , vector<int>&visited){
        visited[i]=1 ;
        int n = isconnected.size() ;
        for(int j = 0 ; j < n ; j++){
            if(isconnected[i][j]==1&&visited[j]==0){
                dfs(j , isconnected , visited) ;
                
            }
        }
     }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size() ;
        vector<int>visited(n,0) ;
        int province = 0 ;
        for(int i = 0 ; i <n ; i++){
            if(visited[i]==0){
                 province++ ;
            dfs( i , isConnected , visited ) ;
            }
           
        }
        return province ;
    }
};