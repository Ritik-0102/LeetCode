class Solution {
    List<List<Integer>> ans = new ArrayList<>();

    private void helper(int[] arr,int idx,List<Integer> temp){
        if(idx == arr.length){
            if (temp.size() >= 2) {
                ans.add(new ArrayList<>(temp));
            }
            return;
        }


        // Include
        if(temp.size() == 0 || temp.get(temp.size() - 1) <= arr[idx]){
            temp.add(arr[idx]);
            helper(arr,idx+1,temp);
            temp.remove(temp.size() - 1);
        }

        // Exclude: skip if current element equals the last added element
        if (temp.isEmpty() || temp.get(temp.size() - 1) != arr[idx]) {
            helper(arr, idx + 1, temp);
        }    
    }

    public List<List<Integer>> findSubsequences(int[] nums) {
        helper(nums,0,new ArrayList<>());

        return ans;
    }
}