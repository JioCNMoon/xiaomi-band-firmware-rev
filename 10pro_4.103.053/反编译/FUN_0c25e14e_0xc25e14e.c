// FUN_0c25e14e @ 0xc25e14e  (thumb)

undefined8 FUN_0c25e14e(void)

{
  int iVar1;
  int extraout_r1;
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
  int *piVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  uint uVar5;
  int *piVar6;
  int unaff_r7;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_0ca9d35c(**(undefined4 **)(*(int *)(unaff_r7 + 0x4c) + 0x24));
  uVar8 = (uint)((ulonglong)uVar10 >> 0x20);
  uVar5 = uVar8 & 0x7fffffff;
  if (uVar5 < 0x7ff00000 || 0x7ff00000 - uVar5 < (uint)((int)uVar10 == 0)) {
    iVar4 = uVar8 + 0x8007fff4;
    uVar9 = CONCAT44(iVar4,(int)uVar10);
    if (iVar4 == 6) goto LAB_0c25dbe6;
  }
  else {
    uVar9 = 0xfffffff400000000;
  }
  do {
    iVar4 = (int)(uVar9 >> 0x20);
    uVar8 = (uint)uVar9;
    if (0x11 < iVar4 + 0xbU) {
      uVar7 = iVar4 + 0x7ff8000c;
      uVar5 = uVar7 * 2 >> 0x15;
      if (uVar5 < 0x41e) {
        uVar8 = FUN_0ca9d96c(uVar8,uVar7);
LAB_0c25e22c:
        uVar10 = FUN_0c23b740();
        iVar4 = (int)((ulonglong)uVar10 >> 0x20);
        uVar5 = *(uint *)(unaff_r7 + 0x2c);
        uVar7 = *(uint *)(unaff_r7 + 0x40);
        if ((int)uVar10 < 0) goto LAB_0c25d698;
        if (uVar8 == 1) {
          if (*(int *)(unaff_r7 + 0xd8) == 2) {
            piVar6 = *(int **)(unaff_r7 + 0x68);
            uVar8 = *(uint *)(unaff_r7 + 0x6c);
            uVar10 = FUN_0c23c92c();
            iVar4 = (int)((ulonglong)uVar10 >> 0x20);
            *(int *)(unaff_r7 + 0x34) = iVar4;
            if (iVar4 == 6) goto LAB_0c25d698;
            if (uVar8 < 0xfffffff5) {
              FUN_0c224d80();
            }
            else {
              *piVar6 = *piVar6 + 1;
              FUN_0c224d80();
              iVar4 = *piVar6;
              *piVar6 = iVar4 + -1;
              if (iVar4 + -1 < 1) {
                FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1_10,piVar6,uVar8);
              }
            }
            FUN_0c214a60();
            *(int *)(unaff_r7 + 0x68) = (int)uVar10;
            *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x34);
          }
          FUN_0c21b9d8();
          FUN_0c214a60();
          iVar4 = extraout_r1_09;
          if (extraout_r1_08 == 6) goto LAB_0c25d698;
        }
      }
      else {
        if (uVar5 < 0x453) {
          uVar8 = (uVar7 & 0xfffff | 0x100000) << (uVar5 - 0x413 & 0xff) |
                  uVar8 << (uVar5 - 0x433 & 0xff) | uVar8 >> (0x20 - (uVar5 - 0x413) & 0xff);
          if ((int)uVar7 < 0) {
            uVar8 = -uVar8;
          }
          goto LAB_0c25e22c;
        }
        uVar10 = FUN_0c23b740();
        iVar4 = (int)((ulonglong)uVar10 >> 0x20);
        uVar5 = *(uint *)(unaff_r7 + 0x2c);
        uVar7 = *(uint *)(unaff_r7 + 0x40);
        if ((int)uVar10 < 0) goto LAB_0c25d698;
      }
      piVar6 = *(int **)(unaff_r7 + 0x80);
      uVar8 = *(uint *)(unaff_r7 + 0x84);
      goto LAB_0c25d718;
    }
    if (uVar9 < 0x400000000) goto LAB_0c25e22c;
    uVar9 = FUN_0c2217d4();
  } while ((int)(uVar9 >> 0x20) != 6);
LAB_0c25dbe6:
  uVar5 = *(uint *)(unaff_r7 + 0x2c);
  uVar7 = *(uint *)(unaff_r7 + 0x40);
LAB_0c25d698:
  piVar6 = *(int **)(unaff_r7 + 0x80);
  uVar8 = *(uint *)(unaff_r7 + 0x84);
  uVar10 = *(undefined8 *)(*(int *)(unaff_r4 + 0x10) + 0x80);
  *(undefined8 *)(*(int *)(unaff_r4 + 0x10) + 0x80) = 0x200000000;
  *(undefined8 *)(unaff_r7 + 0x70) = uVar10;
  uVar9 = FUN_0c21b9d8();
  iVar3 = (int)(uVar9 >> 0x20);
  piVar2 = (int *)uVar9;
  iVar4 = iVar3;
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x74)) &&
     (iVar1 = **(int **)(unaff_r7 + 0x70) + -1, **(int **)(unaff_r7 + 0x70) = iVar1, iVar1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10));
    iVar4 = extraout_r1_06;
  }
  if (iVar3 == 6) {
    FUN_0c214a60();
    *(undefined4 *)(unaff_r7 + 0x50) = 6;
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
    iVar4 = extraout_r1_07;
  }
  else if ((0xfffffff4ffffffff < uVar9) && (iVar1 = *piVar2, *piVar2 = iVar1 + -1, iVar1 + -1 < 1))
  {
    FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar4,piVar2,iVar3);
    iVar4 = extraout_r1;
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x3c)) {
LAB_0c25d718:
    piVar2 = *(int **)(unaff_r7 + 0x38);
    iVar3 = *piVar2;
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar4,piVar2,*(undefined4 *)(unaff_r7 + 0x3c));
      iVar4 = extraout_r1_05;
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x28)) {
    piVar2 = *(int **)(unaff_r7 + 0x4c);
    iVar3 = *piVar2;
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar4,piVar2,*(undefined4 *)(unaff_r7 + 0x44));
      iVar4 = extraout_r1_04;
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x6c)) {
    iVar4 = **(int **)(unaff_r7 + 0x68) + -1;
    **(int **)(unaff_r7 + 0x68) = iVar4;
    if (iVar4 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10));
      iVar4 = extraout_r1_03;
    }
  }
  if (0xfffffff4 < uVar5) {
    piVar2 = *(int **)(unaff_r7 + 0x30);
    iVar3 = *piVar2;
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar4,piVar2,*(undefined4 *)(unaff_r7 + 0x2c));
      iVar4 = extraout_r1_02;
    }
  }
  if (0xfffffff4 < uVar7) {
    piVar2 = *(int **)(unaff_r7 + 0x48);
    iVar3 = *piVar2;
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar4,piVar2,*(undefined4 *)(unaff_r7 + 0x40));
      iVar4 = extraout_r1_01;
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x7c)) {
    iVar4 = **(int **)(unaff_r7 + 0x78) + -1;
    **(int **)(unaff_r7 + 0x78) = iVar4;
    if (iVar4 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10));
      iVar4 = extraout_r1_00;
    }
  }
  if ((0xfffffff4 < uVar8) && (iVar3 = *piVar6, *piVar6 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar4,piVar6,uVar8);
  }
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54));
}


