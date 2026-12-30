// FUN_0c128de4 @ 0xc128de4  (thumb)

int FUN_0c128de4(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  if (param_2 == 0) {
    param_2 = *(int *)param_1[2];
    param_3[2] = param_2;
    uVar2 = *(undefined4 *)param_1[3];
  }
  else {
    if (param_2 == 2) {
      uVar2 = 4;
    }
    else {
      uVar2 = 0x10;
    }
    param_3[2] = param_2;
  }
  param_3[3] = uVar2;
  piVar4 = (int *)param_1[4];
  param_3[4] = piVar4;
  iVar1 = *piVar4;
  if (iVar1 == 0) {
    *piVar4 = 0;
    return 0;
  }
  iVar6 = 0;
  iVar3 = 0;
  iVar5 = param_1[2];
  do {
    while (*(int *)(iVar5 + iVar3) == param_2) {
      piVar4[iVar6] = iVar1;
      piVar4 = (int *)param_1[4];
      iVar3 = iVar3 + 4;
      iVar1 = *(int *)((int)piVar4 + iVar3);
      iVar6 = iVar6 + 1;
      if (iVar1 == 0) goto LAB_0c128e20;
      iVar5 = param_1[2];
    }
    piVar4 = (int *)param_1[4];
    iVar3 = iVar3 + 4;
    iVar1 = *(int *)((int)piVar4 + iVar3);
  } while (iVar1 != 0);
LAB_0c128e20:
  iVar1 = iVar6;
  if (iVar6 != 0) {
    iVar1 = 1;
  }
  piVar4[iVar6] = 0;
  return iVar1;
}


