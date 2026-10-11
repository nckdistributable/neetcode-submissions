class Solution {
    public List<List<String>> groupAnagrams(String[] strs) {
        Map<List<Integer>, List<String>> coll = new HashMap<>();
        for (String st : strs) {
            Integer[] alph = new Integer[26];
            Arrays.fill(alph, 0);
            for (char ch : st.toCharArray()) {
                alph[ch - 'a']++;
            }

            coll.computeIfAbsent(Arrays.asList(alph), k -> new ArrayList<>()).add(st);
        }

        return coll.values().stream().toList();
    }
}
