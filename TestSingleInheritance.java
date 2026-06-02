class Animal{
    void eat(){
        System.out.println("This animal eats food");
    }
}
class Dog extends Animal{
    void bark(){
        System.out.println("The dog bark");
    }
}

public class TestSingleInheritance{
    public static void main(String[] args) {
        Dog dog = new Dog();
        dog.eat(); //Inherited from Animal class
        dog.bark(); //Defind in Dog class
    }
}