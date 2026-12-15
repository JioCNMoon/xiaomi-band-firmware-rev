// FUN_0c1885f8 @ 0xc1885f8  (thumb)

void FUN_0c1885f8(undefined4 param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  undefined4 unaff_r4;
  int iVar14;
  int iVar15;
  undefined4 unaff_r5;
  uint uVar16;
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
  
  FUN_0c13d5f0(param_2,4);
  *(ushort *)(param_2 + 0x54) = *(ushort *)(param_2 + 0x54) & 0xfe00;
  *(undefined4 *)(param_2 + 0x50) = 0;
  FUN_0c13f288(param_2,5,0,0);
  func_0x0c195b4c(param_2,0x1c0743b1,0x21,0);
  func_0x0c195e94(param_2,0,0);
  uVar11 = 0x200d2d2c;
  FUN_0c18154c(param_2,*(undefined4 *)((uint)*(byte *)(param_2 + 0x54) * 4 + 0x200d2d2c));
  uVar17 = *(byte *)(param_2 + 0x55) & 1;
  uStack_18 = uVar11;
  if ((*(byte *)(param_2 + 0x55) & 1) == 0) {
    iVar14 = FUN_0c17a2c4(*(int *)(param_2 + 0x40) << 2);
    FUN_0c17a1e8(iVar14,*(undefined4 *)((uint)*(byte *)(param_2 + 0x54) * 4 + 0x200d2d04),
                 *(int *)(param_2 + 0x40) << 2);
    if (*(int *)(param_2 + 0x40) != 0) {
      puVar22 = (uint *)(iVar14 + -4);
      do {
        puVar22 = puVar22 + 1;
        uVar17 = uVar17 + 1;
        *puVar22 = *puVar22 & 0xfffffbff;
      } while (uVar17 < *(uint *)(param_2 + 0x40));
    }
    FUN_0c181564(param_2,iVar14);
    if ((iVar14 != 0x20101378) && (iVar14 != 0)) {
      FUN_0ca57f88();
      return;
    }
    return;
  }
  FUN_0c17a1e8(*(undefined4 *)(param_2 + 0x3c),
               *(undefined4 *)((uint)*(byte *)(param_2 + 0x54) * 4 + 0x200d2d04),
               *(int *)(param_2 + 0x40) << 2);
  piVar8 = *(int **)(param_2 + 0x34);
  if (piVar8 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 0x44) = 1;
  pcVar2 = (char *)*piVar8;
  iStack_24 = unaff_r4;
  uStack_20 = unaff_r5;
  uStack_1c = unaff_r6;
  if (pcVar2 == (char *)0x0) {
    iVar14 = 0;
  }
  else {
    iVar14 = 0;
    piVar12 = piVar8;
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
      *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + 1;
      piVar12 = piVar12 + 1;
      pcVar2 = (char *)*piVar12;
    } while (pcVar2 != (char *)0x0);
  }
