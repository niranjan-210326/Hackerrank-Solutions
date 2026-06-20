import java.util.*;
public class ConsecutiveUndoOperation {
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        if (!sc.hasNext()) return;
        String s=sc.next();
        StringBuilder sb=new StringBuilder();
        for (int i=0;i<s.length();i++) {
            char c=s.charAt(i);   
            if(c=='#') {
                if(sb.length()>0) {
                    sb.deleteCharAt(sb.length()-1);
                }
            } else {
                sb.append(c);
            }
        }
        System.out.println(sb.toString());
    }
}