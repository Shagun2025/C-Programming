#include<stdio.h>
// int main(){
//     int n;
//     printf("Enter a number:");
//     scanf("%d",&n);
//     printf("You entered %d",n);
//     return 0;
// }

// int main(){
//     int a,b;
//     float x,y;
//     scanf("%d,%d",&a,&b);
//     scanf("%f,%f",&x,&y);
//     printf("Sum is %d\n",a+b);
//     printf("Subtraction is %d\n",a-b);
//     printf("Multiplication is %d\n",a*b);
//     printf("Division is %d\n",a/b);
//     printf("Remainder is %d\n",a%b);
//     // printf("Modulo is %f",x%y);
//     printf("Sum is %f\n",x+y);
//     printf("Subtraction is %f\n",x-y);
//     printf("Multiplication is %f\n",x*y);
//     printf("Division is %f\n",x/y);
// }

// int main(){
//     float temp;
//     scanf("%f",&temp);
//     printf("Temp in kelvin is: %.2f\n", temp + 273.15);
//     printf("Temp in fahrenheit is: %.2f\n",(temp * (9/5))+32);
//     return 0;
// }

// int main(){
//     int age;
//     scanf("%d",&age);
//     if(age < 18){
//         printf("Cannot Vote");
//     } else {
//         printf("Can Vote");
//     }
// }

// int main(){
//     int a,b;
//     scanf("%d %d",&a,&b);
//     char op;
//     scanf(" %c",&op);
//     if(op == '+'){
//         printf("Sum is %d",a+b);
//     } else if (op == '-'){
//         printf("Subtraction is %d",a-b);
//     } else if(op == '*'){
//         printf("Multiplication is %d",a*b);
//     } else if(op == '/'){
//         if(b == 0){
//             printf("Division not possible");
//         } else{
//             printf("Division is: %d",a/b);
//         }
//     }
// }

// int main(){
//     int a,b,c;
//     scanf("%d %d %d",&a,&b,&c);
//     if(a>b && a>c){
//         printf("%d is greatest",a);
//     } else if (b>a && b>c){
//         printf("%d is greatest",b);
//     } else {
//         printf("%d is greatest",c);
//     }
// }

// int main(){
//     int pscore;
//     int years;
//     scanf("%d %d",&pscore,&years);
//     if (pscore < 0 || years <0){
//         printf("Wrong Input");
//         return 0;
//     }
//     if(pscore>=70 && years >3){
//         printf("Eligible for Bonus");
//     } 
//     else{
//         printf("Not Eligible");
//     }
//     return 0;
// }

// int main(){
//     int num;
//     scanf("%d",&num);
//     if(num>50){
//         printf("Green");
//     }
//     else if(num <= 50 && num > 20){
//         printf("Yellow");
//     }
//     else if(num <= 20 && num >= 0){
//         printf("Red");
//     } else{
//         printf("Not Valid");
//     }
// }

// int main(){
//     float amount;
//     scanf("%f",&amount);
//     if(amount >= 5000){
//         printf("20%%\n");
//         printf("%.0f",amount - 0.20*amount);
//     } else if(amount < 5000 && amount >= 2000){
//         printf("10%%\n");
//         printf("%.0f",amount - 0.10*amount);
//     } else {
//         printf("No discount");
//     }
// }

// int main(){
//     int sub1,sub2,sub3,sub4,sub5;
//     scanf("%d %d %d %d %d",&sub1,&sub2,&sub3,&sub4,&sub5);
//     float perc = (sub1+sub2+sub3+sub4+sub5)/5;
//     if(perc>=85){
//         printf("%.3f%%\n",perc);
//         printf("A");
//     } else if(perc<85 && perc>=70){
//         printf("%.3f%%\n",perc);
//         printf("B");
//     } else if(perc<70 && perc>=60){
//         printf("%.3f%%\n",perc);
//         printf("C");
//     } else if(perc<60 && perc>=50){
//         printf("%.3f%%\n",perc);
//         printf("D");
//     } else if(perc<50 && perc>=40){
//         printf("%.3f%%\n",perc);
//         printf("E");
//     } else{
//         printf("%.3f%%\n",perc);
//         printf("F");
//     }
// }

