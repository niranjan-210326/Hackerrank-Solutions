import java.util.*;
public class DepartmentNameCompression {
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        if(!sc.hasNext()) return;
        String s=sc.next();
        StringBuilder in=new StringBuilder();
        int n=s.length();
        for(int i=0;i<n;i++) {
            int count=1;
            while(i+1<n && s.charAt(i)==s.charAt(i+1)) {
                count++;
                i++;
            }
            in.append(s.charAt(i));
            in.append(count);
        }
        System.out.println(in.toString());
    }
}