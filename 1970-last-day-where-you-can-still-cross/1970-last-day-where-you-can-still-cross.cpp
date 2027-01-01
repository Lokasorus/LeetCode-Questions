class Solution {
public:
class DSU{
    public:
    vector<int> par;
    vector<int> size;
    DSU(int n){
        par.resize(n+1);
        size.resize(n+1, 1);
        for(int i = 0; i<=n; i++){
            par[i] = i;

        }
    }
    int findpar(int u){
        if(par[u] == u) return u;
        return par[u] = findpar(par[u]);
    }
    void unite(int u, int v){
        int pu = findpar(u);
        int pv = findpar(v);
        if(pu!=pv){
            if(size[pu]<size[pv]){
                par[pu] = pv;
                size[pv] += size[pu];
            }else{
                par[pv] = pu;
                size[pu]+= size[pv];
            }
        }
    }
};
    int latestDayToCross(int row, int col, vector<vector<int>>& cells) {
        int days = cells.size();
        int top = row*col;
        int bottom = row*col+1;
        vector<vector<int>> grid(row, vector<int>(col, 0));

        
        
        DSU ds(row*col+2);

        for(int i = 0; i<days; i++){
            int r = cells[i][0] - 1;
            int c = cells[i][1] - 1;
            grid[r][c] = 1;
        }
        int delr[] = {-1, 0, 1, 0};
        int delc[] = {0, 1, 0, -1};
        
        for(int i = 0; i<row; i++){
            for(int j = 0; j<col; j++){
                if(grid[i][j]) continue;
                if(i == 0 && !grid[i][j]){
                    int nodeno = i*col+j;
                    ds.unite(top, nodeno);
                    

                }
                if(i == row-1 && !grid[i][j]){
                    int nodeno = i*col+j;
                    ds.unite(bottom, nodeno);

                }
                for(int k = 0; k<4; k++){
                    int nodeno = i*col+j;
                    int nr = i + delr[k];
                    int nc = j + delc[k];
                    int newnodeno = nr*col+nc;
                    if(nr>=0 && nr<=row-1 && nc>=0 && nc<=col-1 && !grid[nr][nc]){
                        ds.unite(nodeno, newnodeno);
                    }
                }
            }
            

        }
        if(ds.findpar(top) == ds.findpar(bottom)) return days;

        while(days>0){
            int j = days-1;
            days--;
            int r = cells[j][0]-1;
            int c = cells[j][1] -1;
            grid[r][c] = 0;

              if(r == 0 && !grid[r][c]){
                    int nodeno = r*col+c;
                    ds.unite(top, nodeno);
                    

                }
                if(r == row-1 && !grid[r][c]){
                    int nodeno = r*col+c;
                    ds.unite(bottom, nodeno);

                }
                for(int i = 0; i<4; i++){
                    int nodeno = r*col+c;
                    int nr = r + delr[i];
                    int nc = c + delc[i];
                    int newnodeno = nr*col+nc;
                    if( nr>=0 && nr<=row-1 && nc>=0 && nc<=col-1 && !grid[nr][nc]){
                        ds.unite(nodeno, newnodeno);
                    }
                }
            if(ds.findpar(top) == ds.findpar(bottom)) return days;

        }
        return 0;
        
        


        
    }
};