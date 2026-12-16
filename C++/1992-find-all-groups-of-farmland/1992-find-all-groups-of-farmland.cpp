class Solution {
    int dr[4]={-1,0,1,0};
    int dc[4]={0,1,0,-1};
    int m,n;
private:
    void dfs(int i,int j, int&r,int&c,vector<vector<int>>& land,vector<vector<int>>& vis){
        vis[i][j]=1;

        for(int idx=0;idx<4;idx++){
            int nrow=dr[idx]+i;
            int ncol=dc[idx]+j;

            if(nrow<m && ncol<n && nrow>=0 && ncol>=0 && land[nrow][ncol]==1 && !vis[nrow][ncol]){
                r=max(nrow,r);
                c=max(ncol,c);
                dfs(nrow,ncol,r,c,land,vis);
            }
        }
    }

public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
         m=land.size();
         n=land[0].size();

        vector<vector<int>> ans;
        vector<vector<int>> vis(m,vector<int>(n,0));

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1 && !vis[i][j]){
                    int r=i,c=j;
                    dfs(i,j,r,c,land,vis);
                    ans.push_back({i,j,r,c});
                }   
            }
        }

        return ans;
    }
};