class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
       
            
        vector<int> sumarr ;
     

        for(int i = 0 ; i < accounts.size(); i++){
            int sum = 0 ;
            for(int j = 0 ; j< accounts[i].size() ; j++){
                sum = sum + accounts[i][j];
            }
         sumarr.push_back(sum) ;

        }
        int maxi = INT_MIN ;

        for(int i = 0 ; i < sumarr.size() ;i++){
            maxi  = max( maxi , sumarr[i]) ;
        }

        return maxi ;
        
    }
};