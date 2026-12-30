// FUN_0c6fd9f6 @ 0xc6fd9f6  (thumb)

void FUN_0c6fd9f6(int *param_1,int param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = *(uint *)(param_2 + 4);
  if (uVar6 == 0) {
    param_1[1] = 0;
    return;
  }
  uVar7 = param_3 >> 5;
  iVar5 = ((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (param_3 >> 5);
  param_3 = param_3 & 0x1f;
  if (0 < (int)uVar6 == param_4) {
    if (iVar5 < 1) {
      bVar1 = true;
      iVar2 = 0;
      goto LAB_0c6fda8c;
    }
    iVar4 = *(int *)(param_2 + 8);
    iVar2 = FUN_0c6fce4c(iVar4,uVar7);
    if (iVar2 == 0) {
      bVar1 = true;
    }
    else if ((*(uint *)(iVar4 + uVar7 * 4) & ~(-1 << param_3)) == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
    iVar2 = 0;
    if (iVar5 < 1) goto LAB_0c6fda8c;
  }
  if (*param_1 < iVar5) {
    iVar4 = FUN_0c6fcd2c(param_1,iVar5);
  }
  else {
    iVar4 = param_1[2];
  }
  iVar3 = *(int *)(param_2 + 8) + uVar7 * 4;
  iVar2 = iVar5;
  if (param_3 == 0) {
    FUN_0c6fce04(iVar4,iVar3,iVar5);
  }
  else {
    FUN_0c6fd4d8(iVar4,iVar3,iVar5,param_3);
    if (*(int *)(iVar4 + (iVar5 + 0x3fffffff) * 4) == 0) {
      iVar2 = iVar5 + -1;
    }
  }
LAB_0c6fda8c:
  param_1[1] = iVar2;
  if (bVar1) {
    FUN_0c6fd9dc(param_1,param_1,1);
  }
  if (-1 < (int)uVar6) {
    return;
  }
  FUN_0c6fd870(param_1,param_1);
  param_1[1] = -param_1[1];
  return;
}


