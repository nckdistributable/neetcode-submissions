class Solution {
    public List<List<String>> groupAnagrams(String[] strs) {
        Map<String, List<String>> coll = new HashMap<>();
        for (String st : strs) {
            int[] alph = new int[26];
            for (char ch : st.toCharArray()) {
                alph[ch - 'a']++;
            }

            coll.computeIfAbsent(Arrays.toString(alph), k -> new ArrayList<>()).add(st);
        }

        return new ArrayList<>(coll.values());
    }
}
