/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

#define WHI 0
#define GRE 1
#define RED 2
#define BLU 3
#define ORA 4
#define YEL 5

/*typedef struct CornerPiece {
    char colors[3]; //U,R,L
} CornerPiece;

typedef struct EdgePiece {
    char colors[2] //U,D
} EdgePiece;*/

typedef struct State {
    char cornerPieces[8][3]; //ULB,URB,URF,ULF,(same bottom)DLB,DRB,DRF,DLF
    char edgePieces[12][2]; //U(B,R,F,L),M(LB,RB,FR,FL),D(B,R,F,L)
} CubeState;

CubeState genSolvedCubeState() {
    return (CubeState){
        .cornerPieces = {
            {WHI,ORA,BLU},{WHI,BLU,RED},{WHI,RED,GRE},{WHI,GRE,ORA},
            {YEL,BLU,ORA},{YEL,RED,BLU},{YEL,GRE,RED},{YEL,ORA,GRE}
        },
        .edgePieces = {
            {WHI,BLU},{WHI,RED},{WHI,GRE},{WHI,ORA},
            {ORA,BLU},{BLU,RED},{RED,GRE},{GRE,ORA},
            {YEL,BLU},{YEL,RED},{YEL,GRE},{YEL,ORA}
        }
    };
}

void printCubeState(CubeState cs) {
    //extend from GREN
    printf("   %d%d%d\n",cs.cornerPieces[0][0],cs.edgePieces[0][0],cs.cornerPieces[1][0]);
    printf("   %d%d%d\n",cs.edgePieces[3][0],WHI,cs.edgePieces[1][0]);
    printf("   %d%d%d\n",cs.cornerPieces[3][0],cs.edgePieces[2][0],cs.cornerPieces[2][0]);
    
    printf("%d%d%d",cs.cornerPieces[0][1],cs.edgePieces[3][1],cs.cornerPieces[3][2]);
    printf("%d%d%d",cs.cornerPieces[3][1],cs.edgePieces[2][1],cs.cornerPieces[2][2]);
    printf("%d%d%d",cs.cornerPieces[2][1],cs.edgePieces[1][1],cs.cornerPieces[1][2]);
    printf("%d%d%d\n",cs.cornerPieces[1][1],cs.edgePieces[0][1],cs.cornerPieces[0][2]);
    
    printf("%d%d%d",cs.edgePieces[4][0],ORA,cs.edgePieces[7][1]);
    printf("%d%d%d",cs.edgePieces[7][0],GRE,cs.edgePieces[6][1]);
    printf("%d%d%d",cs.edgePieces[6][0],RED,cs.edgePieces[5][1]);
    printf("%d%d%d\n",cs.edgePieces[5][0],BLU,cs.edgePieces[4][1]);
    
    printf("%d%d%d",cs.cornerPieces[4][2],cs.edgePieces[11][1],cs.cornerPieces[7][1]);
    printf("%d%d%d",cs.cornerPieces[7][2],cs.edgePieces[10][1],cs.cornerPieces[6][1]);
    printf("%d%d%d",cs.cornerPieces[6][2],cs.edgePieces[9][1],cs.cornerPieces[5][1]);
    printf("%d%d%d\n",cs.cornerPieces[5][2],cs.edgePieces[8][1],cs.cornerPieces[8][1]);
    
    printf("   %d%d%d\n",cs.cornerPieces[7][0],cs.edgePieces[10][0],cs.cornerPieces[6][0]);
    printf("   %d%d%d\n",cs.edgePieces[11][0],YEL,cs.edgePieces[9][0]);
    printf("   %d%d%d\n",cs.cornerPieces[4][0],cs.edgePieces[8][0],cs.cornerPieces[5][0]);
}

void cpyCorner(char original[3], char *copy[3]) {
    for(int i = 0; i < 3;i++) {*copy[i] = original[i]}
} 
void cpyEdge(char original[2], char *copy[2]) {
    for(int i = 0; i < 2;i++) {*copy[i] = original[i]}
} 

CubeState rotateUC(CubeState cs) {
    char tempCor[3]; cpyCorner(cs.cornerPieces[0], &tempCor);
    char tempEd[2]; cpyEdge(cs.edgePieces[0], &tempEd);
    for(int i = 0; i < 4;i++) {
        
    }
}

int main()
{
    CubeState cube = genSolvedCubeState();
    printCubeState(cube);
    return 0;
}
