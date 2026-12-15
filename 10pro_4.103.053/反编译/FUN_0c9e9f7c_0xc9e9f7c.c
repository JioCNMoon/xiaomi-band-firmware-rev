// FUN_0c9e9f7c @ 0xc9e9f7c  (thumb)

uint FUN_0c9e9f7c(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 extraout_r1;
  uint uVar2;
  int unaff_r4;
  int iVar3;
  uint *unaff_r8;
  bool bVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  if (iVar3 == 0) {
    param_3 = iVar3;
    FUN_0ca3dfe4(0x2ccf6cd0,0x12f);
    param_2 = extraout_r1;
    param_1 = unaff_r4;
    goto LAB_0c9e9ffa;
  }
  unaff_r8 = (uint *)(iVar3 + 0x10);
  while( true ) {
    bVar4 = *unaff_r8 == 0x7fffffff;
    if ((bVar4) && (bVar4 = (bool)hasExclusiveAccess(unaff_r8), bVar4)) {
      *unaff_r8 = *(uint *)(iRam200b8060 + 0x34);
    }
    if (bVar4) break;
LAB_0c9e9ffa:
    uVar1 = FUN_0ca67ca8(unaff_r8);
    if (-1 < (int)uVar1) break;
    if ((uVar1 != 0xfffffffc) && (uVar1 != 0xffffff83)) {
      return uVar1;
    }
  }
  uVar1 = FUN_0c9e9678(iVar3,param_2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                       param_3);
  if (0 < (int)uVar1) {
    uVar2 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar2 + uVar1;
    *(uint *)(param_1 + 0xc) =
         *(int *)(param_1 + 0xc) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
  }
  ExclusiveAccess(unaff_r8);
  bVar4 = *unaff_r8 == (*unaff_r8 & 0x7fffffff);
  uVar2 = uVar1;
  if (bVar4) {
    *unaff_r8 = 0x7fffffff;
    uVar2 = 0;
  }
  if (bVar4 && uVar2 == 0) {
    return uVar1;
  }
  FUN_0ca67ffc(unaff_r8);
  return uVar1;
}


