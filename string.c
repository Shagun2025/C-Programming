#include <stdio.h>
// int main(){
//     char a[] = "hello";
//     int i=0;
//     while(i<5){
//         printf("%c",a[i]);
//         i++;
//     }
// }

// int main(){
//     char a[] = "hello";
//     int i=0;
//     while(a[i]!='\0'){
//         printf("%c",a[i]);
//         i++;
//     }
// }

// int main() {
//     char str[] = "Hello World";
//     char str1[] = {'H','e','l','l','o','\0'};
//     printf("%s", str);
//     return 0;
// }

// int main(){
//     char str[10];
//     char str2[10];
//     gets(str);
//     printf("%s\n",str);
//     fgets(str2,10,stdin);
//     printf("%s",str2);
// }

// int main(){
//     char str[10];
//     scanf("%9s",str);
//     printf(str);
// }

// int main(){
//     char str[14];
//     scanf("%[+-012 3456789]",str);
//     printf(str);
// } 

// int main(){
//     char str[14];
//     scanf("%13[^\n]",str);
//     printf(str);
// } 

// int main(){
//     char a[6] = "hello";
//     char b[6] = "hello";
//     printf("%d",a == b);
// }

// int main(){
//     char a[6] = "hello";
//     a[1]='y';
//     a[5]='o';
//     printf("%s",a);
// }

// int main(){
//     char a[10] = "Rich";
//     printf("|%-10s|",a);
// }

// int main(){
//     char firstname[] = "Shagun";
//     char lastname[] = "kaur";
//     for(int i=0;firstname[i] != '\0';i++){
//         printf("%c",firstname[i]);
//     }
//     return 0;
// }

// int main(){
//     char str[5];
//     fgets(str,5,stdin);
//     puts(str);
//     puts(str);
//     return 0;
// }

//TODO Standard Library Functions

#include <string.h>

// int main(){
//     char name[] = "Shagun";
    // int length = strlen(name); //? strlen
//     printf("Length is: %d",length);
//     return 0;
// }

// int main(){
//     char name[] = "Shagun";
//     char newName[] = "Shagunpreet";
//     strcpy(name,newName); //? strcpy
//     puts(name);
// }

// int main(){
//     char firstName[] = "Shagun";
//     char lastName[]  = "kaur"; 
//     strcat(firstName,lastName); //? strcat
//     puts(firstName);
// }

// int main(){
//     char str1[] = "Apple";
//     char str2[] = "Banana";
//     printf("%d\n",strcmp(str1,str2)); //? strcmp
//     printf("%d\n",strcmp(str2,str1));
//     printf("%d\n",strcmp(str1,str1));
// }

//TODO Input string using %c

// int main(){
//     char str[100];
//     char ch;
//     int i=0;
//     while(ch!='\n'){
//         scanf("%c",&ch);
//         str[i] = ch;
//         i++;
//     }
//     str[i] = '\0';
//     puts(str);
// }

//TODO Salting

// void salting(char pass[]);
// int main(){
//     char pass[100];
//     scanf("%s",pass);
//     salting(pass);
// }
// void salting(char pass[]){
//     char salt[100] = "123";
//     char newpass[100];

//     strcpy(newpass,pass);
//     strcat(newpass,salt);
//     puts(newpass);
// }

//TODO Slicing

// void salting(char str[],int m,int n);
// int main(){
//     char str[100] = "Hello World";
//     salting(str,2,8);
// }
// void salting(char str[],int m,int n){
//     char newStr[100];
//     int j=0;
//     for(int i=m;i<=n;i++,j++){
//         newStr[j] = str[i];
//     }
//     newStr[j] = '\0';
//     puts(newStr);
// }

//TODO Count Vowels

// int countVowels(char str[]);
// int main(){
//     char str[100] = "Hello";
//     countVowels(str);
// }
// int countVowels(char str[]){
//     int n=5;
//     int count =0;
//     for(int i=0;str[i] != '\0';i++){
//         if(str[i] == 'a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'){
//             count += 1;
//         }
//     }
//     printf("%d",count);
// }

//TODO Check whether a ch is in string or not.

// int main(){
//     char str[100];
//     scanf("%s\n",str);
//     char ch;
//     scanf("%c",&ch);

//     for(int i=0;i<=str[i]!='\0';i++){
//         if(str[i] == ch){
//             printf("Present");
//             return 0;
//         }
//     }
//     printf("Not Present");
//     return 0;
// }

// #include<stdio.h>
// int main()
// {
// 	printf(5 + "Good CodeQuotient");  //CodeQuotient
// 	return 0; 
// }

//Todo Convert to uppercase

// int main(){
//     char str[100] = "helloworld";
//     for(int i=0;i<strlen(str);i++){
//         if(str[i]>='a' && str[i]<='z'){
//             str[i] = str[i] - 32;
//         }
//     }
//     printf("%s",str);
// }

//todo  Convert to lowercase

// int main(){
//     char str[100] = "HElLoWorlD";
//     for(int i=0;i<strlen(str);i++){
//         if(str[i]>='A' && str[i]<='Z'){
//             str[i] = str[i] + 32;
//         }
//     }
//     printf("%s",str);
// }

//Todo Reverse a String

// int main(){
//     char word[100] = "code";
//     int n = strlen(word);
//         int st = 0,end = n-1;
//         while(st<end){
//             char ch = word[st];
//             word[st] = word[end];
//             word[end] = ch;
//             st++;
//             end--;
//         }
//     printf("%s",word);
// }

//todo Valid Palindrome

// int main(){
//     char word[] = "madam";
//     int n = strlen(word);
//     int isPalindrome = 1;

//     int st = 0,end = n-1;
//     while(st<end){
//         if(word[st] != word[end]){
//             isPalindrome = 0;
//         }
//         st++;
//         end--;
//     }
//     if(isPalindrome){
//         printf("Valid Palindrome");
//     } else {
//         printf("Not Valid Palindrome");
//     }
//     return 0;
// }

//todo Valid Anagram

// int main() {
//     char str1[] = "anagram";
//     char str2[] = "nagaram";
//     int count[26] = {0};  // only for a-z
//     int isAnagram = 1;

//     if (strlen(str1) != strlen(str2)) {
//         printf("Not Anagram");
//         return 0;
//     }

//     for (int i = 0;i<strlen(str1); i++) {
//         count[str1[i] - 'a']++;
//     }

//     for (int i = 0; i <strlen(str2); i++) {
//         if (count[str2[i]-'a'] == 0) {
//             isAnagram = 0;
//             break;
//         }
//         count[str2[i]-'a']--;
//     }

//     if (isAnagram)
//         printf("Anagram");
//     else
//         printf("Not Anagram");

//     return 0;
// } 

