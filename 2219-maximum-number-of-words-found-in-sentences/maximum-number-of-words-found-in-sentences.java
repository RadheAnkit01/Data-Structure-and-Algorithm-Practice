class Solution {
    public int findSpace(String s){
        int ct =0;
        for(int i =0; i<s.length(); i++) if(s.charAt(i) == ' ') ct++;
        return ct+1;
    }
    public int mostWordsFound(String[] sentences) {
        int maxWord = 0;
        for(String s : sentences) if(findSpace(s)>maxWord) maxWord = findSpace(s);
        return maxWord;
    }
}