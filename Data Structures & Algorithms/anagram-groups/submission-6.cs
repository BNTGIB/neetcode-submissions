public class Solution {
    public List<List<string>> GroupAnagrams(string[] strs) {
        var result = new Dictionary<string, List<string>>();
        foreach( var str in strs){
            char[] charArr = str.ToCharArray();
            Array.Sort(charArr);
            string sortedStr = new string(charArr);
            if(!result.ContainsKey(sortedStr)){
                result[sortedStr] = new List<string>();
            }
            result[sortedStr].Add(str);
        }
        return result.Values.ToList<List<string>>();
    }
}
