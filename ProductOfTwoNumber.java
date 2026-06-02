import java.util.Scanner;
public class ProductOfTwoNumber{
    public static void main(String[] args){
       Scanner sc = new Scanner (System.in);
        System.out.print("inter first number: =");
        int num1 = sc.nextInt();
        System.out.print("inter second number: =");
        int num2 = sc.nextInt();
        int product = num1 * num2;
        System.out.println(num1 + "x" + num2+ "="+product);
        sc.close();
    }
    
}
