public class loop1 {
    public static double interest(double a, double r){
        return (a*r)/100;
    }
    public static void main(String[]args){
        for(double rate=7.5;rate<=10;rate+=0.25){
            System.out.println("interest for rate"+rate+"is"+interest(10000,rate));
        }
    }    
}
