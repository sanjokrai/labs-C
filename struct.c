#include <stdio.h>

struct student {

  int id;
  char grade;
  int marks;
  char address[20];
  char name[15];
};

int main() {

  struct student s1 = {101, 'A', 90, "kathmandu", "sanjok"};
  struct student s2 = {102, 'B', 40};

  printf("------student details----------\n");
  printf("ID: %d\n", s1.id);
  printf("Grade: %c\n", s1.grade);
  printf("Marks of %d is %d\n", s1.id, s1.marks);
  printf("name: %s\n", s1.name);
  printf("student id no%d name %s address is %s\n", s1.id, s1.name, s1.address);

  printf("size of int id : %lu bytes\n", sizeof(s1.id));
  printf("size of char grade : %lu byte\n", sizeof(s1.grade));
  printf("size of int mark: %lu bytes\n", sizeof(s1.marks));
  printf("Total size of S1 is %lu bytes\n", sizeof(s1));
  printf("size of string name:%lu bytes\n", sizeof(s1.name));
}
