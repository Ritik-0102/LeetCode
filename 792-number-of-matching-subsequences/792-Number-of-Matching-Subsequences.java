class Solution {
    private boolean isSubsequence(String s, String t) {
        int n = s.length();
        int m = t.length();

        int i = 0;
        int j = 0;

        while(i < n && j < m){
            if(s.charAt(i) == t.charAt(j)){
                i++;
                j++;
            }
            else{
                j++;
            }
        }

        if(i == n){
            return true;
        }

        return false;
    }

    public int numMatchingSubseq(String s, String[] words) {
        HashMap<String,Boolean> dp = new HashMap<>();
        int ans = 0;
        int[] freq = new int[26];

        for(int i = 0 ; i < s.length() ; i++){
            char ch = s.charAt(i);
            freq[ch - 'a']++;
        }

        for(int i = 0 ; i < words.length ; i++){
            if(dp.containsKey(words[i])){
                if(dp.get(words[i]) == true){
                    ans++;
                }
                continue;
            }

            int[] temp = new int[26];

            for(int j = 0 ; j < words[i].length() ; j++){
                char ch = words[i].charAt(j);
                temp[ch - 'a']++;
            }

            boolean notExists = false;

            for(int x = 0 ; x < 26 ; x++){
                if(temp[x] > freq[x]){
                    notExists = true;
                }
            }

            dp.put(words[i],false);

            if(!notExists && isSubsequence(words[i],s)){
                ans++;
                dp.put(words[i],true);
            }
        }

        return ans;
    }
}