class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m= matrix.size();
        int n=matrix[0].size();
        vector<int>arr;
        int left=0,top=0;
        int right=n;
        int bottom=m;
        while(left<right && top<bottom){
            for(int i=left;i<right;i++){
                arr.push_back(matrix[top][i]);
            }
            top++;
            for(int j=top;j<bottom;j++){
                arr.push_back(matrix[j][right-1]);
            }
            right--;
            if(top<bottom){
                for(int k=right-1;k>=left;k--){
                    arr.push_back(matrix[bottom-1][k]);
                }
                bottom--;
            }
            if(left<right){
                for(int l=bottom-1;l>=top;l--){
                    arr.push_back(matrix[l][left]);
                }
                left++;
            }
            
        }
        return arr;

    }
};