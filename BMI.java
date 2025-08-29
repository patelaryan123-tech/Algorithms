import java.util.*;
class person{
    int roll_no;
    String name;
    String location;
    int Age;
    double weight;
    double height;
    double BMI;
    person(int roll_no,String name,String location,int Age,double weight,double height){
        this.roll_no=roll_no;        
        this.name=name;
        this.location=location;
        this.Age=Age;
        this.weight=weight;
        this.height=height; 
        this.BMI=calculateBMI();
    }
    double calculateBMI(){
        return weight/(height*height);
    }
    String getcatogery(){
        if(BMI<18.5)  return "underweight";
        else if(BMI >= 18.5 && BMI < 24.9) return "normal";
        else return "overweight";
    }
}
public class BMI {
    public static void main(String[] args) {
        Scanner sc =new Scanner(System.in);
        System.out.println("enter the number of person:");
        int n=Integer.parseInt(sc.nextLine());
        List<person> people = new ArrayList<>();
        System.out.println("Input fomat:roll_no,name,location#Age weight height");
for(int i=0;i<n;i++){
    String line=sc.nextLine();
    String[] parts=line.split("#");
    String left=parts[0];
    String right=parts[1];
    String[] leftpart=left.split(",");
    int roll_no=Integer.parseInt(leftpart[0].trim());
    String name=leftpart[1].trim();
    String location=leftpart[2].trim();
    String[] rightpart=right.trim().split(" ");
    int Age=Integer.parseInt(rightpart[0]);
    double weight=Double.parseDouble(rightpart[1]);
    double height=Double.parseDouble(rightpart[2]);
    people.add(new person(roll_no, name, location, Age, weight, height));
}
System.out.println("Enter the a/b/c/d");
char choice=sc.next().charAt(0);
switch(choice){
    case 'a':
    System.out.println("Name and BMI");
    for(person p:people){
         System.out.printf("%s -> BMI: %.2f%n", p.name, p.BMI);
        
    }
    break;
    case 'b':
    System.out.println("\nUnderweight people (BMI < 18.5):");
    for(person p:people){
        if(p.BMI<18.5){
System.out.println(p.name);
        }
    }
    break;
    case 'c':
     System.out.println("\nOverweight people (BMI > 25):");
     for(person p:people){
        if(p.BMI>25){
            System.out.println(p.roll_no);
        }
     }
     break;
     case 'd':
     System.out.println("\nName and Category:");
     for(person p:people){
        System.out.println(p.name+"->"+p.getcatogery());
     }
     break;
     default:
     System.out.println("Invaild enteries");
}
sc.close();
    }
}
