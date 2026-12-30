// FUN_0c1ea810 @ 0xc1ea810  (thumb)

undefined8 FUN_0c1ea810(undefined4 param_1)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  int iVar3;
  int iVar4;
  int unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar5 = FUN_0c1e9e3c(param_1,&UNK_0c27934d);
  iVar4 = (int)(uVar5 >> 0x20);
  piVar1 = (int *)uVar5;
  if (iVar4 == 6) {
    if ((0xfffffff4 < unaff_r5) && (iVar4 = *unaff_r6, *unaff_r6 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    }
  }
  else {
    uVar6 = FUN_0c1e167c();
    if ((int)((ulonglong)uVar6 >> 0x20) != 6) {
      FUN_0c1c86a8();
      if ((0xfffffff4 < unaff_r5) && (iVar3 = *unaff_r6, *unaff_r6 = iVar3 + -1, iVar3 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
      }
      FUN_0c1c86a8();
      if (uVar5 < 0xfffffff500000000) {
        return uVar6;
      }
      iVar3 = *piVar1;
      *piVar1 = iVar3 + -1;
      if (0 < iVar3 + -1) {
        return uVar6;
      }
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1,piVar1,iVar4);
      return uVar6;
    }
    uVar2 = 6;
    if ((0xfffffff4 < unaff_r5) && (iVar3 = *unaff_r6, *unaff_r6 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
      uVar2 = extraout_r1_00;
    }
    if ((0xfffffff4ffffffff < uVar5) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar2,piVar1,iVar4);
    }
  }
  return 0x600000000;
}


