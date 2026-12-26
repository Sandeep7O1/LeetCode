class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;

        sort(bulbs.begin(), bulbs.end());

        int i=1;
        int cnt=1;

        while( i < bulbs.size()){
            if(bulbs[i] == bulbs[i-1]){
                cnt++;
            }
            else{
                if(cnt%2 != 0){
                    ans.push_back(bulbs[i-1]);
                    
                }
                cnt=1;
            }
            
            i++;
        }
        if(i ==  bulbs.size() &&  cnt %2 != 0) ans.push_back(bulbs[i-1]);

        return ans;

    }
};