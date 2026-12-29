class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        vector<int> ans;
        unordered_set<int> s;
        int n=grid.size();
        int a,b;
        int actSum=0,expectedSum=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(s.find(grid[i][j])!=s.end()){
                    a=grid[i][j];
                    ans.push_back(a);
                    break;
                }
                else{
                    s.insert(grid[i][j]);
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                actSum+=grid[i][j];
            }
        }
        expectedSum=(n*n*(n*n+1))/2;
        b=expectedSum+a-actSum;
        ans.push_back(b);
        return ans;
    }
};