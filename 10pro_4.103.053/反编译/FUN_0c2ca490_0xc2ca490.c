// FUN_0c2ca490 @ 0xc2ca490  (thumb)

int * FUN_0c2ca490(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 != (int *)0x0) {
    piVar4 = (int *)piVar2[param_2 + 0x50];
    piVar2 = piVar4;
    if (piVar4 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      do {
        if (*piVar2 == 0x200d3174) {
          iVar1 = (**(code **)(iRam200d31b8 + 0x20))(piVar2,param_1);
          if (iVar1 == 0) {
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)0x50;
          }
          FUN_0c296ea0(piVar4,piVar2,param_1);
          return piVar3;
        }
        piVar2 = (int *)piVar2[1];
      } while (piVar2 != (int *)0x0);
    }
  }
  return piVar2;
}


