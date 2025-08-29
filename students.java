import java.util.ArrayList;
import java.util.List;
import java.util.Scanner;
class Student {
    int rollNo;
    String name;
    String location;
    int marks;
    Student(int rollNo, String name, String location, int marks) {
        this.rollNo = rollNo;
        this.name = name;
        this.location = location;
        this.marks = marks;
    }
}

public class students {   
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n = Integer.parseInt(sc.nextLine().trim());

        List<Student> studentList = new ArrayList<>();
        for (int i = 0; i < n; i++) {
            String[] parts = sc.nextLine().split(",");
            int roll = Integer.parseInt(parts[0].trim());
            String name = parts[1].trim();
            String location = parts[2].trim();
            int marks = Integer.parseInt(parts[3].trim());

            studentList.add(new Student(roll, name, location, marks));
        }

      
        double sum = 0;
        for (Student s : studentList) {
            sum += s.marks;
        }
        double avg = sum / n;
        System.out.printf("Average Marks: %.2f\n", avg);

        studentList.sort((a, b) -> b.marks - a.marks);
        int highest = studentList.get(0).marks;
        int secondHighest = -1;
        for (Student s : studentList) {
            if (s.marks < highest) {
                secondHighest = s.marks;
                break;
            }
        }
        if (secondHighest != -1) {
            for (Student s : studentList) {
                if (s.marks == secondHighest) {
                    System.out.println("Second Highest: " + s.name);
                    break;
                }
            }
        }

        sc.close();
    }
}
