#include <stdio.h>
int main(){
//tenery operator
int voteage =19;
char eligibility ='E';
char ineligibility ='N';
int result = (voteage>=18)?eligibility:ineligibility;
printf("%c",result);
return 0;
}
