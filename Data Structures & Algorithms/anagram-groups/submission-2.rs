impl Solution {
    pub fn group_anagrams(strs: Vec<String>) -> Vec<Vec<String>> {
            let mut groups: HashMap<[u8; 26], Vec<String>> = HashMap::new();
    for str in strs {
        let mut mask = [0; 26];
        for by in str.bytes() {
            mask[(by - b'a') as usize] += 1;
        }

        groups.entry(mask).or_default().push(str);
    }

    groups.into_values().collect()
    }
}
