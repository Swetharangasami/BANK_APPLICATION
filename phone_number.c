void phone()
{
   application.count=0 , application.num=0;int loop;

                for(loop=0; application.phone_num[loop]!='\0'; loop++)
                {
                    application.count++;
                  if(application.phone_num[loop] >= '0' && application.phone_num[loop] <= '9')
                        application.num++;

                }

                printf("count=%d\n", application.count);

}
