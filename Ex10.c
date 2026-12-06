#include <stdio.h>
#include <string.h>
#include <ctype.h>
void displayTips();
void passwordChecker();
void cyberQuiz();
int calculateScore(int score);
int factorial(int n);
void saveResult(char name[], int score);
int main()
{
 int choice;
 char name[50];
 printf("=================================\n");
 printf(" CYBER SECURITY AWARENESS SYSTEM\n");
 printf("=================================\n");
 printf("Enter your name: ");
 scanf("%49s", name);
 do
 {
 printf("\n------- MAIN MENU -------\n");
 printf("1. Cyber Security Tips\n");
 printf("2. Password Checker\n");
 printf("3. Cyber Security Quiz\n");
 printf("4. Recursive Function Demo\n");
 printf("5. Exit\n");
 printf("Enter your choice: ");
 scanf("%d", &choice);
 switch(choice)
 {
 case 1:
 displayTips();
 break;
 case 2:
 passwordChecker();
 break;
 case 3:
 cyberQuiz();
 break;
 case 4:
 printf("Factorial of 5 = %d\n", factorial(5));
 break;
 case 5:
 printf("Thank you for using our system!\n");
 break;
 default:
 printf("Invalid choice!\n");
 }
 } while(choice != 5);
 return 0;
}
void displayTips()
{
 printf("\n--- CYBER SECURITY TIPS ---\n");
 printf("1. Use strong passwords.\n");
 printf("2. Never share OTP.\n");
 printf("3. Avoid unknown links.\n");
 printf("4. Enable two-factor authentication.\n");
 printf("5. Update software regularly.\n");
}
void passwordChecker()
{
 char password[50];
 int i, upper = 0, lower = 0;
 int digit = 0, special = 0;
 printf("\nEnter a sample password: ");
 scanf("%49s", password);
 for(i = 0; password[i] != '\\0'; i++)
 {
 if(isupper((unsigned char)password[i]))
 upper = 1;
 else if(islower((unsigned char)password[i]))
 lower = 1;
 else if(isdigit((unsigned char)password[i]))
 digit = 1;
 else
 special = 1;
 }
 if(strlen(password) >= 8 &&
 upper && lower && digit && special)
 {
 printf("Password strength: Strong\n");
 }
 else
 {
 printf("Password strength: Needs improvement\n");
 printf("Use 8+ characters, uppercase, lowercase,\n");
 printf("numbers and special characters.\n");
 }
}
void cyberQuiz()
{
 int answers[3];
 int score = 0;
 int correct[] = {2, 1, 3};
 printf("\n--- CYBER SECURITY QUIZ ---\n");
 printf("\n1. What is phishing?\n");
 printf("1. Gaming 2. Online fraud 3. Coding\n");
 scanf("%d", &answers[0]);
 printf("\n2. Should you share your OTP?\n");
 printf("1. No 2. Yes 3. Sometimes\n");
 scanf("%d", &answers[1]);
 printf("\n3. What protects an account?\n");
 printf("1. Weak password 2. Unknown links 3. Strong password\n");
 scanf("%d", &answers[2]);
 for(int i = 0; i < 3; i++)
 {
 if(answers[i] == correct[i])
 score++;
 }
 printf("\nYour Score: %d / 3\n", score);
 calculateScore(score);
 printf("Bitwise score check: %d\n", score & 1);
 saveResult("Student", score);
}
int calculateScore(int score)
{
 if(score == 3)
 printf("Excellent! Cyber Safety Expert!\n");
 else if(score >= 2)
 printf("Good! Keep learning.\n");
 else
 printf("Learn more about Cyber Security.\n");
 return score;
}
int factorial(int n)
{
 if(n == 0)
 return 1;
 return n * factorial(n - 1);
}
void saveResult(char name[], int score)
{
 FILE *fp;
 fp = fopen("result.txt", "a");
 if(fp == NULL)
 {
 printf("File opening error!\n");
 return;
 }
 fprintf(fp, "Name: %s | Score: %d/3\n",
 name, score);
 fclose(fp);
 printf("Result saved successfully!\n");
}

OUTPUT 
=================================
 CYBER SECURITY AWARENESS SYSTEM
=================================
Enter your name: Student
------- MAIN MENU -------
1. Cyber Security Tips
2. Password Checker
3. Cyber Security Quiz
4. Recursive Function Demo
5. Exit
Enter your choice: 1
--- CYBER SECURITY TIPS ---
1. Use strong passwords.
2. Never share OTP.
3. Avoid unknown links.
4. Enable two-factor authentication.
5. Update software regularly.
------- MAIN MENU -------
1. Cyber Security Tips
2. Password Checker
3. Cyber Security Quiz
4. Recursive Function Demo
5. Exit
Enter your choice: 2
Enter a sample password: Cyber@123
Password strength: Strong
------- MAIN MENU -------
1. Cyber Security Tips
2. Password Checker
3. Cyber Security Quiz
4. Recursive Function Demo
5. Exit
Enter your choice: 3
--- CYBER SECURITY QUIZ ---
1. What is phishing?
1. Gaming 2. Online fraud 3. Coding
2
2. Should you share your OTP?
1. No 2. Yes 3. Sometimes
1
3. What protects an account?
1. Weak password 2. Unknown links 3. Strong password
3
Your Score: 3 / 3
Excellent! Cyber Safety Expert!
Bitwise score check: 1
Result saved successfully!
------- MAIN MENU -------
1. Cyber Security Tips
2. Password Checker
3. Cyber Security Quiz
4. Recursive Function Demo
5. Exit
Enter your choice: 4
Factorial of 5 = 120
------- MAIN MENU -------
1. Cyber Security Tips
2. Password Checker
3. Cyber Security Quiz
4. Recursive Function Demo
5. Exit
Enter your choice: 5
Thank you for using our system!
