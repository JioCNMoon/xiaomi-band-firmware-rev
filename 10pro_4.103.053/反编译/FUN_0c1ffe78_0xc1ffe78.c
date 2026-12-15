// FUN_0c1ffe78 @ 0xc1ffe78  (thumb)

int * FUN_0c1ffe78(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = (int *)FUN_0c1fe5d8(param_1,param_2,0,param_4,param_4);
  if (param_1 == 0) {
    return (int *)0x0;
  }
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar4 = piVar1;
  if (piVar1 == *(int **)(param_1 + 8)) {
    iVar2 = *piVar1;
    if (iVar2 != 0) goto LAB_0c1ffe98;
LAB_0c1ffeb8:
    *(int *)(param_1 + 8) = *piVar4;
  }
  else {
    *(int *)piVar1[1] = *piVar1;
    iVar2 = *piVar1;
    if (iVar2 == 0) {
      piVar3 = *(int **)(param_1 + 8);
      if (piVar3 == piVar1) goto LAB_0c1ffeb8;
    }
    else {
LAB_0c1ffe98:
      *(int *)(iVar2 + 4) = piVar1[1];
      piVar3 = *(int **)(param_1 + 8);
      piVar4 = piVar3;
      if (piVar1 == piVar3) goto LAB_0c1ffeb8;
      if (*piVar1 != 0) goto LAB_0c1ffea6;
    }
    piVar3[1] = piVar1[1];
  }
LAB_0c1ffea6:
  *piVar1 = 0;
  piVar1[1] = 0;
  return piVar1;
}