LAB_0c1811e0:
  if (*(int *)(param_2 + 0x40) != iVar14) {
    if (*(int *)(param_2 + 0x38) != 0) {
      FUN_0c17a334();
      *(undefined4 *)(param_2 + 0x38) = 0;
    }
    if (*(int *)(param_2 + 0x3c) != 0) {
      FUN_0c17a334();
      *(undefined4 *)(param_2 + 0x3c) = 0;
    }
    uVar11 = FUN_0c17a2c4(iVar14 << 4);
    iVar3 = iVar14 << 2;
    *(undefined4 *)(param_2 + 0x38) = uVar11;
    iVar4 = FUN_0c17a2c4(iVar3);
    *(int *)(param_2 + 0x3c) = iVar4;
    if (*(int *)(param_2 + 0x38) == 0) {
      iVar3 = 0;
      iVar14 = 0;
    }
    else if (iVar4 == 0) {
      iVar3 = 0;
      iVar14 = 0;
    }
    FUN_0c17a1f8(iVar4,0,iVar3);
    *(int *)(param_2 + 0x40) = iVar14;
  }
  *(int **)(param_2 + 0x34) = piVar8;
  uStack_2c = func_0x0c195d2c(param_2,0,0x27);
  uVar17 = uStack_2c & 0xff;
  iVar14 = func_0x0c195d2c(param_2,0,0x30);
  uStack_2c = iVar14;
  iVar3 = func_0x0c195d2c(param_2,0,0x34);
  uStack_2c = iVar3;
  uStack_2c = func_0x0c195d2c(param_2,0,0x12);
  iStack_6c = uStack_2c;
  if (iVar3 << 0x1d < 0) {
    iStack_6c = uStack_2c + iVar14;
  }
  uStack_2c = func_0x0c195d2c(param_2,0,0x10);
  iStack_70 = uStack_2c;
  if (iVar3 << 0x1e < 0) {
    iStack_70 = uStack_2c + iVar14;
  }
  iVar14 = func_0x0c195d2c(param_2,0,0x14);
  uStack_2c = iVar14;
  iVar3 = func_0x0c195d2c(param_2,0,0x15);
  uStack_2c = iVar3;
  iVar4 = FUN_0c13f4f0(param_2);
  iVar5 = FUN_0c13f554(param_2);
  iVar9 = *(int *)(param_2 + 0x44);
  iVar5 = iVar5 - iVar14 * (iVar9 + -1);
  if (0 < iVar9) {
    iVar19 = 0;
    iStack_4c = 0;
    iStack_40 = 1;
    iStack_50 = 0;
    do {
      iVar6 = *piVar8;
      if (iVar6 == 0) {
LAB_0c18134a:
        piVar8 = piVar8 + 1;
      }
      else {
        iVar13 = 0;
        uVar21 = 0;
        iVar15 = iStack_50 << 2;
        piVar12 = piVar8;
        do {
          iVar6 = FUN_0c17a280(iVar6,0x2cd03408);
          if ((iVar6 == 0) || (*(char *)*piVar12 == '\0')) {
            if (iVar13 == 0) goto LAB_0c18134a;
            iStack_68 = *(int *)(param_2 + 0x3c);
            break;
          }
          iStack_68 = *(int *)(param_2 + 0x3c);
          iVar13 = iVar13 + 1;
          puVar22 = (uint *)((int)piVar12 + iStack_68 + (iStack_50 * 4 - (int)piVar8));
          piVar12 = piVar12 + 1;
          iVar6 = *piVar12;
          uVar23 = *puVar22 & 0xf;
          if (uVar23 == 0) {
            uVar21 = uVar21 + 1;
          }
          else {
            uVar21 = uVar21 + uVar23;
          }
        } while (iVar6 != 0);
        uVar23 = iVar4 - iVar3 * (iVar13 + -1);
        iVar18 = 0;
        iVar6 = iVar19 / iVar9 + iStack_70 + iStack_4c;
        iVar10 = (iVar5 + iVar19) / iVar9 + iStack_70 + iStack_4c + -1;
        uVar23 = uVar23 & ~((int)uVar23 >> 0x1f);
        iStack_50 = iStack_50 + iVar13;
        if (uVar17 == 1) {
          iVar20 = 0;
          uVar16 = 0;
          while( true ) {
            uVar7 = *(uint *)(iStack_68 + iVar15) & 0xf;
            if (uVar7 == 0) {
              iVar20 = iVar20 + 1;
            }
            else {
              iVar20 = iVar20 + uVar7;
            }
            uVar7 = uVar16 / uVar21;
            uVar16 = uVar23 * iVar20;
            FUN_0c172d78(*(int *)(param_2 + 0x38) + iVar15 * 4,
                         (iVar4 - (uVar16 / uVar21 + iVar18 + -1)) + iStack_6c,iVar6,
                         (iVar4 - (uVar7 + iVar18)) + iStack_6c,iVar10);
            iVar15 = iVar15 + 4;
            iVar18 = iVar18 + iVar3;
            if (iVar15 == iStack_50 * 4) break;
            iStack_68 = *(int *)(param_2 + 0x3c);
          }
        }
        else {
          iVar20 = 0;
          uVar16 = 0;
          while( true ) {
            uVar7 = uVar16 / uVar21;
            uVar16 = *(uint *)(iStack_68 + iVar15) & 0xf;
            if (uVar16 == 0) {
              iVar20 = iVar20 + 1;
            }
            else {
              iVar20 = iVar20 + uVar16;
            }
            uVar16 = uVar23 * iVar20;
            FUN_0c172d78(*(int *)(param_2 + 0x38) + iVar15 * 4,uVar7 + iVar18 + iStack_6c,iVar6,
                         uVar16 / uVar21 + iVar18 + -1 + iStack_6c,iVar10);
            iVar15 = iVar15 + 4;
            iVar18 = iVar18 + iVar3;
            if (iStack_50 * 4 == iVar15) break;
            iStack_68 = *(int *)(param_2 + 0x3c);
          }
        }
        piVar8 = piVar8 + iVar13 + 1;
      }
      iVar19 = iVar5 + iVar19;
      iStack_4c = iStack_4c + iVar14;
      bVar1 = iStack_40 < iVar9;
      iStack_40 = iStack_40 + 1;
    } while (bVar1);
  }
  FUN_0c13e834(param_2);
  uStack_18 = uStack_1c;
  uStack_1c = uStack_20;
  uStack_20 = iStack_24;
  iVar14 = FUN_0c13e878();
  iVar5 = *(int *)(param_2 + 0x20);
  iVar4 = *(int *)(param_2 + 0x24);
  iVar19 = *(int *)(param_2 + 0x1c);
  iVar9 = *(int *)(param_2 + 0x28);
  FUN_0c143e98(param_2);
  iVar3 = FUN_0c1454bc();
  if (iVar3 != 0) {
    iStack_30 = iVar19 - iVar14;
    uStack_2c = iVar5 - iVar14;
    iStack_28 = iVar4 + iVar14;
    iStack_24 = iVar14 + iVar9;
    iVar14 = FUN_0c13fabc(param_2,&iStack_30);
    if (iVar14 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar11 = FUN_0c143e98(param_2);
      func_0x0c195c84(uVar11,&iStack_30);
      return;
    }
  }
  return;
}


