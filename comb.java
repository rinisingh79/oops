import java.util.Scanner;
public class comb {
    public static void main(String [] args){

        Scanner sc=new Scanner (System.in);
        int n=sc.nextInt();
        int r=sc.nextInt();
        System.out.println(fact(n)/(fact(r)*fact(n-r)));
     
    }
     public static int  fact(int n){
        int fact =1;
        for(int i=1;i<=n;i++){
            fact=fact*i;

        }
        return fact;
     }
}
