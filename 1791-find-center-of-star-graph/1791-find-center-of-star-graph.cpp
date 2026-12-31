class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int com=0;

        
            if(edges[0][0] == edges[1][0]) com = edges[0][0];
            else if(edges[0][0] == edges[1][1]) com = edges[0][0];
            else com = edges[0][1];
        
        return com;
    }
};