#include <stdio.h>

// int main(){
    // FILE *fptr;
    // fptr = fopen("demo.txt","w");

    // char ch;
    // fscanf(fptr,"%c",&ch);

    // fprintf(fptr,"%c",'M');
    // fprintf(fptr,"%c",'A');
    // fprintf(fptr,"%c",'N');
    // fprintf(fptr,"%c",'G');
    // fprintf(fptr,"%c",'O');

    // printf("%c\n", fgetc(fptr));

    // fputc('K',fptr);
    // fputc('I',fptr);
    // fputc('W',fptr);
    // fputc('I',fptr);

    // fclose(fptr);

    // fprintf(stdout,"CodeQuotient");
    // return 0;
// }

//todo 

// int main() {
//     FILE *fp;
//     char word1[50], word2[50];

//     fp = fopen("google.txt", "w");

//     if (fp == NULL) {
//         printf("File not opened\n");
//         return 1;
//     }

//     fprintf(fp, "Google - A Search Engine\n");
//     fclose(fp);

//     fp = fopen("google.txt", "r");

//     if (fp == NULL) {
//         printf("File not opened\n");
//         return 1;
//     }

//     printf("Contents of file:\n");

//     while (fscanf(fp, "%s %s", word1, word2) != EOF) {
//         printf("%s %s\n", word1, word2);
//     }
//     fclose(fp);
//     return 0;
// }

//todo 

// int main(){
//     FILE *fp;
//     fp = fopen("demo.txt","r");
//     char a;
//     char str[100];
//     if (fp == NULL) {
//         printf("File not found");
//         return 1;
//     }
//     while((a = fgetc(fp))!= EOF){
//         printf("%c",a);
//     }

//     fclose(fp);
//     return 0;
// }

//todo

// int main(){
//     FILE *fp;
//     fp = fopen("google.txt","r");
//     char c;
//     while((c = fgetc(fp))!= EOF){
//         if (c >= 'a' && c <= 'z')
//             putchar(c - 32);  
//         else if (c >= 'A' && c <= 'Z')
//             putchar(c + 32); 
//         else
//             putchar(c);  
//     }

//     fclose(fp);
//     return 0;
// }

//todo 

// int main() {
//     FILE *fp;
//     fp = fopen("demo.txt", "r");
//     if (fp == NULL) {
//         printf("File not found!");
//         return 1;
//     }
//     fseek(fp, 0, SEEK_END);
//     long size = ftell(fp);
//     printf("Size of file = %ld bytes\n", size);

//     fclose(fp);
//     return 0;
// }

//todo 

// struct Student {
//     char name[50];
//     int roll;
//     float cgpa;
// };

// int main() {
//     struct Student s;
//     FILE *fp;

//     printf("Enter name: ");
//     scanf(" %[^\n]", s.name);
//     printf("Enter roll no: ");
//     scanf("%d", &s.roll);

//     printf("Enter CGPA: ");
//     scanf("%f", &s.cgpa);

//     fp = fopen("student.txt", "w");

//     if (fp == NULL) {
//         printf("File error!");
//         return 1;
//     }

//     fwrite(&s, sizeof(s), 1, fp);
//     fclose(fp);

//     fp = fopen("student.txt", "r");

//     if (fp == NULL) {
//         printf("File error!");
//         return 1;
//     }

//     fread(&s, sizeof(s), 1, fp);

//     printf("\n--- Student Data from File ---\n");
//     printf("Name: %s\n", s.name);
//     printf("Roll No: %d\n", s.roll);
//     printf("CGPA: %.2f\n", s.cgpa);

//     fclose(fp);

//     return 0;
// }