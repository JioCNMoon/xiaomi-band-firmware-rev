// FUN_0c25dba2 @ 0xc25dba2  (thumb)

undefined8 FUN_0c25dba2(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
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
  int *piVar5;
  int iVar6;
  int unaff_r4;
  int *piVar7;
  int unaff_r7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  ulonglong uStack00000008;
  
  uStack00000008 = CONCAT44(*(undefined4 *)(unaff_r7 + 0x44),*(undefined4 *)(unaff_r7 + 0x4c));
  uVar12 = FUN_0c223e3c();
  do {
    iVar4 = (int)(uVar12 >> 0x20);
    uVar10 = (uint)uVar12;
    if (iVar4 == 6) {
      uVar8 = *(uint *)(unaff_r7 + 0x2c);
      uVar9 = *(uint *)(unaff_r7 + 0x40);
LAB_0c25d698:
      piVar7 = *(int **)(unaff_r7 + 0x80);
      uVar10 = *(uint *)(unaff_r7 + 0x84);
      uVar11 = *(undefined8 *)(*(int *)(unaff_r4 + 0x10) + 0x80);
      *(undefined8 *)(*(int *)(unaff_r4 + 0x10) + 0x80) = 0x200000000;
      *(undefined8 *)(unaff_r7 + 0x70) = uVar11;
      uStack00000008 = 0x300000000;
      uVar12 = FUN_0c21b9d8();
      iVar6 = (int)(uVar12 >> 0x20);
      piVar5 = (int *)uVar12;
      iVar4 = iVar6;
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x74)) &&
         (iVar3 = **(int **)(unaff_r7 + 0x70) + -1, **(int **)(unaff_r7 + 0x70) = iVar3, iVar3 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10));
        iVar4 = extraout_r1_06;
      }
      if (iVar6 == 6) {
        FUN_0c214a60();
        *(undefined4 *)(unaff_r7 + 0x50) = 6;
        *(undefined4 *)(unaff_r7 + 0x54) = 0;
        iVar4 = extraout_r1_07;
      }
      else if ((0xfffffff4ffffffff < uVar12) &&
              (iVar3 = *piVar5, *piVar5 = iVar3 + -1, iVar3 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar4,piVar5,iVar6);
        iVar4 = extraout_r1;
      }
      if (0xfffffff4 < *(uint *)(unaff_r7 + 0x3c)) {
LAB_0c25d718:
        piVar5 = *(int **)(unaff_r7 + 0x38);
        iVar6 = *piVar5;
        *piVar5 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar4,piVar5,
                       *(undefined4 *)(unaff_r7 + 0x3c));
          iVar4 = extraout_r1_05;
        }
      }
      if (0xfffffff4 < *(uint *)(unaff_r7 + 0x28)) {
        piVar5 = *(int **)(unaff_r7 + 0x4c);
        iVar6 = *piVar5;
        *piVar5 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar4,piVar5,
                       *(undefined4 *)(unaff_r7 + 0x44));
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
      if (0xfffffff4 < uVar8) {
        piVar5 = *(int **)(unaff_r7 + 0x30);
        iVar6 = *piVar5;
        *piVar5 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar4,piVar5,
                       *(undefined4 *)(unaff_r7 + 0x2c));
          iVar4 = extraout_r1_02;
        }
      }
      if (0xfffffff4 < uVar9) {
        piVar5 = *(int **)(unaff_r7 + 0x48);
        iVar6 = *piVar5;
        *piVar5 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar4,piVar5,
                       *(undefined4 *)(unaff_r7 + 0x40));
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
      if ((0xfffffff4 < uVar10) && (iVar6 = *piVar7, *piVar7 = iVar6 + -1, iVar6 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),iVar4,piVar7,uVar10);
      }
      return CONCAT44(*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54));
    }
    if (0x11 < iVar4 + 0xbU) {
      uVar9 = iVar4 + 0x7ff8000c;
      uVar8 = uVar9 * 2 >> 0x15;
      if (uVar8 < 0x41e) {
        uVar10 = FUN_0ca9d96c(uVar10,uVar9);
LAB_0c25e22c:
        uStack00000008 = (ulonglong)(uVar10 - 1);
        uVar11 = FUN_0c23b740();
        iVar4 = (int)((ulonglong)uVar11 >> 0x20);
        uVar8 = *(uint *)(unaff_r7 + 0x2c);
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        if ((int)uVar11 < 0) goto LAB_0c25d698;
        if (uVar10 - 1 == 0) {
          if (*(int *)(unaff_r7 + 0xd8) == 2) {
            puVar1 = (undefined8 *)(unaff_r7 + 0x68);
            piVar5 = *(int **)puVar1;
            uVar10 = *(uint *)(unaff_r7 + 0x6c);
            uVar2 = *puVar1;
            uVar11 = *puVar1;
            uVar13 = FUN_0c23c92c();
            iVar4 = (int)((ulonglong)uVar13 >> 0x20);
            *(int *)(unaff_r7 + 0x34) = iVar4;
            if (iVar4 == 6) goto LAB_0c25d698;
            if (uVar10 < 0xfffffff5) {
              uStack00000008 = uVar2;
              FUN_0c224d80();
            }
            else {
              *piVar5 = *piVar5 + 1;
              uStack00000008 = uVar11;
              FUN_0c224d80();
              iVar4 = *piVar5;
              *piVar5 = iVar4 + -1;
              if (iVar4 + -1 < 1) {
                FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1_10,piVar5,uVar10);
              }
            }
            FUN_0c214a60();
            *(int *)(unaff_r7 + 0x68) = (int)uVar13;
            *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x34);
          }
          uStack00000008 = 0x300000000;
          FUN_0c21b9d8();
          FUN_0c214a60();
          iVar4 = extraout_r1_09;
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
        uStack00000008 = 0xffffffff;
        uVar11 = FUN_0c23b740();
        iVar4 = (int)((ulonglong)uVar11 >> 0x20);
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
  } while( true );
}


