/**
 * Definition for a binary tree node.
 * public class TreeNode {
 *     int val;
 *     TreeNode left;
 *     TreeNode right;
 *     TreeNode() {}
 *     TreeNode(int val) { this.val = val; }
 *     TreeNode(int val, TreeNode left, TreeNode right) {
 *         this.val = val;
 *         this.left = left;
 *         this.right = right;
 *     }
 * }
 */
class Solution {
    Map<String , List<TreeNode>> dp = new HashMap<>();

    List<TreeNode> helper(int start,int end){
        if(start > end){
            List<TreeNode> temp = new ArrayList<>();
            temp.add(null);
            return temp;
        }

        String key = start + "," + end;
        if(dp.containsKey(key)){
            return dp.get(key);
        }

        List<TreeNode> ans = new ArrayList<>();

        for(int i = start ; i <= end ; i++){

            List<TreeNode> left = helper(start, i - 1); 
            List<TreeNode> right = helper(i + 1, end);

            // Pair every left subtree with every right subtree
            for(TreeNode l : left){
                for(TreeNode r : right){
                    TreeNode root = new TreeNode(i,l,r);
                    ans.add(root);
                }
            }
        }

        dp.put(key,ans);

        return ans;
    }

    public List<TreeNode> generateTrees(int n) {
        return helper(1,n);
    }
}