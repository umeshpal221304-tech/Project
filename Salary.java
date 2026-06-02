import java.util.Scanner;
public class Salary {
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        System.out.println("enter a basic salary:");
        double bs = sc.nextDouble();
        double hra = 0.1*bs;
        double da = 0.2*bs;
        double ta = 0.05*bs;
        double pf = 0.07*bs;
        double totalsalary = bs+hra+da+ta-pf;
        System.out.print(totalsalary);
	System.out.print(totalsalary);
	System.out.print(totalsalary);

    }
}
