class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int com=0;

        for( int i =1; i<edges.size(); i++){
            if(edges[i-1][0] == edges[i][0]) com = edges[i-1][0];
            else if(edges[i-1][0] == edges[i][1]) com = edges[i-1][0];
            else com = edges[i-1][1];
        }
        return com;
    }
};