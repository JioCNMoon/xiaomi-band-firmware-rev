// FUN_0c25e12e @ 0xc25e12e  (thumb)

undefined8 FUN_0c25e12e(void)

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
  uint uVar2;
  int extraout_r1_08;
  int extraout_r1_09;
  undefined4 extraout_r1_10;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  uint uVar7;
  int unaff_r7;
  uint uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  
  piVar4 = *(int **)(*(int *)(unaff_r7 + 0x4c) + 0x24);
  iVar5 = *piVar4;
  uVar2 = piVar4[1];
  uVar7 = uVar2 & 0x7fffffff;
  if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)(iVar5 == 0)) {
    iVar6 = uVar2 + 0x8007fff4;
    uVar10 = CONCAT44(iVar6,iVar5);
    if (iVar6 == 6) goto LAB_0c25dbe6;
  }
  else {
    uVar10 = 0xfffffff400000000;
  }
  do {
    iVar5 = (int)(uVar10 >> 0x20);
    uVar2 = (uint)uVar10;
    if (0x11 < iVar5 + 0xbU) {
      uVar8 = iVar5 + 0x7ff8000c;
      uVar7 = uVar8 * 2 >> 0x15;
      if (uVar7 < 0x41e) {
        uVar2 = FUN_0ca9d96c(uVar2,uVar8);
LAB_0c25e22c:
        uVar9 = FUN_0c23b740();
        iVar5 = (int)((ulonglong)uVar9 >> 0x20);
        uVar7 = *(uint *)(unaff_r7 + 0x2c);
        uVar8 = *(uint *)(unaff_r7 + 0x40);
        if ((int)uVar9 < 0) goto LAB_0c25d698;
        if (uVar2 == 1) {
          if (*(int *)(unaff_r7 + 0xd8) == 2) {
            piVar4 = *(int **)(unaff_r7 + 0x68);
            uVar2 = *(uint *)(unaff_r7 + 0x6c);
            uVar9 = FUN_0c23c92c();
            iVar5 = (int)((ulonglong)uVar9 >> 0x20);
            *(int *)(unaff_r7 + 0x34) = iVar5;
            if (iVar5 == 6) goto LAB_0c25d698;
            if (uVar2 < 0xfffffff5) {
              FUN_0c224d80();
            }
            else {
              *piVar4 = *piVar4 + 1;
              FUN_0c224d80();
              iVar5 = *piVar4;
              *piVar4 = iVar5 + -1;
              if (iVar5 + -1 < 1) {
                FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1_10,piVar4,uVar2);
              }
            }
            FUN_0c214a60();
            *(int *)(unaff_r7 + 0x68) = (int)uVar9;
            *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x34);
          }
          FUN_0c21b9d8();
          FUN_0c214a60();
          iVar5 = extraout_r1_09;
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
        iVar5 = (int)((ulonglong)uVar9 >> 0x20);
        uVar7 = *(uint *)(unaff_r7 + 0x2c);
        uVar8 = *(uint *)(unaff_r7 + 0x40);
        if ((int)uVar9 < 0) goto LAB_0c25d698;
      }
      piVar4 = *(int **)(unaff_r7 + 0x80);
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
  piVar4 = *(int **)(unaff_r7 + 0x80);
  uVar2 = *(uint *)(unaff_r7 + 0x84);
  uVar9 = *(undefined8 *)(*(int *)(unaff_r4 + 0x10) + 0x80);
  *(undefined8 *)(*(int *)(unaff_r4 + 0x10) + 0x80) = 0x200000000;
  *(undefined8 *)(unaff_r7 + 0x70) = uVar9;
  uVar10 = FUN_0c21b9d8();
  iVar6 = (int)(uVar10 >> 0x20);
  piVar3 = (int *)uVar10;
  iVar5 = iVar6;
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x74)) &&
     (iVar1 = **(int **)(unaff_r7 + 0x70) + -1, **(int **)(unaff_r7 + 0x70) = iVar1, iVar1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10));
    iVar5 = extraout_r1_06;
  }
  if (iVar6 == 6) {
    FUN_0c214a60();
    *(undefined4 *)(unaff_r7 + 0x50) = 6;
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
    iVar5 = extraout_r1_07;
  }
  else if ((0xfffffff4ffffffff < uVar10) && (iVar1 = *piVar3, *piVar3 = iVar1 + -1, iVar1 + -1 < 1))
  {
    FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar5,piVar3,iVar6);
    iVar5 = extraout_r1;
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x3c)) {
LAB_0c25d718:
    piVar3 = *(int **)(unaff_r7 + 0x38);
    iVar6 = *piVar3;
    *piVar3 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar5,piVar3,*(undefined4 *)(unaff_r7 + 0x3c));
      iVar5 = extraout_r1_05;
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x28)) {
    piVar3 = *(int **)(unaff_r7 + 0x4c);
    iVar6 = *piVar3;
    *piVar3 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar5,piVar3,*(undefined4 *)(unaff_r7 + 0x44));
      iVar5 = extraout_r1_04;
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x6c)) {
    iVar5 = **(int **)(unaff_r7 + 0x68) + -1;
    **(int **)(unaff_r7 + 0x68) = iVar5;
    if (iVar5 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10));
      iVar5 = extraout_r1_03;
    }
  }
  if (0xfffffff4 < uVar7) {
    piVar3 = *(int **)(unaff_r7 + 0x30);
    iVar6 = *piVar3;
    *piVar3 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar5,piVar3,*(undefined4 *)(unaff_r7 + 0x2c));
      iVar5 = extraout_r1_02;
    }
  }
  if (0xfffffff4 < uVar8) {
    piVar3 = *(int **)(unaff_r7 + 0x48);
    iVar6 = *piVar3;
    *piVar3 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar5,piVar3,*(undefined4 *)(unaff_r7 + 0x40));
      iVar5 = extraout_r1_01;
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x7c)) {
    iVar5 = **(int **)(unaff_r7 + 0x78) + -1;
    **(int **)(unaff_r7 + 0x78) = iVar5;
    if (iVar5 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10));
      iVar5 = extraout_r1_00;
    }
  }
  if ((0xfffffff4 < uVar2) && (iVar6 = *piVar4, *piVar4 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar5,piVar4,uVar2);
  }
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54));
}