// int main(){
//     int unit1,unit2,unit3;
//     scanf("%d %d %d",&unit1,&unit2,&unit3);
//     int total_units = (unit1+unit2+unit3)*24;
//     if(total_units>=300){
//         printf("%d\n",total_units);
//         printf("High Usage");
//     } else if(total_units<300 && total_units>=150){
//         printf("%d\n",total_units);
//         printf("Moderate Usage");
//     } else{
//         printf("%d\n",total_units);
//         printf("Low Usage");
//     }
// }

// int main(){
//     int cal1,cal2,cal3,cal4;
//     scanf("%d %d %d %d",&cal1,&cal2,&cal3,&cal4);
//     int avg = (cal1+cal2+cal3+cal4)/4;
//     if(avg >=500){
//         printf("Excellent");
//     } else if(avg>=300){
//         printf("Good");
//     } else{
//         printf("Need Improvement");
//     }
// }

// int main(){
//     int item_sold;
//     int stock_initial;
//     for(int i=1;i<=3;i++){
//         scanf("%d %d",&item_sold,&stock_initial);
//         int stock_left = stock_initial-item_sold;
//         if(stock_left<30){
//             printf("%d Need to refill",stock_left);
//         } else if(stock_left >= 30){
//             printf("%d No Need\n",stock_left);
//         }
//     } 
// }

// int main(){
//     float m1,m2,m3,m4,m5,m6;
//     scanf("%f %f",&m1,&m2);
//     scanf("%f %f",&m3,&m4);
//     scanf("%f %f",&m5,&m6);

//     int avg_1 = m2-m1;
//     int avg_2 = m4-m3;
//     int avg_3 = m6-m5;

//     if(avg_1 != 0){
//         printf("%d ",avg_1);
//         printf("No Need\n");
//     }
//     else{
//         printf("%d ",avg_1);
//         printf(" Need to refill\n");
//     }
//     if(avg_2 != 0){
//         printf("%d ",avg_2);
//         printf("No Need\n");
//     }
//     else{
//         printf("%d ",avg_2);
//         printf(" Need to refill\n");
//     }
//     if(avg_3 != 0){
//         printf("%d ",avg_3);
//         printf("No Need\n");
//     }
//     else{
//         printf("%d ",avg_3);
//         printf(" Need to refill");
//     }
//     return 0;
// }

// int main(){
//     float basic_pay,HRA,DA,gross_sal,total_sal,net_sal;
//     scanf("%f",&basic_pay);
//     HRA = 0.2 * basic_pay;
//     DA = 0.1 * basic_pay;
//     gross_sal = basic_pay+HRA+DA;
//     if(gross_sal>=50000){
//         total_sal = 0.15*gross_sal;
//     } else {
//         total_sal = 0.05*gross_sal;
//     }
//     net_sal = gross_sal+ total_sal;
//     printf("%.0f",net_sal);
// }

// int main(){
//     int a = 10;
//     int b = 5;
//     a += b;
//     printf("%d\n",a);
//     a -= b;
//     printf("%d\n",a);
//     a *= b;
//     printf("%d\n",a);
//     a /= b;
//     printf("%d\n",a);
//     a %= b;
//     printf("%d\n",a);
// }

// int main(){
//     int a=3;
//     int b=5;
//     int c=4;
//     (a>b && a>c)?printf("%d is greatest",a):(b>c)?printf("%d is greatest",b):printf("%d is greatest",c);
// }

// int main(){
//     float temp,humidity,pressure,avg;
//     scanf("%f",&temp);
//     scanf("%f",&humidity);
//     scanf("%f",&pressure);
//     avg = (temp,humidity,pressure,(temp+humidity+pressure)/3);
//     printf("Average: %.2f",avg);
//     return 0;
// }

// int main(){
//     float init_batt,fin_batt,drain;
//     scanf("%f",&init_batt);
//     scanf("%f",&fin_batt);
//     drain = ((init_batt-fin_batt)/init_batt)*100;
//     printf("%.0f",drain);
//     (drain>60)?printf("High drain"):(drain<=60 && drain>30)?printf("Moderate drain"):printf("Low Drain");
// }

// int main(){
//     int salary,grocery,elec,veh,loan,other,saving,sal_per_week,sav_per_week;
//     scanf("%d",&salary);
//     scanf("%d",&grocery);
//     scanf("%d",&elec);
//     scanf("%d",&veh);
//     scanf("%d",&loan);
//     scanf("%d",&other);
//     saving = salary - (grocery+elec+veh+loan+other);
//     sav_per_week = saving/4;
// }

