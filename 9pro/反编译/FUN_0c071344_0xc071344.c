// FUN_0c071344 @ 0xc071344  (thumb)

int FUN_0c071344(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)(iRam200b11d0 + 8);
  if (piVar5 != (int *)0x0) {
    piVar5 = piVar5 + 0x1b;
  }
  if ((param_1 == (int *)0x0) || (piVar1 = (int *)FUN_0c0711f4(0x28), piVar1 == (int *)0x0)) {
    iVar4 = -0x16;
  }
  else {
    iVar4 = param_1[1];
    iVar2 = param_1[2];
    iVar3 = param_1[3];
    *piVar1 = *param_1;
    piVar1[1] = iVar4;
    piVar1[2] = iVar2;
    piVar1[3] = iVar3;
    iVar4 = param_1[5];
    iVar2 = param_1[6];
    iVar3 = param_1[7];
    piVar1[4] = param_1[4];
    piVar1[5] = iVar4;
    piVar1[6] = iVar2;
    piVar1[7] = iVar3;
    iVar4 = param_1[9];
    piVar1[8] = param_1[8];
    piVar1[9] = iVar4;
    iVar4 = FUN_0c069e40(piVar5 + 2);
    if (iVar4 < 0) {
      FUN_0c0707a4(piVar1);
    }
    else {
      iVar4 = *piVar5;
      *piVar1 = iVar4;
      if (iVar4 == 0) {
        piVar5[1] = (int)piVar1;
      }
      *piVar5 = (int)piVar1;
      FUN_0c069ed4(piVar5 + 2);
      iVar4 = 0;
    }
  }
  return iVar4;
}


