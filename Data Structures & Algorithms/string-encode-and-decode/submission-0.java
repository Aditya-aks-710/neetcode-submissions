class Solution {
    List<String> temp = new ArrayList<>();

    public String encode(List<String> strs) {
        for(String s : strs) {
            temp.add(s);
        }
        return "";
    }

    public List<String> decode(String str) {
        return temp;
    }
}