// int main(){
//     int sub1,sub2,sub3,sub4,sub5;
//     float avg;
//     scanf("%d %d %d %d %d",&sub1,&sub2,&sub3,&sub4,&sub5);
//     avg = (sub1+sub2+sub3+sub4+sub5)/5;
//     printf("%.2f\n",avg);
//     switch((int)avg/10){
//         case 10: 
//         case 9:
//         printf("Grade A");
//         break;
//         case 8:
//         case 7:
//         printf("Grade B");
//         break;
//         case 6:
//         case 5:
//         printf("Grade C");
//         break;
//         case 4:
//         case 3:
//         printf("Grade D");
//         break;
//         case 2:
//         case 1:
//         printf("Grade E");
//         break;
//         default:
//         printf("Invalid");
//     }
// }

// int main(){
//     int main_grid_failure,battery_low,emergency_override;
//     scanf("%d %d %d",&main_grid_failure,&battery_low,&emergency_override);
//     if(main_grid_failure != 0 && battery_low != 0){
//         printf("Backup generator on");
//     } else if(emergency_override != 0) {
//         printf("backup generator on");
//     } else{
//         printf("backup generator off");
//     }
// }

// int main(){
//     float pur_amt;
//     scanf("%f",&pur_amt);
//     (pur_amt>=500)?printf("%.2f",pur_amt*0.05):printf("%.2f",pur_amt*0.15);
// }

// int main(){
//     char grade_rank;
//     scanf("%c",&grade_rank);
//     switch(grade_rank){
//         case 'A':
//         printf("Excellent");
//         break;
//         case 'B':
//         case 'C':
//         printf("Good");
//         break;
//         default:
//         printf("Invalid Case");
//     }
// }

// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter number:");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         printf("%d\n",i);
//     }
//     return 0;
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     printf("Even Numbers:");
//     for(int i=1;i<=n;i++){
//         if(i%2 == 0){
//             printf("%d ",i);
//         }
//     }
//     printf("\n");
//     printf("Odd Numbers:");
//     for(int i=1;i<=n;i++){
//         if(i%2 != 0){
//             printf("%d ",i);
//         }
//     }
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     int sum = 0;
//     for(int i=1;i<=n;i++){
//         printf("%d ",i);
//         sum += i;
//     }
//     printf(": %d\n",sum);

//     int even_sum = 0;

//     for(int i=1;i<=n;i++){
//         if(i%2 == 0){
//             printf("%d ",i);
//             even_sum += i;
//         }
//     }
//     printf(": %d\n",even_sum);

//     int odd_sum = 0;

