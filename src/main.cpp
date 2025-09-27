#include <iostream>
#include "../include/service_info.h"


int main(int argc,char** argv){

    float A[N1][N2],B[N1],C[N1],Y[N1][N2];
    
    for(int i=0;i<N1;i++){
        B[i]=i+1;
        for(int j=0;j<N2;j++){
            A[i][j]=(i+j+1);
        }
    }

    for(int x=0;x<N1;x++){
        C[x]=0;
        for(int k=0;k<N2;k++){
            C[x]+=B[x]*A[x][k];
        }

    }
    
    for(int u=0;u<N1;u++){
        for(int e=0;e<N2;e++){
            Y[u][e]=(S1+S2)*B[e]+A[u][e]/C[e];
            printf("%.3f\t",Y[u][e]);
        }
        printf("\n");
    }



    return 0;
}