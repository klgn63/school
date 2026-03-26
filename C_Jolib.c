#include <stdio.h>
#include <stdlib.h>
#include <string.h> 

int main() {
char buffer[100];
int D[2],Q[10],P[11] = {0};
int a = 0, len = 0, ct = 0, R = 0;

printf("나누려는 다항식을 입력하세요 (띄워쓰기로 구분, 엔터로 종료, 최대 11차)\n");
fgets(buffer, sizeof(buffer), stdin);
char* token = strtok(buffer, " \n");
while (token != NULL && ct < 11) {
        P[ct] = atoi(token); 
        ct++;
        token = strtok(NULL, " \n"); 
    }

printf("나누는 일차식을 입력하세요 (띄워쓰기로 구분)\n");
for(int i=0; i<2;i++) {
    scanf("%d",&D[i]);
}
len = ct;

a = D[1] * -1;
Q[0] = P[0];

for(int k=1;k<len;k++) {
    Q[k] = Q[k-1]*a + P[k];
}
R = Q[len-1];
printf("몫 :");
for (int i=0;i<len-1;i++) {
printf("%dx^%d ", Q[i], len-1-i);
}
printf("\n 나머지 : %d\n", R);
printf("P(x) = (%dx + (%dx)) (",D[0],D[1]);
for (int i=0;i<len-1;i++) {
if (i != 0) printf("+ %dx^%d ", Q[i], len-1-i);
else printf("%dx^%d ", Q[i], len-1-i);
}
printf(") + %d \n",R);
}