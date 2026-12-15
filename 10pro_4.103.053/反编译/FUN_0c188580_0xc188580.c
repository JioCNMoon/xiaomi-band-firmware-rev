// FUN_0c188580 @ 0xc188580  (thumb)

void FUN_0c188580(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined4 unaff_r4;
  int iVar14;
  int iVar15;
  undefined4 unaff_r5;
  uint uVar16;
  undefined4 unaff_r6;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_50;
  int iStack_4c;
  int iStack_40;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar17 = *(byte *)(param_1 + 0x55) & 1;
  uStack_18 = param_4;
  if ((*(byte *)(param_1 + 0x55) & 1) == 0) {
    iVar14 = FUN_0c17a2c4(*(int *)(param_1 + 0x40) << 2);
    FUN_0c17a1e8(iVar14,*(undefined4 *)((uint)*(byte *)(param_1 + 0x54) * 4 + 0x200d2d04),
                 *(int *)(param_1 + 0x40) << 2);
    if (*(int *)(param_1 + 0x40) != 0) {
      puVar22 = (uint *)(iVar14 + -4);
      do {
        puVar22 = puVar22 + 1;
        uVar17 = uVar17 + 1;
        *puVar22 = *puVar22 & 0xfffffbff;
      } while (uVar17 < *(uint *)(param_1 + 0x40));
    }
    FUN_0c181564(param_1,iVar14);
    if ((iVar14 != 0x20101378) && (iVar14 != 0)) {
      FUN_0ca57f88();
      return;
    }
    return;
  }
  FUN_0c17a1e8(*(undefined4 *)(param_1 + 0x3c),
               *(undefined4 *)((uint)*(byte *)(param_1 + 0x54) * 4 + 0x200d2d04),
               *(int *)(param_1 + 0x40) << 2);
  piVar9 = *(int **)(param_1 + 0x34);
  if (piVar9 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x44) = 1;
  pcVar2 = (char *)*piVar9;
  iStack_24 = unaff_r4;
  uStack_20 = unaff_r5;
  uStack_1c = unaff_r6;
  if (pcVar2 == (char *)0x0) {
    iVar14 = 0;
  }
  else {
    iVar14 = 0;
    piVar12 = piVar9;
    do {
      while( true ) {
        if (*pcVar2 == '\0') goto LAB_0c1811e0;
        iVar3 = FUN_0c17a280(pcVar2,0x2cd03408);
        if (iVar3 == 0) break;
        piVar12 = piVar12 + 1;
        pcVar2 = (char *)*piVar12;
        iVar14 = iVar14 + 1;
        if (pcVar2 == (char *)0x0) goto LAB_0c1811e0;
      }
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      piVar12 = piVar12 + 1;
      pcVar2 = (char *)*piVar12;
    } while (pcVar2 != (char *)0x0);
  }
LAB_0c1811e0:
  if (*(int *)(param_1 + 0x40) != iVar14) {
    if (*(int *)(param_1 + 0x38) != 0) {
      FUN_0c17a334();
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      FUN_0c17a334();
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    uVar4 = FUN_0c17a2c4(iVar14 << 4);
    iVar3 = iVar14 << 2;
    *(undefined4 *)(param_1 + 0x38) = uVar4;
    iVar5 = FUN_0c17a2c4(iVar3);
    *(int *)(param_1 + 0x3c) = iVar5;
    if (*(int *)(param_1 + 0x38) == 0) {
      iVar3 = 0;
      iVar14 = 0;
    }
    else if (iVar5 == 0) {
      iVar3 = 0;
      iVar14 = 0;
    }
    FUN_0c17a1f8(iVar5,0,iVar3);
    *(int *)(param_1 + 0x40) = iVar14;
  }
  *(int **)(param_1 + 0x34) = piVar9;
  uStack_2c = func_0x0c195d2c(param_1,0,0x27);
  uVar17 = uStack_2c & 0xff;
  iVar14 = func_0x0c195d2c(param_1,0,0x30);
  uStack_2c = iVar14;
  iVar3 = func_0x0c195d2c(param_1,0,0x34);
  uStack_2c = iVar3;
  uStack_2c = func_0x0c195d2c(param_1,0,0x12);
  iStack_6c = uStack_2c;
  if (iVar3 << 0x1d < 0) {
    iStack_6c = uStack_2c + iVar14;
  }
  uStack_2c = func_0x0c195d2c(param_1,0,0x10);
  iStack_70 = uStack_2c;
  if (iVar3 << 0x1e < 0) {
    iStack_70 = uStack_2c + iVar14;
  }
  iVar14 = func_0x0c195d2c(param_1,0,0x14);
  uStack_2c = iVar14;
  iVar3 = func_0x0c195d2c(param_1,0,0x15);
  uStack_2c = iVar3;
  iVar5 = FUN_0c13f4f0(param_1);
  iVar6 = FUN_0c13f554(param_1);
  iVar10 = *(int *)(param_1 + 0x44);
  iVar6 = iVar6 - iVar14 * (iVar10 + -1);
  if (0 < iVar10) {
    iVar19 = 0;
    iStack_4c = 0;
    iStack_40 = 1;
    iStack_50 = 0;
    do {
      iVar7 = *piVar9;
      if (iVar7 == 0) {
LAB_0c18134a:
        piVar9 = piVar9 + 1;
      }
      else {
        iVar13 = 0;
        uVar21 = 0;
        iVar15 = iStack_50 << 2;
        piVar12 = piVar9;
        do {
          iVar7 = FUN_0c17a280(iVar7,0x2cd03408);
          if ((iVar7 == 0) || (*(char *)*piVar12 == '\0')) {
            if (iVar13 == 0) goto LAB_0c18134a;
            iStack_68 = *(int *)(param_1 + 0x3c);
            break;
          }
          iStack_68 = *(int *)(param_1 + 0x3c);
          iVar13 = iVar13 + 1;
          puVar22 = (uint *)((int)piVar12 + iStack_68 + (iStack_50 * 4 - (int)piVar9));
          piVar12 = piVar12 + 1;
          iVar7 = *piVar12;
          uVar23 = *puVar22 & 0xf;
          if (uVar23 == 0) {
            uVar21 = uVar21 + 1;
          }
          else {
            uVar21 = uVar21 + uVar23;
          }
        } while (iVar7 != 0);
        uVar23 = iVar5 - iVar3 * (iVar13 + -1);
        iVar18 = 0;
        iVar7 = iVar19 / iVar10 + iStack_70 + iStack_4c;
        iVar11 = (iVar6 + iVar19) / iVar10 + iStack_70 + iStack_4c + -1;
        uVar23 = uVar23 & ~((int)uVar23 >> 0x1f);
        iStack_50 = iStack_50 + iVar13;
        if (uVar17 == 1) {
          iVar20 = 0;
          uVar16 = 0;
          while( true ) {
            uVar8 = *(uint *)(iStack_68 + iVar15) & 0xf;
            if (uVar8 == 0) {
              iVar20 = iVar20 + 1;
            }
            else {
              iVar20 = iVar20 + uVar8;
            }
            uVar8 = uVar16 / uVar21;
            uVar16 = uVar23 * iVar20;
            FUN_0c172d78(*(int *)(param_1 + 0x38) + iVar15 * 4,
                         (iVar5 - (uVar16 / uVar21 + iVar18 + -1)) + iStack_6c,iVar7,
                         (iVar5 - (uVar8 + iVar18)) + iStack_6c,iVar11);
            iVar15 = iVar15 + 4;
            iVar18 = iVar18 + iVar3;
            if (iVar15 == iStack_50 * 4) break;
            iStack_68 = *(int *)(param_1 + 0x3c);
          }
        }
        else {
          iVar20 = 0;
          uVar16 = 0;
          while( true ) {
            uVar8 = uVar16 / uVar21;
            uVar16 = *(uint *)(iStack_68 + iVar15) & 0xf;
            if (uVar16 == 0) {
              iVar20 = iVar20 + 1;
            }
            else {
              iVar20 = iVar20 + uVar16;
            }
            uVar16 = uVar23 * iVar20;
            FUN_0c172d78(*(int *)(param_1 + 0x38) + iVar15 * 4,uVar8 + iVar18 + iStack_6c,iVar7,
                         uVar16 / uVar21 + iVar18 + -1 + iStack_6c,iVar11);
            iVar15 = iVar15 + 4;
            iVar18 = iVar18 + iVar3;
            if (iStack_50 * 4 == iVar15) break;
            iStack_68 = *(int *)(param_1 + 0x3c);
          }
        }
        piVar9 = piVar9 + iVar13 + 1;
      }
      iVar19 = iVar6 + iVar19;
      iStack_4c = iStack_4c + iVar14;
      bVar1 = iStack_40 < iVar10;
      iStack_40 = iStack_40 + 1;
    } while (bVar1);
  }
  FUN_0c13e834(param_1);
  uStack_18 = uStack_1c;
  uStack_1c = uStack_20;
  uStack_20 = iStack_24;
  iVar14 = FUN_0c13e878();
  iVar6 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x24);
  iVar19 = *(int *)(param_1 + 0x1c);
  iVar10 = *(int *)(param_1 + 0x28);
  FUN_0c143e98(param_1);
  iVar3 = FUN_0c1454bc();
  if (iVar3 != 0) {
    iStack_30 = iVar19 - iVar14;
    uStack_2c = iVar6 - iVar14;
    iStack_28 = iVar5 + iVar14;
    iStack_24 = iVar14 + iVar10;
    iVar14 = FUN_0c13fabc(param_1,&iStack_30);
    if (iVar14 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar4 = FUN_0c143e98(param_1);
      func_0x0c195c84(uVar4,&iStack_30);
      return;
    }
  }
  return;
}


