// FUN_0c201684 @ 0xc201684  (thumb)

undefined8 FUN_0c201684(void)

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
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  undefined4 extraout_r1_10;
  int *piVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int *piVar5;
  int unaff_r7;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_0c1df9b0();
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  uVar6 = *(uint *)(unaff_r7 + 0x2c);
  uVar7 = *(uint *)(unaff_r7 + 0x40);
  if ((int)uVar10 < 0) {
LAB_0c200ad0:
    piVar5 = *(int **)(unaff_r7 + 0x80);
    uVar8 = *(uint *)(unaff_r7 + 0x84);
    uVar10 = *(undefined8 *)(*(int *)(unaff_r4 + 0x10) + 0x80);
    *(undefined8 *)(*(int *)(unaff_r4 + 0x10) + 0x80) = 0x200000000;
    *(undefined8 *)(unaff_r7 + 0x70) = uVar10;
    uVar9 = FUN_0c1bf0a8();
    iVar4 = (int)(uVar9 >> 0x20);
    piVar3 = (int *)uVar9;
    iVar2 = iVar4;
    if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x74)) &&
       (iVar1 = **(int **)(unaff_r7 + 0x70) + -1, **(int **)(unaff_r7 + 0x70) = iVar1, iVar1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
      iVar2 = extraout_r1_06;
    }
    if (iVar4 == 6) {
      FUN_0c1b8294();
      *(undefined4 *)(unaff_r7 + 0x50) = 6;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      iVar2 = extraout_r1_07;
    }
    else if ((0xfffffff4ffffffff < uVar9) && (iVar1 = *piVar3, *piVar3 = iVar1 + -1, iVar1 + -1 < 1)
            ) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar2,piVar3,iVar4);
      iVar2 = extraout_r1;
    }
    if (*(uint *)(unaff_r7 + 0x3c) < 0xfffffff5) goto LAB_0c200b5e;
  }
  else {
    if (unaff_r5 == 0) {
      if (*(int *)(unaff_r7 + 0xd8) == 2) {
        piVar3 = *(int **)(unaff_r7 + 0x68);
        uVar8 = *(uint *)(unaff_r7 + 0x6c);
        uVar10 = FUN_0c1e167c();
        iVar2 = (int)((ulonglong)uVar10 >> 0x20);
        *(int *)(unaff_r7 + 0x34) = iVar2;
        if (iVar2 == 6) goto LAB_0c200ad0;
        if (uVar8 < 0xfffffff5) {
          FUN_0c1c86a8();
        }
        else {
          *piVar3 = *piVar3 + 1;
          FUN_0c1c86a8();
          iVar2 = *piVar3;
          *piVar3 = iVar2 + -1;
          if (iVar2 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1_10,piVar3,uVar8);
          }
        }
        FUN_0c1b8294();
        *(int *)(unaff_r7 + 0x68) = (int)uVar10;
        *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x34);
      }
      FUN_0c1bf0a8();
      FUN_0c1b8294();
      iVar2 = extraout_r1_09;
      if (extraout_r1_08 == 6) goto LAB_0c200ad0;
    }
    piVar5 = *(int **)(unaff_r7 + 0x80);
    uVar8 = *(uint *)(unaff_r7 + 0x84);
  }
  piVar3 = *(int **)(unaff_r7 + 0x38);
  iVar4 = *piVar3;
  *piVar3 = iVar4 + -1;
  if (iVar4 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar2,piVar3,*(undefined4 *)(unaff_r7 + 0x3c));
    iVar2 = extraout_r1_05;
  }
LAB_0c200b5e:
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x28)) {
    piVar3 = *(int **)(unaff_r7 + 0x4c);
    iVar4 = *piVar3;
    *piVar3 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar2,piVar3,*(undefined4 *)(unaff_r7 + 0x44));
      iVar2 = extraout_r1_04;
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x6c)) {
    iVar2 = **(int **)(unaff_r7 + 0x68) + -1;
    **(int **)(unaff_r7 + 0x68) = iVar2;
    if (iVar2 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
      iVar2 = extraout_r1_03;
    }
  }
  if (0xfffffff4 < uVar6) {
    piVar3 = *(int **)(unaff_r7 + 0x30);
    iVar4 = *piVar3;
    *piVar3 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar2,piVar3,*(undefined4 *)(unaff_r7 + 0x2c));
      iVar2 = extraout_r1_02;
    }
  }
  if (0xfffffff4 < uVar7) {
    piVar3 = *(int **)(unaff_r7 + 0x48);
    iVar4 = *piVar3;
    *piVar3 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar2,piVar3,*(undefined4 *)(unaff_r7 + 0x40));
      iVar2 = extraout_r1_01;
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x7c)) {
    iVar2 = **(int **)(unaff_r7 + 0x78) + -1;
    **(int **)(unaff_r7 + 0x78) = iVar2;
    if (iVar2 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
      iVar2 = extraout_r1_00;
    }
  }
  if ((0xfffffff4 < uVar8) && (iVar4 = *piVar5, *piVar5 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar2,piVar5,uVar8);
  }
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54));
}


