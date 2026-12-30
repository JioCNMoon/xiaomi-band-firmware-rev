// FUN_0c2fefb2 @ 0xc2fefb2  (thumb)

int * FUN_0c2fefb2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  iVar2 = *(int *)(param_1 + 0xdb8);
  if (iVar2 < 1) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar4 = *(int **)(param_1 + 0xdb4);
    iVar1 = 0;
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0) {
        return piVar5;
      }
      iVar1 = iVar1 + 1;
      piVar5 = piVar5 + 7;
    } while (iVar2 != iVar1);
    piVar5 = (int *)0x0;
    piVar3 = piVar4 + iVar2 * 7;
    iVar2 = -1;
    do {
      if (((*piVar4 != 0) && (piVar4[5] == 0)) && ((piVar4[2] < iVar2 || (piVar5 == (int *)0x0)))) {
        iVar2 = piVar4[2];
        piVar5 = piVar4;
      }
      piVar4 = piVar4 + 7;
    } while (piVar3 != piVar4);
    FUN_0c2fed8e(piVar5,1,piVar3,piVar4,param_4);
  }
  return piVar5;
}


