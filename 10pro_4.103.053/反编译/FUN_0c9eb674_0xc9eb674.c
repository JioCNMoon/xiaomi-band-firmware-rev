// FUN_0c9eb674 @ 0xc9eb674  (thumb)

undefined4 FUN_0c9eb674(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *unaff_r4;
  int iVar2;
  int unaff_r6;
  bool bVar3;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 == 0) {
    FUN_0ca3dfe4(0x2ccf6e28,0x160,0,param_4,param_4);
    param_1 = unaff_r6;
    goto LAB_0c9eb6e4;
  }
  unaff_r4 = (uint *)(iVar2 + 4);
  while( true ) {
    uVar1 = *unaff_r4;
    bVar3 = uVar1 == 0x7fffffff;
    if ((bVar3) && (bVar3 = (bool)hasExclusiveAccess(unaff_r4), bVar3)) {
      *unaff_r4 = *(uint *)(iRam200b8060 + 0x34);
    }
    if (bVar3) break;
LAB_0c9eb6e4:
    uVar1 = FUN_0ca67ca8(unaff_r4);
    if ((-1 < (int)uVar1) || ((uVar1 != 0xfffffffc && (uVar1 != 0xffffff83)))) break;
  }
  if (0 < *(short *)(iVar2 + 0x14)) {
    *(undefined1 *)(iVar2 + 0x16) = 1;
    ExclusiveAccess(unaff_r4);
    bVar3 = *unaff_r4 != (*unaff_r4 & 0x7fffffff);
    if (!bVar3) {
      *unaff_r4 = 0x7fffffff;
      uVar1 = 0;
    }
    if (bVar3 || uVar1 != 0) {
      FUN_0ca67ffc(unaff_r4);
    }
    return 0;
  }
  FUN_0ca67c64(unaff_r4);
  FUN_0ca57f88(iVar2);
  *(undefined4 *)(param_1 + 0x20) = 0;
  return 0;
}


