class Solution {
    public boolean canMakeSubsequence(String s, String t) {
        int n = s.length();
        int m = t.length();

        if(n > m){
            return false;
        }

        // left[i] = earliest index in t matching s[i]
        int[] left = new int[n];
        Arrays.fill(left,m);

        int i = 0;
        int j = 0;
        
        while(i < n && j < m){
            if(s.charAt(i) == t.charAt(j)){
                left[i] = j;
                i++;
            }
            j++;
        }

        // Subsequence already exists without replacement
        if(left[n-1] < m){
            return true;
        }

        // right[i] = latest index in t matching s[i]
        int[] right = new int[n];
        Arrays.fill(right,-1);

        i = n-1;
        j = m-1;
        
        while(i >= 0 && j >= 0){
            if(s.charAt(i) == t.charAt(j)){
                right[i] = j;
                i--;
            }
            j--;
        }

        // Try for every Replacement At K
        for(int k = 0; k < n ; k++){
            int l = (k == 0) ? -1 : left[k-1];
            int r = (k == n-1) ? m : right[k+1];

            if(l < m && r > -1 && l + 1 < r){
                return true;
            }
        }
        
        return false;
    }
}