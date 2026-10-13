class Solution {
    public int[] topKFrequent(int[] nums, int k) {
        // key - number, val - freq
        var freq = new HashMap<Integer, Integer>();
        for (int num : nums) {
            freq.merge(num, 1, Integer::sum);
        }

        // key - frequency of number, val - list of numbers with that frequency
        List<Integer>[] buck = new List[nums.length + 1];
        for (Map.Entry<Integer, Integer> e : freq.entrySet()) {
            if (buck[e.getValue()] == null) {
                buck[e.getValue()] = new ArrayList<>(List.of(e.getKey()));
            } else {
                buck[e.getValue()].add(e.getKey());
            }
        }

        int[] res = new int[k];
        int count = 0;
        for (int i = buck.length - 1; i > 0; i--) {
            if (buck[i] != null) {
                for (int j = 0; j < buck[i].size(); j++) {
                    if (count == k)
                        return res;
                    res[count] = buck[i].get(j);
                    count++;
                }
            }
        }

        return res;
    }
}
