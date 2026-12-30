// FUN_0c200afc @ 0xc200afc  (thumb)

undefined8 FUN_0c200afc(void)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int *piVar3;
  int iVar4;
  int unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r11;
  ulonglong uVar5;
  
  uVar5 = FUN_0c1bf0a8();
  iVar4 = (int)(uVar5 >> 0x20);
  piVar3 = (int *)uVar5;
  iVar2 = iVar4;
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x74)) &&
     (iVar1 = **(int **)(unaff_r7 + 0x70) + -1, **(int **)(unaff_r7 + 0x70) = iVar1, iVar1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    iVar2 = extraout_r1_04;
  }
  if (iVar4 == 6) {
    FUN_0c1b8294();
    *(undefined4 *)(unaff_r7 + 0x50) = 6;
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
    iVar2 = extraout_r1_05;
  }
  else if ((0xfffffff4ffffffff < uVar5) && (iVar1 = *piVar3, *piVar3 = iVar1 + -1, iVar1 + -1 < 1))
  {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar2,piVar3,iVar4);
    iVar2 = extraout_r1;
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x3c)) {
    piVar3 = *(int **)(unaff_r7 + 0x38);
    iVar4 = *piVar3;
    *piVar3 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar2,piVar3,*(undefined4 *)(unaff_r7 + 0x3c));
      iVar2 = extraout_r1_03;
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x28)) {
    piVar3 = *(int **)(unaff_r7 + 0x4c);
    iVar4 = *piVar3;
    *piVar3 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar2,piVar3,*(undefined4 *)(unaff_r7 + 0x44));
      iVar2 = extraout_r1_02;
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x6c)) {
    iVar2 = **(int **)(unaff_r7 + 0x68) + -1;
    **(int **)(unaff_r7 + 0x68) = iVar2;
    if (iVar2 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
      iVar2 = extraout_r1_01;
    }
  }
  if (0xfffffff4 < unaff_r8) {
    piVar3 = *(int **)(unaff_r7 + 0x30);
    iVar4 = *piVar3;
    *piVar3 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar2,piVar3,*(undefined4 *)(unaff_r7 + 0x2c));
      iVar2 = extraout_r1_00;
    }
  }
  if (0xfffffff4 < unaff_r9) {
    piVar3 = *(int **)(unaff_r7 + 0x48);
    iVar4 = *piVar3;
    *piVar3 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar2,piVar3,*(undefined4 *)(unaff_r7 + 0x40));
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x7c)) {
    iVar2 = **(int **)(unaff_r7 + 0x78) + -1;
    **(int **)(unaff_r7 + 0x78) = iVar2;
    if (iVar2 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    }
  }
  if ((0xfffffff4 < unaff_r11) && (iVar2 = *unaff_r6, *unaff_r6 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54));
}


