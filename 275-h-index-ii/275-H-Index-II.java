class Solution {
    public int hIndex(int[] citations) {
        int ans = 0;

        int left = 0;
        int right = citations.length - 1;

        while(left <= right){
            int mid = left + (right - left)/2;
            int papers = citations.length - mid;

            if(citations[mid] >= papers){
                ans = papers;
                right = mid - 1;
            }
            else{
                left = mid + 1;
            }
        }

        return ans;
    }
}