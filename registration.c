void registration()
{


            printf("*******************************NEW REGISTRATION*************************************\n");
            printf("enter name:");
            scanf("%s",application.name);
            printf("enter DOB:");
            scanf("%s",application.DOB);
            printf("enter gender:");
            scanf("%s",application.gender);
            strcpy(application.account_number,"1234567890123456");
            while(1)
            {
            printf("enter phone number:");
            scanf(" %s",&application.phone_num);
            phone();
            if(application.count==10 && application.num==10)
            {
                printf("*****************VALID***************\n");
                break;
            }
            else
            {
                printf("*********************WRONG TRY AGAIN************************\n");
            }

            }
            printf("enter user_name_1:");
            scanf("%s",application.user_name_1);

            while(1)
            {
                printf("enter password_1:");
                scanf("%s",application.password_1);
                password();

                if(application.count >= 8 && application.lower >= 2 && application.upper >= 2 && application.num >= 2 && application.splch >= 1)
                {
                    printf("******************STRONG PASSWORD******************\n");
                    break;
                }
                else
                    printf("***************WRONG TRY AGAIN*****************\n");

}
}



