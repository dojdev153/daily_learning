import java.util.*;
class Student implements Comparable<Student>{
    String name;
    int age;

    Student(String name, int age){
        this.name = name;
        this.age = age;
    }

    @Override
    public int compareTo(Student other){
        return this.age - other.age;
    }
    @Override
    public String toString(){
        return name + "(" + age + ")";
    }

    
}

class NameComparator implements Comparator<Student> {
    @Override
    public int compara(Student s1, Student s2){
        return s1.name.compareTo(s2.name)
    }
}
class AgeDescComparator implements Comparator<Student> {
    @Override
    public int compare(Student s1, Student s2){
        return s2.age - s1.age
    }
}
public class ComparableDemo {
    public static void main(String[] args) {
        List<Student> list = new ArrayList<>();
        list.add(new Student("gon", 18));
        list.add(new Student("John", 22));
        list.add(new Student("Mary", 18));
        list.add(new Student("Steve", 20));

        Collections.sort(list);
        System.out.println(list);
    }
}
