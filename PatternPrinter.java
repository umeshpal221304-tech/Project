public class PatternPrinter { 
    public static void printRightTriangle(int rows) { 
        for (int i = 1; i <= rows; i++) { //outer loop for rows
            for (int j = 1; j <= i; j++) { //outer loop for columns
                System.out.print("* "); 
            } 
            System.out.println(); 
        } 
    } 
    public static void main(String[] args) { 
        printRightTriangle(5); 
    }
}