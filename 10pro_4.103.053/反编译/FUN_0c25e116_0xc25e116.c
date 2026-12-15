// FUN_0c25e116 @ 0xc25e116  (thumb)

undefined8 FUN_0c25e116(void)

{
  ulonglong uVar1;
  int iVar2;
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
  ulonglong *puVar5;
  int iVar6;
  int unaff_r4;
  int *piVar7;
  int unaff_r7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  
  puVar5 = *(ulonglong **)(*(int *)(unaff_r7 + 0x4c) + 0x24);
  uVar12 = *puVar5;
  uVar1 = *puVar5;
  if (*(uint *)((int)puVar5 + 4) < 0xfffffff5) {
    if (*(uint *)((int)puVar5 + 4) == 6) goto LAB_0c25dbe6;
  }
  else {
    **(int **)puVar5 = **(int **)puVar5 + 1;
    uVar12 = uVar1;
  }
  do {
    iVar3 = (int)(uVar12 >> 0x20);
    uVar10 = (uint)uVar12;
    if (0x11 < iVar3 + 0xbU) {
      uVar9 = iVar3 + 0x7ff8000c;
      uVar8 = uVar9 * 2 >> 0x15;
      if (uVar8 < 0x41e) {
        uVar10 = FUN_0ca9d96c(uVar10,uVar9);
LAB_0c25e22c:
        uVar11 = FUN_0c23b740();
        iVar3 = (int)((ulonglong)uVar11 >> 0x20);
        uVar8 = *(uint *)(unaff_r7 + 0x2c);
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        if ((int)uVar11 < 0) goto LAB_0c25d698;
        if (uVar10 == 1) {
          if (*(int *)(unaff_r7 + 0xd8) == 2) {
            piVar7 = *(int **)(unaff_r7 + 0x68);
            uVar10 = *(uint *)(unaff_r7 + 0x6c);
            uVar11 = FUN_0c23c92c();
            iVar3 = (int)((ulonglong)uVar11 >> 0x20);
            *(int *)(unaff_r7 + 0x34) = iVar3;
            if (iVar3 == 6) goto LAB_0c25d698;
            if (uVar10 < 0xfffffff5) {
              FUN_0c224d80();
            }
            else {
              *piVar7 = *piVar7 + 1;
              FUN_0c224d80();
              iVar3 = *piVar7;
              *piVar7 = iVar3 + -1;
              if (iVar3 + -1 < 1) {
                FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1_10,piVar7,uVar10);
              }
            }
            FUN_0c214a60();
            *(int *)(unaff_r7 + 0x68) = (int)uVar11;
            *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x34);
          }
          FUN_0c21b9d8();
          FUN_0c214a60();
          iVar3 = extraout_r1_09;
          if (extraout_r1_08 == 6) goto LAB_0c25d698;
        }
      }
      else {
        if (uVar8 < 0x453) {
          uVar10 = (uVar9 & 0xfffff | 0x100000) << (uVar8 - 0x413 & 0xff) |
                   uVar10 << (uVar8 - 0x433 & 0xff) | uVar10 >> (0x20 - (uVar8 - 0x413) & 0xff);
          if ((int)uVar9 < 0) {
            uVar10 = -uVar10;
          }
          goto LAB_0c25e22c;
        }
        uVar11 = FUN_0c23b740();
        iVar3 = (int)((ulonglong)uVar11 >> 0x20);
        uVar8 = *(uint *)(unaff_r7 + 0x2c);
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        if ((int)uVar11 < 0) goto LAB_0c25d698;
      }
      piVar7 = *(int **)(unaff_r7 + 0x80);
      uVar10 = *(uint *)(unaff_r7 + 0x84);
      goto LAB_0c25d718;
    }
    if (uVar12 < 0x400000000) goto LAB_0c25e22c;
    uVar12 = FUN_0c2217d4();
  } while ((int)(uVar12 >> 0x20) != 6);
LAB_0c25dbe6:
  uVar8 = *(uint *)(unaff_r7 + 0x2c);
  uVar9 = *(uint *)(unaff_r7 + 0x40);
LAB_0c25d698:
  piVar7 = *(int **)(unaff_r7 + 0x80);
  uVar10 = *(uint *)(unaff_r7 + 0x84);
  uVar11 = *(undefined8 *)(*(int *)(unaff_r4 + 0x10) + 0x80);
  *(undefined8 *)(*(int *)(unaff_r4 + 0x10) + 0x80) = 0x200000000;
  *(undefined8 *)(unaff_r7 + 0x70) = uVar11;
  uVar12 = FUN_0c21b9d8();
  iVar6 = (int)(uVar12 >> 0x20);
  piVar4 = (int *)uVar12;
  iVar3 = iVar6;
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x74)) &&
     (iVar2 = **(int **)(unaff_r7 + 0x70) + -1, **(int **)(unaff_r7 + 0x70) = iVar2, iVar2 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10));
    iVar3 = extraout_r1_06;
  }
  if (iVar6 == 6) {
    FUN_0c214a60();
    *(undefined4 *)(unaff_r7 + 0x50) = 6;
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
    iVar3 = extraout_r1_07;
  }
  else if ((0xfffffff4ffffffff < uVar12) && (iVar2 = *piVar4, *piVar4 = iVar2 + -1, iVar2 + -1 < 1))
  {
    FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar3,piVar4,iVar6);
    iVar3 = extraout_r1;
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x3c)) {
LAB_0c25d718:
    piVar4 = *(int **)(unaff_r7 + 0x38);
    iVar6 = *piVar4;
    *piVar4 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar3,piVar4,*(undefined4 *)(unaff_r7 + 0x3c));
      iVar3 = extraout_r1_05;
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x28)) {
    piVar4 = *(int **)(unaff_r7 + 0x4c);
    iVar6 = *piVar4;
    *piVar4 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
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
  if (0xfffffff4 < uVar8) {
    piVar4 = *(int **)(unaff_r7 + 0x30);
    iVar6 = *piVar4;
    *piVar4 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar3,piVar4,*(undefined4 *)(unaff_r7 + 0x2c));
      iVar3 = extraout_r1_02;
    }
  }
  if (0xfffffff4 < uVar9) {
    piVar4 = *(int **)(unaff_r7 + 0x48);
    iVar6 = *piVar4;
    *piVar4 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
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
  if ((0xfffffff4 < uVar10) && (iVar6 = *piVar7, *piVar7 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar3,piVar7,uVar10);
  }
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54));
}


