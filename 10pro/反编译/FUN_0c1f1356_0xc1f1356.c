// FUN_0c1f1356 @ 0xc1f1356  (thumb)

undefined4 FUN_0c1f1356(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  undefined8 *unaff_r5;
  int unaff_r7;
  int *piVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  if (param_1 == 0) {
    return 0;
  }
  piVar7 = *(int **)(unaff_r7 + 8);
  uVar8 = *(uint *)(unaff_r7 + 0xc);
  if (*(char *)(param_1 + 0x10) == '\0') {
    if ((0xfffffff4 < uVar8) && (iVar6 = *piVar7, *piVar7 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),param_2,piVar7,uVar8);
    }
    uVar3 = ActResBP();
    return uVar3;
  }
  if (uVar8 == 3) {
    uVar3 = FUN_0c1bf0a8();
  }
  else {
    uVar9 = FUN_0c1f1230();
    iVar6 = (int)(uVar9 >> 0x20);
    piVar1 = (int *)uVar9;
    if (iVar6 == 6) {
      if (uVar8 < 0xfffffff5) {
        return 0;
      }
      iVar6 = *piVar7;
      *piVar7 = iVar6 + -1;
      if (0 < iVar6 + -1) {
        return 0;
      }
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),6,piVar7,uVar8);
      return 0;
    }
    *(undefined8 *)(unaff_r7 + 0x10) = *unaff_r5;
    *(ulonglong *)(unaff_r7 + 0x20) = uVar9;
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x54);
    uVar10 = FUN_0c1bf0a8();
    uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar3 = (undefined4)uVar10;
    if ((0xfffffff4 < uVar8) && (iVar5 = *piVar7, *piVar7 = iVar5 + -1, iVar5 + -1 < 1)) {
      uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
      *(undefined4 *)(unaff_r7 + 4) = uVar4;
      FUN_0c1b81e0(uVar2,uVar4,piVar7,uVar8);
      uVar4 = *(undefined4 *)(unaff_r7 + 4);
    }
    if ((0xfffffff4ffffffff < uVar9) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)) {
      uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
      *(undefined4 *)(unaff_r7 + 4) = uVar4;
      FUN_0c1b81e0(uVar2,uVar4,piVar1,iVar6);
    }
  }
  return uVar3;
}


