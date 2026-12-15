class Solution {
  public:
    void reverse(vector<int>& arr, int i, int j){
        while(i < j){
            swap(arr[i], arr[j]);
            i++;
            j--;
        }
    }
    
    void rotateArr(vector<int>& arr, int d) {
        // code here
        int n = arr.size();
        
        if(d == 0)
            return;
        
        d = d % n;
        reverse(arr, 0, d-1);
        reverse(arr, d, n-1);
        reverse(arr, 0, n-1);
    }
};