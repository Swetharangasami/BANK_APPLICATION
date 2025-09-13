void login()
{
    s:

		printf("*************LOGIN****************\n");
		printf("enter username:");
		scanf("%s",application.user_name_2);
		if(strcmp(application.user_name_1,application.user_name_2)==0)
		{
			printf("*******************CORRECT USERNAME*******************\n");
			printf("enter password:");

	        scanf("%s",application.password_2);
	        if(strcmp(application.password_1,application.password_2)==0)
			{
                printf("*******************CORRECT PASSWORD**********************\n");

               	if((strcmp(application.user_name_1,application.user_name_2)==0)&&(strcmp(application.password_1,application.password_2)==0))

				   {
                    printf("************MATCHED***********\n");
                printf("CHOICE 1 = MEMBER'S INFORMATION , CHOICE 2 = DEPOSIT , CHOICE 3 = WITHDRAW , CHOICE 4 = LOGOUT\n");

                    printf("enter choice:");
                    scanf("%d",&application.choice);
                    if(application.choice==1)
					{
						printf("**********MEMBER'S INFORMATION***********\n");
						details();

					}
					if(application.choice==2)
					{
						printf("**********DEPOSIT***********\n");
						printf("enter amount to be deposited:\n");
						scanf("%d",&application.deposit);
                        application.available_balance=(application.amount+application.deposit);
                        printf(" available_balance=%d\n",application.available_balance);

					}
					if(application.choice==3)
					{
						printf("**********WITHDRAW***********\n");
						printf("enter amount to be withdrawal:\n");
						scanf("%d",&application.withdraw);
                        application.available_balance=(application.amount-application.withdraw);
                        printf(" available_balance=%d\n",application.available_balance);


					}
					if(application.choice==4)
					{
						printf("***********LOGOUT***********\n");
						goto s;


					}
				   }
			}

	             else
			     {
				  printf("NOT MATCHED\n");
				  login();
			     }



    }
}

