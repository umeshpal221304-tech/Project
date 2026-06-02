public class basic{
    String name;
    String hello;
    int rollno;
    void info(){
        System.out.println("Name : "+name);
        System.out.println("Hello");
        System.out.println("Rollno:"+rollno);
    }
    public static void main(String[] args){
        basic student = new basic();
        student.name ="Umesh";
        student.hello = "Hello";
        student.rollno = 68;
        student.info();
    }
}