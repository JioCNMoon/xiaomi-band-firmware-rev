// FUN_0c9e9ac8 @ 0xc9e9ac8  (thumb)

longlong FUN_0c9e9ac8(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint *unaff_r6;
  bool bVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  if (iVar3 == 0) {
    FUN_0ca3dfe4(0x2ccf6cd0,0xe8,0);
LAB_0c9e9b92:
    FUN_0ca67ffc(unaff_r6);
    return -0x16;
  }
  unaff_r6 = (uint *)(iVar3 + 0x10);
  while( true ) {
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    bVar4 = *unaff_r6 == 0x7fffffff;
    if ((bVar4) && (bVar4 = (bool)hasExclusiveAccess(unaff_r6), bVar4)) {
      *unaff_r6 = uVar2;
    }
    if ((bVar4) || (uVar2 = FUN_0ca67ca8(unaff_r6), -1 < (int)uVar2)) break;
    if ((uVar2 != 0xfffffffc) && (uVar2 != 0xffffff83)) {
      return (longlong)(int)uVar2;
    }
  }
  lVar1 = CONCAT44(param_4,param_3);
  if (param_5 == 1) {
    lVar1 = CONCAT44(param_4 + *(int *)(param_1 + 0xc) +
                               (uint)CARRY4(param_3,*(uint *)(param_1 + 8)),
                     param_3 + *(uint *)(param_1 + 8));
  }
  else if (param_5 == 2) {
    lVar1 = (ulonglong)*(uint *)(iVar3 + 4) * (ulonglong)*(uint *)(iVar3 + 8) +
            CONCAT44(param_4,param_3);
  }
  else if (param_5 != 0) {
    ExclusiveAccess(unaff_r6);
    bVar4 = *unaff_r6 == (*unaff_r6 & 0x7fffffff);
    if (bVar4) {
      *unaff_r6 = 0x7fffffff;
      uVar2 = 0;
    }
    if (bVar4 && uVar2 == 0) {
      return -0x16;
    }
    goto LAB_0c9e9b92;
  }
  if (lVar1 < 0) {
    lVar1 = -0x16;
  }
  else {
    *(longlong *)(param_1 + 8) = lVar1;
  }
  ExclusiveAccess(unaff_r6);
  bVar4 = *unaff_r6 == (*unaff_r6 & 0x7fffffff);
  if (bVar4) {
    *unaff_r6 = 0x7fffffff;
    param_1 = 0;
  }
  if (bVar4 && param_1 == 0) {
    return lVar1;
  }
  FUN_0ca67ffc(unaff_r6);
  return lVar1;
}


