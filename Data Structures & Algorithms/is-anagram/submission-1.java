class Solution {
    public boolean isAnagram(String s, String t) {

        Map<Character, Integer>mp = new HashMap<>();

        int n = s.length(), m = t.length();
        if(n!=m) return false;

        for(char c : s.toCharArray()){
            mp.put(c, mp.getOrDefault(c, 0) + 1);
        }

        for(int i=0; i<m; i++){
            if(mp.containsKey(t.charAt(i)) == false || mp.get(t.charAt(i)) == 0){
                return false;
            }
            mp.put(t.charAt(i), mp.get(t.charAt(i))-1);
        }

        return true;
        
    }
}
