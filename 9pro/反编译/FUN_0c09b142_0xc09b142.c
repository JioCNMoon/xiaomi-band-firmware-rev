// FUN_0c09b142 @ 0xc09b142  (thumb)

undefined4 FUN_0c09b142(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r11 + 0x14) = param_3;
  *(int *)(unaff_r4 + 0x20) = *(int *)(unaff_r4 + 0x20) + unaff_r6;
  if ((*(int *)(unaff_r4 + 0xc) << 0x1d < 0) && (unaff_r6 != 0)) {
    if (*(int *)(unaff_r4 + 0x14) == 0) {
      uVar2 = FUN_0c09708e(*(undefined4 *)(unaff_r4 + 0x1c),
                           *(int *)(unaff_r11 + 0xc) + (param_4 - *(int *)(unaff_r7 + 0x44)));
    }
    else {
      uVar2 = FUN_0c097464();
    }
    *(undefined4 *)(unaff_r4 + 0x1c) = uVar2;
    *(undefined4 *)(unaff_r11 + 0x30) = uVar2;
  }
  iVar3 = *(int *)(unaff_r4 + 8);
  sVar1 = *(short *)(unaff_r4 + 4);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  if (sVar1 == 0x3f47) {
    iVar4 = 0x100;
  }
  else {
    iVar4 = (uint)(sVar1 == 0x3f42) * 0x100;
  }
  *(uint *)(unaff_r11 + 0x2c) =
       iVar4 + *(int *)(unaff_r4 + 0x40) + iVar3 * 0x40 + (uint)(sVar1 == 0x3f3f) * 0x80;
  if ((unaff_r6 == 0 && unaff_r5 == 0) || (*(int *)(unaff_r7 + 0x30) == 4)) {
    iVar3 = *(int *)(unaff_r7 + 0x48);
    if (iVar3 == 0) {
      iVar3 = -5;
    }
    *(int *)(unaff_r7 + 0x48) = iVar3;
  }
  return *(undefined4 *)(unaff_r7 + 0x48);
}


