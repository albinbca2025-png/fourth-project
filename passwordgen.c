#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<string.h>
#include<ctype.h>
int main ()
{
char username[100];
char password[100];
int i ;
printf("Enter your username please : ");
scanf("%99s",username);
srand(time(0));
// generate 5 passwords
 for(i = 0; i < 5; i++)
 {
// taking letters from username

password[0] = toupper(username[3]);
password[1] = toupper(username[2]);
password[2] = toupper(username[6]);
password[3] = toupper(username[1]);


// taking a random number from 10 to 99
  int num = rand()%9999+99;

// taking a symbol
char symbol[] = "!@#$%^&*()-_=+[]{}<>?/|";
char sym = symbol[rand()%24];

//combining
snprintf(password + 3, sizeof(password) - 3, "%d%c", num, sym);
printf("Your recomended password is : %s\n",password);
}
return 0 ;
}




