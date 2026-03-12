#include <stdio.h>


int compare(int n1,int n2){

if(n1>n2)

{printf("%d est plus grand que %d\n",n1,n2);}

else if(n2>n1)

{printf("%d est plus grand que %d\n",n2,n1);}

else
 
{printf("%d et %d sont egaux\n",n1,n2);}

return 0;
}
