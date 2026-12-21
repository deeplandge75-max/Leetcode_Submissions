class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> ans;
        int startrow=0,endrow=matrix.size()-1;
        int startcol=0,endcol=matrix[0].size()-1;
        while(startrow<=endrow && startcol<=endcol){
            for(int j=startcol;j<=endcol;j++){
               ans.push_back(matrix[startrow][j]);
            }

            for(int i=startrow+1;i<=endrow;i++){
               ans.push_back(matrix[i][endcol]);
            }

            for(int j=endcol-1;j>=startcol;j--){
               if(startrow == endrow){
                 break;
               }
               ans.push_back(matrix[endrow][j]);
            }

            for(int i=endrow-1;i>startrow;i--){
               if(startcol == endcol){
                 break;
               }
               ans.push_back(matrix[i][startcol]);
            }

            startrow++; endrow--;
            startcol++; endcol--;
        }
        return ans;
    }
};