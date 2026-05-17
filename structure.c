//TODO STRUCTURES & UNIONS
#include <stdio.h>
#include <string.h>

//TODO Structures

//* A structure is a collection of variables of different data types stored together.

// struct student{
//     int roll;
//     float cgpa;
//     char name[100];
// };

// void printInfo(struct student s1);

// int main(){
    // struct student s1;
    // s1.roll = 1881;
    // s1.cgpa = 9.6;
    // strcpy(s1.name,"Shagun");

    // printf("%d\n",s1.roll);
    // printf("%f\n",s1.cgpa);
    // printf("%s\n",s1.name);

    // struct student ece[100];
    // ece[0].roll = 1911;
    // ece[0].cgpa = 8.9;
    // strcpy(ece[0].name,"abc");

    // printf("name = %s\n",ece[0].name);
    // printf("roll = %d\n",ece[0].roll);
    // printf("cgpa = %f\n",ece[0].cgpa);

    // struct student s1 = {1991, 9.6, "shagun"};

    // printf("Student Roll = %d\n",s1.roll);

    //! Pointers to Structures

    // struct student *ptr = &s1;
    // printf("roll = %d\n",(*ptr).roll);
    // printf("cgpa = %f\n",ptr->cgpa);

    //! Function Call

    // printInfo(s1);

//     return 0;
// }

// void printInfo(struct student s1){
//     printf("Student Information: \n");
//     printf("name = %s\n",s1.name);
//     printf("roll = %d\n",s1.roll);
//     printf("cgpa = %f\n",s1.cgpa);
// }

//TODO Union 

//* A union is similar to a structure, but all members share the same memory location.
//* Only one member can hold value at a time.

// union Data {
//     int i;
//     float f;
// };

// int main() {
//     union Data d;

//     d.i = 10;
//     printf("%d\n", d.i); //10

//     d.f = 5.5;
//     printf("%.2f\n", d.f); //5.50
//     printf("%d\n", d.i);  //10852772813(garbage val)
//     return 0;
// }

//todo

// int main(){
//     struct Complex {
//         float real;
//         float img;
//     }a,b,c;

//     scanf("%f %f",&a.real,&a.img);
//     scanf("%f %f",&b.real,&b.img);

//     c.real = a.real + b.real;
//     c.img = a.img + b.img;
//     printf("%.0f+%.0fi",c.real,c.img);

// }

//todo

// struct student {
//     char name[50];
//     int roll;
//     float marks;
// };

// int main() {
//     struct student s1, s2, s3; 

//     printf("Enter details of student 1:\n");
//     printf("Name: ");
//     scanf("%s", s1.name);
//     printf("Roll No: ");
//     scanf("%d", &s1.roll);
//     printf("Marks: ");
//     scanf("%f", &s1.marks);

//     printf("\nEnter details of student 2:\n");
//     printf("Name: ");
//     scanf("%s", s2.name);
//     printf("Roll No: ");
//     scanf("%d", &s2.roll);
//     printf("Marks: ");
//     scanf("%f", &s2.marks);

//     printf("\nEnter details of student 3:\n");
//     printf("Name: ");
//     scanf("%s", s3.name);
//     printf("Roll No: ");
//     scanf("%d", &s3.roll);
//     printf("Marks: ");
//     scanf("%f", &s3.marks);

//     // Output
//     printf("\nStudent Details:\n");

//     printf("\nStudent 1\n");
//     printf("Name: %s\nRoll No: %d\nMarks: %.2f\n", s1.name, s1.roll, s1.marks);

//     printf("\nStudent 2\n");
//     printf("Name: %s\nRoll No: %d\nMarks: %.2f\n", s2.name, s2.roll, s2.marks);

//     printf("\nStudent 3\n");
//     printf("Name: %s\nRoll No: %d\nMarks: %.2f\n", s3.name, s3.roll, s3.marks);

//     return 0;
// }

//todo array of structure

// struct student {
//     char name[50];
//     int roll;
//     float marks;
// };

// int main() {
//     struct student s[3];  

//     for(int i = 0; i < 3; i++) {
//         printf("Enter details of student %d:\n", i + 1);
        
//         printf("Name: ");
//         scanf("%s", s[i].name);
        
//         printf("Roll No: ");
//         scanf("%d", &s[i].roll);
        
//         printf("Marks: ");
//         scanf("%f", &s[i].marks);
//     }

//     printf("\nStudent Details:\n");
//     for(int i = 0; i < 3; i++) {
//         printf("\nStudent %d\n", i + 1);
//         printf("Name: %s\n", s[i].name);
//         printf("Roll No: %d\n", s[i].roll);
//         printf("Marks: %.2f\n", s[i].marks);
//     }

//     return 0;
// }

//todo Swap two complex numbers

// struct complex {
//     float real;
//     float imag;
// };

// // Function to swap two complex numbers
// void swap(struct complex *a, struct complex *b) {
//     struct complex temp;
//     temp = *a;
//     *a = *b;
//     *b = temp;
// }

// int main() {
//     struct complex c1, c2;

//     // Input
//     printf("Enter real and imaginary part of first complex number: ");
//     scanf("%f %f", &c1.real, &c1.imag);

//     printf("Enter real and imaginary part of second complex number: ");
//     scanf("%f %f", &c2.real, &c2.imag);

