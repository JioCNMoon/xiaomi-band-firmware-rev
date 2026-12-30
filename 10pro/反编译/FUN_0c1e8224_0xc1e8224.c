// FUN_0c1e8224 @ 0xc1e8224  (thumb)

void FUN_0c1e8224(int param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  int *piVar2;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  int iVar4;
  int *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  undefined1 unaff_r10;
  undefined1 unaff_r11;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar5;
  ulonglong uVar6;
  
  *unaff_r5 = *unaff_r5 + 1;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(param_1 + 0x24) = unaff_r9;
  *(short *)(param_1 + 0x2a) = (short)uVar3;
  *(undefined1 *)(param_1 + 0x29) = unaff_r11;
  *(int **)(param_1 + 0x20) = unaff_r5;
  *(undefined1 *)(param_1 + 0x28) = unaff_r10;
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xef | (!in_CY || in_ZR) << 4;
  if (unaff_r6 == (byte *)0x0) {
    unaff_r6 = (byte *)0x2cb31d9c;
    iVar1 = 0;
LAB_0c1e82ea:
    iVar1 = FUN_0c1b48dc(unaff_r5[4],unaff_r6,iVar1);
    if (iVar1 != 0) goto LAB_0c1e8278;
  }
  else {
    iVar1 = func_0x0c4c85b0();
    if ((iVar1 == 0) || (9 < *unaff_r6 - 0x30)) goto LAB_0c1e82ea;
  }
  uVar5 = FUN_0c1d4b50();
  if ((int)((ulonglong)uVar5 >> 0x20) == 6) {
    FUN_0c1c86a8();
    uVar6 = FUN_0c1d4e28();
    piVar2 = (int *)uVar6;
    FUN_0c1c86a8();
    if (uVar6 < 0xfffffff500000000) {
      return;
    }
    iVar1 = *piVar2;
    *piVar2 = iVar1 + -1;
    if (0 < iVar1 + -1) {
      return;
    }
    FUN_0c1b81e0(unaff_r5[4],extraout_r1_00,piVar2,(int)(uVar6 >> 0x20));
    return;
  }
  iVar1 = FUN_0c1b5f30(unaff_r5[4],(int)uVar5);
LAB_0c1e8278:
  FUN_0c1c86a8();
  uVar6 = FUN_0c1d4e28();
  piVar2 = (int *)uVar6;
  FUN_0c1c86a8();
  if ((0xfffffff4ffffffff < uVar6) && (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c1b81e0(unaff_r5[4],extraout_r1,piVar2,(int)(uVar6 >> 0x20));
  }
  if ((0xd3 < iVar1) &&
     (piVar2 = *(int **)(*(int *)(unaff_r5[4] + 0x38) + iVar1 * 4), iVar1 = *piVar2 + -1,
     *piVar2 = iVar1, iVar1 < 1)) {
    FUN_0c1b3ab0();
  }
  return;
}


