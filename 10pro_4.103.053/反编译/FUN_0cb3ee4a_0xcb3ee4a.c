// FUN_0cb3ee4a @ 0xcb3ee4a  (thumb)

void FUN_0cb3ee4a(int *param_1,int param_2,uint param_3,uint param_4)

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
      goto LAB_0cb3eee0;
    }
    iVar4 = *(int *)(param_2 + 8);
    iVar2 = FUN_0cb3e2a0(iVar4,uVar7);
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
    if (iVar5 < 1) goto LAB_0cb3eee0;
  }
  if (*param_1 < iVar5) {
    iVar4 = FUN_0cb3e180(param_1,iVar5);
  }
  else {
    iVar4 = param_1[2];
  }
  iVar3 = *(int *)(param_2 + 8) + uVar7 * 4;
  iVar2 = iVar5;
  if (param_3 == 0) {
    FUN_0cb3e258(iVar4,iVar3,iVar5);
  }
  else {
    FUN_0cb3e92c(iVar4,iVar3,iVar5,param_3);
    if (*(int *)(iVar4 + (iVar5 + 0x3fffffff) * 4) == 0) {
      iVar2 = iVar5 + -1;
    }
  }
LAB_0cb3eee0:
  param_1[1] = iVar2;
  if (bVar1) {
    FUN_0cb3ee30(param_1,param_1,1);
  }
  if (-1 < (int)uVar6) {
    return;
  }
  FUN_0cb3ecc4(param_1,param_1);
  param_1[1] = -param_1[1];
  return;
}


