/*
// Definition for a Node.
class Node {
    public int val;
    public List<Node> neighbors;
    public Node() {
        val = 0;
        neighbors = new ArrayList<Node>();
    }
    public Node(int _val) {
        val = _val;
        neighbors = new ArrayList<Node>();
    }
    public Node(int _val, ArrayList<Node> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
}
*/

class Solution {
    // This will track whether we have already created it's Copy Or Not
    Map<Node , Node> m = new HashMap<>();

    private Node dfs(Node node){
        if(m.containsKey(node)){
            return m.get(node);
        }

        Node copy = new Node(node.val);

        m.put(node,copy);

        for(Node neighbor : node.neighbors){
            copy.neighbors.add(dfs(neighbor));
        }

        return copy;
    }

    public Node cloneGraph(Node node) {
        if(node == null){
            return null;
        }
        
        return dfs(node);
    }
}