//     for(int i=1;i<=n;i++){
//         if(i%2 != 0){
//             printf("%d ",i);
//             odd_sum += i;
//         }
//     }
//     printf(": %d\n",odd_sum);
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=10;i++){
//         printf("%d X %d = %d\n",n,i,n*i);
//     }
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     int fact = 1;
//     for(int i=1;i<=n;i++){
//         fact *= i;
//     }
//     printf("%d",fact);
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     int sum = 0;
//     for(int i=1;i<n;i++){
//         if(n%i == 0){
//             sum += i;
//         }
//     }
//     if(sum == n){
//         printf("Yes");
//     } else {
//         printf("No");
//     }
// }

// int main(){
//     int i=1;
//     int n;
//     scanf("%d",&n);
//     while(i<=n){
//         printf("%d ",i);
//         i++;
//     }
//     i =1;
//     printf("\nOdd Numbers:");
//     while(i<=n){
//         if(i%2 != 0){
//             printf("%d ",i);
//         }
//         i++;
//     }
//     i=1;
//     printf("\nEven Numbers:");
//     while(i<=n){
//         if(i%2 == 0){
//             printf("%d ",i);
//         }
//         i++;
//     }  
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     int i=1;
//     do{
//         printf("%d ",i);
//         i++;
//     } while(i<=n);
//     i = 1;
//     printf("\nEven Numbers:");
//     do{
//         if(i%2==0){
//             printf("%d ",i);
//         }
//         i++;
//     } while(i<=n);
//     i = 1;
//     printf("\nOdd Numbers:");
//     do{
//         if(i%2!=0){
//             printf("%d ",i);
//         }
//         i++; 
//     } while(i<n);
// }

// int main(){
//     char ch = 'A';
//     while(ch <='Z'){
//         printf("%c ",ch);
//         ch++;
//     }
//     printf("\n");
//     char chr = 'a';
//     while(chr <='z'){
//         printf("%c ",chr);
//         chr++;
//     }
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     int i=1;
//     int fact=1;
//     while(i<=n){
//         fact *= i;
//         i++;
//     }
//     printf("%d\n",fact);
//     i = 1;
//     int sum = 0;
//     while(i<n){
//         if(n%i == 0){
//             sum += i;
//         }
//         i++;
//     }
//     if(sum == n){
//         printf("Yes,it is a perfect number");
//     } else {
//         printf("No,it is not a perfect number");
//     }
// }

// int main(){
//     int n;
//     char ch;
//     do{
//     scanf("%d",&n);
//     if(n>0){
//         printf("Positive Number\n");
//     } else if(n<0){
//         printf("Negative Number\n");
//     } else {
//         printf("Zero\n");
//     }
//     printf("Want to check another Number?\n");
//     scanf(" %c",&ch);
//     } while(ch == 'Y'||ch=='y'); 
// }
   
// *Print all prime numbers from 1 to n

// int main(){
//     int n;
//     int isPrime;
//     scanf("%d",&n);
//     for(int i=2;i<=n;i++){
//         isPrime = 1;
//         for(int j=2;j<i;j++){
//             if(i%j==0){
//                 isPrime = 0;
//                 break;
//             }
//         }
//         if(isPrime){
//             printf("%d\n",i);
//         }
//     }
//     return 0;
// }

// * Print all leap years from n to 2026
// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=n;i<=2026;i++){
//         if((i%4 == 0 && i%100 != 0)||(i%400 == 0)){
//             printf("%d\n",i);
//         }
//     }
//     return 0;
// }

// *HCF of two numbers

// int main(){
//     int a,b,temp;
//     scanf("%d %d",&a,&b);
//     while(b!= 0){
//         temp = b;
//         b = a%b;
//         a = temp;
//     }
//     printf("HCF: %d",a);
//     return 0;
// }

// *LCM of two numbers

// int main(){
//     int a,b,x,y,temp,hcf,lcm;
//     scanf("%d %d",&a,&b);
//     x = a;
//     y = b;
//     while(y!=0){
//         temp = y;
//         y = x%y;
//         x = temp;
//     }
//     hcf = x;
//     lcm = (a*b)/hcf;
//     printf("%d",lcm);

// }

// *Palindrome 

// int main(){
//     int n;
//     scanf("%d",&n);
//         int num = n;
//         int rev = 0;
//         while(num>0){
//             int digit = num%10;
//             rev = rev*10 + digit;
//             num /= 10;
//         }
//         if(rev == n){
//             printf("Palindrome");
//         } else {
//             printf("Not Palindrome");
//         }
// }

// *Armstrong
// #include <math.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     int num = n;
//     int count = 0;
//     if(n==0){
//         count =1;
//     }
//     while(num!=0){
//         count ++;
//         num /= 10;
//     }
//     num = n;
//     int sum = 0;
//     while(num != 0){
//         int digit = num%10;
//         int power = 1;

//         for (int i = 0; i < count; i++) {
//             power *= digit;
//         }

//         sum += power;
//         num /= 10;
//     }
//     if(sum == n){
//         printf("Armstrong number");
//     } else {
//         printf("Not an armstrong number");
//     }
// }

//todo Sum of first and last digit

// int main(){
//     int n;
//     scanf("%d",&n);

//     int num = n;
//     int last = num%10;
//     printf("Last digit = %d\n",last);

//     int numb = n;
//     while(numb>10){
//         numb/= 10;
//     }
//     int first = numb;
//     printf("First digit = %d\n",first);

//     printf("sum = %d",last+first);
//     return 0;
// }

//todo Sum of second and second last digit

// int main(){
//     int n;
//     scanf("%d",&n);

//     int num = n;
//     int sec_last = (num/10)%10;
//     printf("Sec last digit = %d\n",sec_last);

//     int numb = n;
//     while(numb>100){
//         numb/=10;
//     }
//     int sec_digit = numb%10;
//     printf("Sec digit = %d\n",sec_digit);

//     int sum = sec_digit + sec_last;
//     printf("Sum of sec and sec last digit is :\n%d",sum);
//     return 0;
// }