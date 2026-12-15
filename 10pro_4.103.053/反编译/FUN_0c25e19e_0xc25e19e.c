// FUN_0c25e19e @ 0xc25e19e  (thumb)

undefined8 FUN_0c25e19e(void)

{
  int iVar1;
  uint uVar2;
  int extraout_r1;
  int iVar3;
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
  int *piVar4;
  int iVar5;
  int unaff_r4;
  int *piVar6;
  int unaff_r7;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  
  uVar2 = **(uint **)(*(int *)(unaff_r7 + 0x4c) + 0x24);
  if ((int)uVar2 < 0) {
    uVar9 = FUN_0ca9d318();
    uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar7 = uVar2 & 0x7fffffff;
    if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)((int)uVar9 == 0)) {
      iVar3 = uVar2 + 0x8007fff4;
      uVar10 = CONCAT44(iVar3,(int)uVar9);
      if (iVar3 == 6) goto LAB_0c25dbe6;
    }
    else {
      uVar10 = 0xfffffff400000000;
    }
  }
  else {
    uVar10 = (ulonglong)uVar2;
  }
  do {
    iVar3 = (int)(uVar10 >> 0x20);
    uVar2 = (uint)uVar10;
    if (0x11 < iVar3 + 0xbU) {
      uVar8 = iVar3 + 0x7ff8000c;
      uVar7 = uVar8 * 2 >> 0x15;
      if (uVar7 < 0x41e) {
        uVar2 = FUN_0ca9d96c(uVar2,uVar8);
LAB_0c25e22c:
        uVar9 = FUN_0c23b740();
        iVar3 = (int)((ulonglong)uVar9 >> 0x20);
        uVar7 = *(uint *)(unaff_r7 + 0x2c);
        uVar8 = *(uint *)(unaff_r7 + 0x40);
        if ((int)uVar9 < 0) goto LAB_0c25d698;
        if (uVar2 == 1) {
          if (*(int *)(unaff_r7 + 0xd8) == 2) {
            piVar6 = *(int **)(unaff_r7 + 0x68);
            uVar2 = *(uint *)(unaff_r7 + 0x6c);
            uVar9 = FUN_0c23c92c();
            iVar3 = (int)((ulonglong)uVar9 >> 0x20);
            *(int *)(unaff_r7 + 0x34) = iVar3;
            if (iVar3 == 6) goto LAB_0c25d698;
            if (uVar2 < 0xfffffff5) {
              FUN_0c224d80();
            }
            else {
              *piVar6 = *piVar6 + 1;
              FUN_0c224d80();
              iVar3 = *piVar6;
              *piVar6 = iVar3 + -1;
              if (iVar3 + -1 < 1) {
                FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1_10,piVar6,uVar2);
              }
            }
            FUN_0c214a60();
            *(int *)(unaff_r7 + 0x68) = (int)uVar9;
            *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x34);
          }
          FUN_0c21b9d8();
          FUN_0c214a60();
          iVar3 = extraout_r1_09;
          if (extraout_r1_08 == 6) goto LAB_0c25d698;
        }
      }
      else {
        if (uVar7 < 0x453) {
          uVar2 = (uVar8 & 0xfffff | 0x100000) << (uVar7 - 0x413 & 0xff) |
                  uVar2 << (uVar7 - 0x433 & 0xff) | uVar2 >> (0x20 - (uVar7 - 0x413) & 0xff);
          if ((int)uVar8 < 0) {
            uVar2 = -uVar2;
          }
          goto LAB_0c25e22c;
        }
        uVar9 = FUN_0c23b740();
        iVar3 = (int)((ulonglong)uVar9 >> 0x20);
        uVar7 = *(uint *)(unaff_r7 + 0x2c);
        uVar8 = *(uint *)(unaff_r7 + 0x40);
        if ((int)uVar9 < 0) goto LAB_0c25d698;
      }
      piVar6 = *(int **)(unaff_r7 + 0x80);
      uVar2 = *(uint *)(unaff_r7 + 0x84);
      goto LAB_0c25d718;
    }
    if (uVar10 < 0x400000000) goto LAB_0c25e22c;
    uVar10 = FUN_0c2217d4();
  } while ((int)(uVar10 >> 0x20) != 6);
LAB_0c25dbe6:
  uVar7 = *(uint *)(unaff_r7 + 0x2c);
  uVar8 = *(uint *)(unaff_r7 + 0x40);
LAB_0c25d698:
  piVar6 = *(int **)(unaff_r7 + 0x80);
  uVar2 = *(uint *)(unaff_r7 + 0x84);
  uVar9 = *(undefined8 *)(*(int *)(unaff_r4 + 0x10) + 0x80);
  *(undefined8 *)(*(int *)(unaff_r4 + 0x10) + 0x80) = 0x200000000;
  *(undefined8 *)(unaff_r7 + 0x70) = uVar9;
  uVar10 = FUN_0c21b9d8();
  iVar5 = (int)(uVar10 >> 0x20);
  piVar4 = (int *)uVar10;
  iVar3 = iVar5;
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x74)) &&
     (iVar1 = **(int **)(unaff_r7 + 0x70) + -1, **(int **)(unaff_r7 + 0x70) = iVar1, iVar1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10));
    iVar3 = extraout_r1_06;
  }
  if (iVar5 == 6) {
    FUN_0c214a60();
    *(undefined4 *)(unaff_r7 + 0x50) = 6;
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
    iVar3 = extraout_r1_07;
  }
  else if ((0xfffffff4ffffffff < uVar10) && (iVar1 = *piVar4, *piVar4 = iVar1 + -1, iVar1 + -1 < 1))
  {
    FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar3,piVar4,iVar5);
    iVar3 = extraout_r1;
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x3c)) {
LAB_0c25d718:
    piVar4 = *(int **)(unaff_r7 + 0x38);
    iVar5 = *piVar4;
    *piVar4 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar3,piVar4,*(undefined4 *)(unaff_r7 + 0x3c));
      iVar3 = extraout_r1_05;
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x28)) {
    piVar4 = *(int **)(unaff_r7 + 0x4c);
    iVar5 = *piVar4;
    *piVar4 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar3,piVar4,*(undefined4 *)(unaff_r7 + 0x44));
      iVar3 = extraout_r1_04;
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x6c)) {
    iVar3 = **(int **)(unaff_r7 + 0x68) + -1;
    **(int **)(unaff_r7 + 0x68) = iVar3;
    if (iVar3 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10));
      iVar3 = extraout_r1_03;
    }
  }
  if (0xfffffff4 < uVar7) {
    piVar4 = *(int **)(unaff_r7 + 0x30);
    iVar5 = *piVar4;
    *piVar4 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar3,piVar4,*(undefined4 *)(unaff_r7 + 0x2c));
      iVar3 = extraout_r1_02;
    }
  }
  if (0xfffffff4 < uVar8) {
    piVar4 = *(int **)(unaff_r7 + 0x48);
    iVar5 = *piVar4;
    *piVar4 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar3,piVar4,*(undefined4 *)(unaff_r7 + 0x40));
      iVar3 = extraout_r1_01;
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x7c)) {
    iVar3 = **(int **)(unaff_r7 + 0x78) + -1;
    **(int **)(unaff_r7 + 0x78) = iVar3;
    if (iVar3 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10));
      iVar3 = extraout_r1_00;
    }
  }
  if ((0xfffffff4 < uVar2) && (iVar5 = *piVar6, *piVar6 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar3,piVar6,uVar2);
  }
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54));
}


