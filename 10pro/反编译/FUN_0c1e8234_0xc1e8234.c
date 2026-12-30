// FUN_0c1e8234 @ 0xc1e8234  (thumb)

void FUN_0c1e8234(int param_1,undefined4 param_2,undefined2 param_3,uint param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  int *piVar2;
  undefined4 extraout_r1_00;
  int iVar3;
  int unaff_r5;
  byte *unaff_r6;
  undefined1 unaff_r10;
  undefined1 unaff_r11;
  undefined8 uVar4;
  ulonglong uVar5;
  
  *(undefined2 *)(param_1 + 0x2a) = param_3;
  *(undefined1 *)(param_1 + 0x29) = unaff_r11;
  *(int *)(param_1 + 0x20) = unaff_r5;
  *(undefined1 *)(param_1 + 0x28) = unaff_r10;
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xef | (byte)((param_4 & 1) << 4);
  if (unaff_r6 == (byte *)0x0) {
    unaff_r6 = (byte *)0x2cb31d9c;
    iVar1 = 0;
LAB_0c1e82ea:
    iVar1 = FUN_0c1b48dc(*(undefined4 *)(unaff_r5 + 0x10),unaff_r6,iVar1);
    if (iVar1 != 0) goto LAB_0c1e8278;
  }
  else {
    iVar1 = func_0x0c4c85b0();
    if ((iVar1 == 0) || (9 < *unaff_r6 - 0x30)) goto LAB_0c1e82ea;
  }
  uVar4 = FUN_0c1d4b50();
  if ((int)((ulonglong)uVar4 >> 0x20) == 6) {
    FUN_0c1c86a8();
    uVar5 = FUN_0c1d4e28();
    piVar2 = (int *)uVar5;
    FUN_0c1c86a8();
    if (uVar5 < 0xfffffff500000000) {
      return;
    }
    iVar1 = *piVar2;
    *piVar2 = iVar1 + -1;
    if (0 < iVar1 + -1) {
      return;
    }
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),extraout_r1_00,piVar2,(int)(uVar5 >> 0x20));
    return;
  }
  iVar1 = FUN_0c1b5f30(*(undefined4 *)(unaff_r5 + 0x10),(int)uVar4);
LAB_0c1e8278:
  FUN_0c1c86a8();
  uVar5 = FUN_0c1d4e28();
  piVar2 = (int *)uVar5;
  FUN_0c1c86a8();
  if ((0xfffffff4ffffffff < uVar5) && (iVar3 = *piVar2, *piVar2 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),extraout_r1,piVar2,(int)(uVar5 >> 0x20));
  }
  if ((0xd3 < iVar1) &&
     (piVar2 = *(int **)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x38) + iVar1 * 4),
     iVar1 = *piVar2 + -1, *piVar2 = iVar1, iVar1 < 1)) {
    FUN_0c1b3ab0();
  }
  return;
}


