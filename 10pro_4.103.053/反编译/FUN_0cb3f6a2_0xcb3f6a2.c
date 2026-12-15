// FUN_0cb3f6a2 @ 0xcb3f6a2  (thumb)

void FUN_0cb3f6a2(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = *(int *)(param_2 + 4);
  if (iVar3 == 0) {
    param_1[1] = 0;
  }
  else {
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    uVar4 = param_3 & 0x1f;
    if (uVar4 != 0) {
      uVar4 = 1;
    }
    iVar5 = uVar4 + iVar3 + (param_3 >> 5);
    if (*param_1 < iVar5) {
      iVar1 = FUN_0cb3e180(param_1,iVar5,iVar3,*param_1,param_1,iVar3,param_3);
    }
    else {
      iVar1 = param_1[2];
    }
    if ((param_3 & 0x1f) == 0) {
      FUN_0cb3e26e(iVar1 + (param_3 >> 5) * 4,*(undefined4 *)(param_2 + 8),iVar3);
    }
    else {
      iVar2 = FUN_0cb3e818();
      iVar3 = iVar5;
      if (iVar2 == 0) {
        iVar3 = iVar5 + -1;
      }
      *(int *)(iVar1 + (iVar5 + 0x3fffffff) * 4) = iVar2;
      iVar5 = iVar3;
    }
    FUN_0cb3e2ae(iVar1,param_3 >> 5);
    if (*(int *)(param_2 + 4) < 0) {
      iVar5 = -iVar5;
    }
    param_1[1] = iVar5;
  }
  return;
}


