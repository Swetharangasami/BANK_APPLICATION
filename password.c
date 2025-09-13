struct Bank
{
char name[10];
char DOB[10];
char gender[10];
char account_number[20];
char mail_id[50];
char phone_num[15];
char user_name_1[10];
char user_name_2[10];
char password_1[10];
char password_2[10];
int option;
int match;
int choice;
int amount;
int withdraw;
int deposit;
int available_balance;
int loop,num,splch,count,lower,upper;


}application;
void password()
{
   application.count=0 , application.upper=0 , application.lower=0 , application.num=0 , application.splch = 0;int loop;

                for( loop=0; application.password_1[loop]!='\0'; loop++)
                {
                    application.count++;
                    if(application.password_1[loop] >= 'a' && application.password_1[loop] <= 'z')
                        application.lower++;
                    else if(application.password_1[loop] >= 'A' && application.password_1[loop] <= 'Z')
                        application.upper++;
                    else if(application.password_1[loop] >= '0' && application.password_1[loop] <= '9')
                        application.num++;
                    else
                        application.splch++;
                }

                printf("count=%d\n", application.count);

}
