class Solution {
    public List<Integer> findClosestElements(int[] arr, int k, int x) {
        int n = arr.length;

        PriorityQueue<int[]> pq = new PriorityQueue<>((a,b) -> a[0] != b[0] ? Integer.compare(a[0],b[0]) : Integer.compare(a[1],b[1]));

        for(int i:arr){
            pq.offer(new int[]{Math.abs(i - x) , i});
        }

        List<Integer> ans = new ArrayList<>();

        for(int i=0;i<k;i++){
            ans.add(pq.peek()[1]);
            pq.poll();
        }

        Collections.sort(ans);

        return ans;
    }  
}