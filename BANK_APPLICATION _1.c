#include<stdio.h>
#include<string.h>
#include "password.c"
#include "phone_number.c"
#include "display_details.c"
#include "registration.c"
#include "login.c"
void main()
{
    while(1)
    {
         printf("***************OPTION 1 = NEW REGISTRATION , OPTION 2 = LOGIN , OPTION 3 = EXIT APPLICATION*********************\n");
        printf("enter_option:");
        scanf("%d",&application.option);

        if(application.option==1)
        {

            registration();
        }

        if(application.option==2)
        {
            application.amount=1000;
            login();
        }
         if(application.option==3)
        {
            printf("********************************EXIT APPLICATION******************************\n");
            break;
        }
}
}




