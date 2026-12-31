class Solution {

    
    public List<List<String>> groupAnagrams(String[] strs) {
        Map<String, List<String>> mp = new HashMap<>();

        for(String s : strs){
            int[] count = new int[26];
            for(char c : s.toCharArray()){
                count[c-'a']++;
            }
            mp.computeIfAbsent(Arrays.toString(count), k-> new ArrayList<>()).add(s);

        }
        return new ArrayList<>(mp.values());
    }
}
