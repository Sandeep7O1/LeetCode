class Solution {
public:
    int m;
    int n;

    void DFS (vector<vector<int>>& grid,int i, int j , int & area){
        if(i<0 || i >=m || j<0 || j>= n || grid[i][j] != 1) return;
        else{
            area++;
        }

        grid[i][j] = -1;

        DFS(grid, i+1, j, area);
        DFS(grid, i-1, j, area);
        DFS(grid, i, j+1, area);
        DFS(grid, i ,j-1, area);
        
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int ans=0;
        m= grid.size();
        n = grid[0].size();

        for(int i=0; i<m ; i++){
            for(int j=0; j<n; j++){
                int area=0;
                if(grid[i][j] == 1){
                    DFS(grid, i, j, area);
                }
                ans = max(area, ans);
            }
        }

        return ans;
    }
};