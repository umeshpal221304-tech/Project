import java.util.Scanner;
public class Name{
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter your  Age ");
        int age = sc.nextInt();
        if(age>=18){
            System.out.println("hello");
            System.out.println("Umesh");
            System.out.println("tum vote de sakte ho");
        }
        else{
            System.out.println("You can't Vote");
        }
         
        
        sc.close();
    }
}