//     // Before swap
//     printf("\nBefore swapping:\n");
//     printf("c1 = %.2f + %.2fi\n", c1.real, c1.imag);
//     printf("c2 = %.2f + %.2fi\n", c2.real, c2.imag);

//     // Swap
//     swap(&c1, &c2);

//     // After swap
//     printf("\nAfter swapping:\n");
//     printf("c1 = %.2f + %.2fi\n", c1.real, c1.imag);
//     printf("c2 = %.2f + %.2fi\n", c2.real, c2.imag);

//     return 0;
// }

//todo 

// #include <stdlib.h>
// struct Student {
//     int roll;
//     char name[50];
//     float marks;
// };

// int main(){
//     int n;
//     scanf("%d",&n);
//     struct Student *s = (struct Student *) malloc(n* sizeof(struct Student));

//     for(int i=0;i<n;i++){
//         scanf("%d",&s[i].roll);
//         scanf("%s",s[i].name);
//         scanf("%f",&s[i].marks);
//     }

//     for(int i=0;i<n;i++){
//         printf("%d %s %.2f\n",s[i].roll,s[i].name,s[i].marks);
//     }
//     free(s);
//     return 0;
// }

//todo 

// struct Employee{
//     int id;
//     float salary;
// };

// int main(){
//     struct Employee E1,E2,E3,maxEmp;
//     scanf("%d",&E1.id);
//     scanf("%f",&E1.salary);

//     scanf("%d",&E2.id);
//     scanf("%f",&E2.salary);

//     scanf("%d",&E3.id);
//     scanf("%.2f",&E3.salary);

//     maxEmp = E1;

//     if(E2.salary>maxEmp.salary){
//         maxEmp = E2;
//     }

//     if(E3.salary>maxEmp.salary){
//         maxEmp = E3;
//     }
//     printf("ID:%d\n",maxEmp.id);
//     printf("Salary:%f",maxEmp.salary);
//     return 0;
// }

//todo

// union Data {
//     int i;
//     float f;
//     char ch;
// };
// int main(){
//     union Data d1;
//     scanf("%d",&d1.i);
//     scanf("%f",&d1.f);
//     scanf(" %c",&d1.ch);

//     printf("%d\n",d1.i);
//     printf("%.2f\n",d1.f);
//     printf("%c\n",d1.ch);
//     return 0;
// }

//todo

// struct student {
//     int roll;
//     float marks;
// };

// int main(){
//     struct student s1;
//     struct student *ptr = &s1;

//     scanf("%d",&ptr->roll);
//     scanf("%f",&ptr->marks);

//     printf("Roll: %d\n",ptr->roll);
//     printf("Marks: %.2f",ptr->marks);

//     return 0;
// }

//todo structure + function

// struct Rectangle{
//     int length;
//     int breadth;
// };

// int area(struct Rectangle r){
//     return r.length*r.breadth;
// }

// int main(){
//     struct Rectangle r;
//     scanf("%d %d",&r.length,&r.breadth);
//     int a = area(r);
//     printf("%d",a);
// }

//todo structure + pointer

// struct Rectangle{
//     int length;
//     int breadth;
// };

// int area(struct Rectangle *r){
//     return r->length*r->breadth;
// }

// int main(){
//     struct Rectangle r;
//     struct Rectangle *ptr = &r;

//     scanf("%d %d",&ptr->length,&ptr->breadth);

//     int a = area(ptr);
//     printf("%d",a);
// }

//todo update marks

// struct Student{
//     int roll;
//     float marks;
// };

// void update(struct Student *s){
//     s->marks += 10;

// }

// int main(){
//     struct Student st;
//     struct Student *s = &st;
    
//     scanf("%d %f",&s->roll,&s->marks);

//     update(s);
//     printf("%.2f",s->marks);
    
//     return 0;
// }

//todo 

// union Data {
//     int i;
//     float f;
// };

// void display(union Data *d, int choice) {
//     if(choice == 1){
//         printf("%d",d->i);
//     } else if(choice == 2){
//         printf("%.2f",d->f);
//     }
// }

// int main(){
//     union Data d;
//     int choice;
//     scanf("%d",&choice);

//     if(choice == 1){
//         scanf("%d",&d.i);
//     } else if (choice == 2){
//         scanf("%f",&d.f);
//     }
//     display(&d,choice);
//     return 0;
// }

//todo Calculate and update Average Marks

// typedef struct student {
//     float sub1;
//     float sub2;
//     float sub3;
// } Student;

// void calculateAverage(Student *s){
//     float avg = (s->sub1+s->sub2+s->sub3)/3;
//     printf("%.2f",avg);
// }

// int main(){
//     Student s;
//     scanf("%f %f %f",&s.sub1,&s.sub2,&s.sub3);
//     calculateAverage(&s);
//     return 0;
// }

//todo

// struct Employee{
//     char name[100];
//     float salary;
// };

// void updateSalary(struct Employee *emp){
//     emp->salary = emp->salary + emp->salary*10/100;
//     printf("%.2f",emp->salary);
// }

// int main(){
//     struct Employee e1;
//     scanf("%s",e1.name);
//     scanf("%f",&e1.salary);
//     updateSalary(&e1);
//     return 0;
// }

