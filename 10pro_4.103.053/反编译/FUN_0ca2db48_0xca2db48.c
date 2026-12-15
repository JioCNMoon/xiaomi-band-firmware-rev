// FUN_0ca2db48 @ 0xca2db48  (thumb)

int * FUN_0ca2db48(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0x164);
  if (piVar5 == (int *)0x0) {
    FUN_0ca2d04c(0x2ccfa354,0xa4);
    return (int *)0x0;
  }
  piVar3 = (int *)piVar5[1];
  if (piVar3 == (int *)0x0) {
    iVar1 = FUN_0ca2d01c(*(int *)(param_1 + 0xdc) * 100);
    iVar4 = 0;
    if (iVar1 == 0) {
      if (iRam200ee68c << 1 < 0) {
        FUN_0ca4ef40(6,0,0x2ccfa384);
      }
    }
    else {
      do {
        iVar2 = *(int *)(param_1 + 0xdc) * iVar4;
        iVar4 = iVar4 + 1;
        *(int *)(iVar1 + iVar2) = *(int *)(param_1 + 0xdc) + iVar2 + iVar1;
      } while (iVar4 != 99);
      *(int *)(iVar1 + *(int *)(param_1 + 0xdc) * 99) = piVar5[1];
      piVar5[1] = iVar1;
      piVar5[2] = piVar5[2] + 100;
      *piVar5 = *piVar5 + 100;
      piVar3 = (int *)FUN_0ca2d01c(8);
      if (piVar3 == (int *)0x0) {
        if (iRam200ee68c << 1 < 0) {
          FUN_0ca4ef40(6,0,0x2ccfa3b0);
        }
      }
      else {
        piVar3[1] = iVar1;
        *piVar3 = piVar5[3];
        iVar4 = iRam200ee68c;
        piVar5[3] = (int)piVar3;
        if (iVar4 << 0x1d < 0) {
          FUN_0ca4ef40(6,0,0x2ccfa3e0);
        }
      }
    }
    piVar3 = (int *)piVar5[1];
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  piVar5[1] = *piVar3;
  piVar5[2] = piVar5[2] + -1;
  return piVar3;
}


