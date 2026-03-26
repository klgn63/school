#include <stdio.h>
#include <stdlib.h>
#include <string.h> 
#include <stdbool.h> 
#include <math.h>    

void betterprint(double coef, int exp, bool is_first) {
    if (fabs(coef) < 1e-5) return;
    
    if (coef > 0 && !is_first) {
        printf(" + "); 
    } else if (coef < 0 && !is_first) {
        printf(" - "); 
    } else if (coef < 0 && is_first) {
        printf("-");   
    }

    double absc = fabs(coef); 
    if (fabs(absc - 1.0) > 1e-5 || exp == 0) {
        printf("%g", absc);
    }

    if (exp > 1) {
        printf("x^%d", exp); 
    } else if (exp == 1) {
        printf("x");         
    }
}

int main() {
    char buffer[100];
    int D[2], P[21] = {0};
    int len = 0, ct = 0, need = 0;
    double a = 0.0, Q[21] = {0.0}, R = 0.0;

    printf("나누려는 다항식을 입력하세요 (띄워쓰기로 구분, 엔터로 종료, 최대 20차)\n");
    fgets(buffer, sizeof(buffer), stdin);
    char* token = strtok(buffer, " \n");
    while (token != NULL && ct < 21) {
        P[ct] = atoi(token); 
        ct++;
        token = strtok(NULL, " \n"); 
    }

    printf("나누는 일차식을 입력하세요 (띄워쓰기로 구분)\n");
    for(int i = 0; i < 2; i++) {
        scanf("%d", &D[i]);
    }
    
    len = ct;
    if (D[0] != 1) {need = 1;}

    a = ((double)(D[1]) / D[0]) * -1; 
    Q[0] = P[0];
    
    for(int k = 1; k < len; k++) {
        Q[k] = Q[k-1] * a + P[k];
    }
    
    R = Q[len-1]; 

    if (D[0] != 1) {
        for(int k = 0; k < len - 1; k++) { 
            Q[k] = Q[k] / D[0];
        }
    }

    printf("\n==== 계산 결과 ====\n");

    printf("몫 : ");
    bool is_first_hang = true;
    for (int i = 0; i < len - 1; i++) {
        if (fabs(Q[i]) > 1e-5) {
            betterprint(Q[i], len - 2 - i, is_first_hang);
            is_first_hang = false;
        }
    }
    
    if (is_first_hang) printf("0"); 
        
    printf("\n나머지 : %g\n", R);

    printf("P(x) = (");
    betterprint(D[0], 1, true); 
    betterprint(D[1], 0, false);
    printf(") (");
        
    is_first_hang = true;
    for (int i = 0; i < len - 1; i++) {
        if (fabs(Q[i]) > 1e-5) {
            betterprint(Q[i], len - 2 - i, is_first_hang);
            is_first_hang = false;
        }
    }
    if (is_first_hang) printf("0");
        
    if (R > 1e-9) printf(") + %g \n", R);
    else if (R < -1e-9) printf(") - %g \n", fabs(R));
    else printf(") \n"); 

    return 0;
}
