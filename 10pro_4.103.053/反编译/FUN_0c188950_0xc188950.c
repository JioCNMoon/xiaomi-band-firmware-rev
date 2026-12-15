// FUN_0c188950 @ 0xc188950  (thumb)

void FUN_0c188950(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  undefined4 unaff_r4;
  int iVar16;
  undefined4 unaff_r5;
  uint uVar17;
  undefined4 unaff_r6;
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
  
  if ((*(byte *)(param_1 + 0x55) & 1) == param_2) {
    return;
  }
  *(byte *)(param_1 + 0x55) = *(byte *)(param_1 + 0x55) & 0xfe | (byte)(param_2 & 1);
  uStack_18 = param_4;
  if ((param_2 & 1) == 0) {
    iVar8 = FUN_0c17a2c4(*(int *)(param_1 + 0x40) << 2);
    FUN_0c17a1e8(iVar8,*(undefined4 *)((uint)*(byte *)(param_1 + 0x54) * 4 + 0x200d2d04),
                 *(int *)(param_1 + 0x40) << 2);
    if (*(int *)(param_1 + 0x40) != 0) {
      puVar22 = (uint *)(iVar8 + -4);
      uVar12 = 0;
      do {
        puVar22 = puVar22 + 1;
        uVar12 = uVar12 + 1;
        *puVar22 = *puVar22 & 0xfffffbff;
      } while (uVar12 < *(uint *)(param_1 + 0x40));
    }
    FUN_0c181564(param_1,iVar8);
    if ((iVar8 != 0x20101378) && (iVar8 != 0)) {
      FUN_0ca57f88();
      return;
    }
    return;
  }
  FUN_0c17a1e8(*(undefined4 *)(param_1 + 0x3c),
               *(undefined4 *)((uint)*(byte *)(param_1 + 0x54) * 4 + 0x200d2d04),
               *(int *)(param_1 + 0x40) << 2);
  piVar10 = *(int **)(param_1 + 0x34);
  if (piVar10 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x44) = 1;
  pcVar2 = (char *)*piVar10;
  iStack_24 = unaff_r4;
  uStack_20 = unaff_r5;
  uStack_1c = unaff_r6;
  if (pcVar2 == (char *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    piVar14 = piVar10;
    do {
      while( true ) {
        if (*pcVar2 == '\0') goto LAB_0c1811e0;
        iVar3 = FUN_0c17a280(pcVar2,0x2cd03408);
        if (iVar3 == 0) break;
        piVar14 = piVar14 + 1;
        pcVar2 = (char *)*piVar14;
        iVar8 = iVar8 + 1;
        if (pcVar2 == (char *)0x0) goto LAB_0c1811e0;
      }
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      piVar14 = piVar14 + 1;
      pcVar2 = (char *)*piVar14;
    } while (pcVar2 != (char *)0x0);
  }
LAB_0c1811e0:
  if (*(int *)(param_1 + 0x40) != iVar8) {
    if (*(int *)(param_1 + 0x38) != 0) {
      FUN_0c17a334();
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      FUN_0c17a334();
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    uVar4 = FUN_0c17a2c4(iVar8 << 4);
    iVar3 = iVar8 << 2;
    *(undefined4 *)(param_1 + 0x38) = uVar4;
    iVar5 = FUN_0c17a2c4(iVar3);
    *(int *)(param_1 + 0x3c) = iVar5;
    if (*(int *)(param_1 + 0x38) == 0) {
      iVar3 = 0;
      iVar8 = 0;
    }
    else if (iVar5 == 0) {
      iVar3 = 0;
      iVar8 = 0;
    }
    FUN_0c17a1f8(iVar5,0,iVar3);
    *(int *)(param_1 + 0x40) = iVar8;
  }
  *(int **)(param_1 + 0x34) = piVar10;
  uStack_2c = func_0x0c195d2c(param_1,0,0x27);
  uVar12 = uStack_2c & 0xff;
  iVar8 = func_0x0c195d2c(param_1,0,0x30);
  uStack_2c = iVar8;
  iVar3 = func_0x0c195d2c(param_1,0,0x34);
  uStack_2c = iVar3;
  uStack_2c = func_0x0c195d2c(param_1,0,0x12);
  iStack_6c = uStack_2c;
  if (iVar3 << 0x1d < 0) {
    iStack_6c = uStack_2c + iVar8;
  }
  uStack_2c = func_0x0c195d2c(param_1,0,0x10);
  iStack_70 = uStack_2c;
  if (iVar3 << 0x1e < 0) {
    iStack_70 = uStack_2c + iVar8;
  }
  iVar8 = func_0x0c195d2c(param_1,0,0x14);
  uStack_2c = iVar8;
  iVar3 = func_0x0c195d2c(param_1,0,0x15);
  uStack_2c = iVar3;
  iVar5 = FUN_0c13f4f0(param_1);
  iVar6 = FUN_0c13f554(param_1);
  iVar11 = *(int *)(param_1 + 0x44);
  iVar6 = iVar6 - iVar8 * (iVar11 + -1);
  if (0 < iVar11) {
    iVar19 = 0;
    iStack_4c = 0;
    iStack_40 = 1;
    iStack_50 = 0;
    do {
      iVar7 = *piVar10;
      if (iVar7 == 0) {
LAB_0c18134a:
        piVar10 = piVar10 + 1;
      }
      else {
        iVar15 = 0;
        uVar21 = 0;
        iVar16 = iStack_50 << 2;
        piVar14 = piVar10;
        do {
          iVar7 = FUN_0c17a280(iVar7,0x2cd03408);
          if ((iVar7 == 0) || (*(char *)*piVar14 == '\0')) {
            if (iVar15 == 0) goto LAB_0c18134a;
            iStack_68 = *(int *)(param_1 + 0x3c);
            break;
          }
          iStack_68 = *(int *)(param_1 + 0x3c);
          iVar15 = iVar15 + 1;
          puVar22 = (uint *)((int)piVar14 + iStack_68 + (iStack_50 * 4 - (int)piVar10));
          piVar14 = piVar14 + 1;
          iVar7 = *piVar14;
          uVar23 = *puVar22 & 0xf;
          if (uVar23 == 0) {
            uVar21 = uVar21 + 1;
          }
          else {
            uVar21 = uVar21 + uVar23;
          }
        } while (iVar7 != 0);
        uVar23 = iVar5 - iVar3 * (iVar15 + -1);
        iVar18 = 0;
        iVar7 = iVar19 / iVar11 + iStack_70 + iStack_4c;
        iVar13 = (iVar6 + iVar19) / iVar11 + iStack_70 + iStack_4c + -1;
        uVar23 = uVar23 & ~((int)uVar23 >> 0x1f);
        iStack_50 = iStack_50 + iVar15;
        if (uVar12 == 1) {
          iVar20 = 0;
          uVar17 = 0;
          while( true ) {
            uVar9 = *(uint *)(iStack_68 + iVar16) & 0xf;
            if (uVar9 == 0) {
              iVar20 = iVar20 + 1;
            }
            else {
              iVar20 = iVar20 + uVar9;
            }
            uVar9 = uVar17 / uVar21;
            uVar17 = uVar23 * iVar20;
            FUN_0c172d78(*(int *)(param_1 + 0x38) + iVar16 * 4,
                         (iVar5 - (uVar17 / uVar21 + iVar18 + -1)) + iStack_6c,iVar7,
                         (iVar5 - (uVar9 + iVar18)) + iStack_6c,iVar13);
            iVar16 = iVar16 + 4;
            iVar18 = iVar18 + iVar3;
            if (iVar16 == iStack_50 * 4) break;
            iStack_68 = *(int *)(param_1 + 0x3c);
          }
        }
        else {
          iVar20 = 0;
          uVar17 = 0;
          while( true ) {
            uVar9 = uVar17 / uVar21;
            uVar17 = *(uint *)(iStack_68 + iVar16) & 0xf;
            if (uVar17 == 0) {
              iVar20 = iVar20 + 1;
            }
            else {
              iVar20 = iVar20 + uVar17;
            }
            uVar17 = uVar23 * iVar20;
            FUN_0c172d78(*(int *)(param_1 + 0x38) + iVar16 * 4,uVar9 + iVar18 + iStack_6c,iVar7,
                         uVar17 / uVar21 + iVar18 + -1 + iStack_6c,iVar13);
            iVar16 = iVar16 + 4;
            iVar18 = iVar18 + iVar3;
            if (iStack_50 * 4 == iVar16) break;
            iStack_68 = *(int *)(param_1 + 0x3c);
          }
        }
        piVar10 = piVar10 + iVar15 + 1;
      }
      iVar19 = iVar6 + iVar19;
      iStack_4c = iStack_4c + iVar8;
      bVar1 = iStack_40 < iVar11;
      iStack_40 = iStack_40 + 1;
    } while (bVar1);
  }
  FUN_0c13e834(param_1);
  uStack_18 = uStack_1c;
  uStack_1c = uStack_20;
  uStack_20 = iStack_24;
  iVar8 = FUN_0c13e878();
  iVar6 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x24);
  iVar19 = *(int *)(param_1 + 0x1c);
  iVar11 = *(int *)(param_1 + 0x28);
  FUN_0c143e98(param_1);
  iVar3 = FUN_0c1454bc();
  if (iVar3 != 0) {
    iStack_30 = iVar19 - iVar8;
    uStack_2c = iVar6 - iVar8;
    iStack_28 = iVar5 + iVar8;
    iStack_24 = iVar8 + iVar11;
    iVar8 = FUN_0c13fabc(param_1,&iStack_30);
    if (iVar8 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar4 = FUN_0c143e98(param_1);
      func_0x0c195c84(uVar4,&iStack_30);
      return;
    }
  }
  return;
}


