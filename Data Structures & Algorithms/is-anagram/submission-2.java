class Solution {
    public boolean isAnagram(String s, String t) {

        Map<Character, Integer>mp = new HashMap<>();

        int n = s.length(), m = t.length();
        if(n!=m) return false;

        for(char c : s.toCharArray()){
            mp.put(c, mp.getOrDefault(c, 0) + 1);
        }

        for(char c : t.toCharArray()){
            int count = mp.getOrDefault(c, 0);
            if(count == 0) return false;

            mp.put(c, count-1);
        }

        return true;
        
    }
}
