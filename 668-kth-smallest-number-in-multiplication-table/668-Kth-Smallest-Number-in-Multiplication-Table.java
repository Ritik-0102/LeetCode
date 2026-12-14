class Solution {
    public int findKthNumber(int m, int n, int k) {
        int left = 1;
        int right = m * n;

        while(left < right){
            int mid = left + (right - left)/2;

            int LessElementCount = 0;
            // For each Row :- 
            for(int i = 1 ; i <= m ; i++){
                LessElementCount += Math.min(Math.abs(mid / i) , n);
            }

            if(LessElementCount >= k){
                right = mid;
            }
            else{
                left = mid + 1;
            }
        }

        return left;
    }
}