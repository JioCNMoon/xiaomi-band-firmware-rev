// FUN_0c181564 @ 0xc181564  (thumb)

void FUN_0c181564(int param_1,undefined4 param_2)

{
  bool bVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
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
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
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
  
  FUN_0c17a1e8(*(undefined4 *)(param_1 + 0x3c),param_2,*(int *)(param_1 + 0x40) << 2);
  piVar10 = *(int **)(param_1 + 0x34);
  if (piVar10 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x44) = 1;
  pcVar3 = (char *)*piVar10;
  if (pcVar3 == (char *)0x0) {
    iVar16 = 0;
  }
  else {
    iVar16 = 0;
    piVar14 = piVar10;
    do {
      while( true ) {
        if (*pcVar3 == '\0') goto LAB_0c1811e0;
        iVar4 = FUN_0c17a280(pcVar3,0x2cd03408);
        if (iVar4 == 0) break;
        piVar14 = piVar14 + 1;
        pcVar3 = (char *)*piVar14;
        iVar16 = iVar16 + 1;
        if (pcVar3 == (char *)0x0) goto LAB_0c1811e0;
      }
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      piVar14 = piVar14 + 1;
      pcVar3 = (char *)*piVar14;
    } while (pcVar3 != (char *)0x0);
  }
LAB_0c1811e0:
  if (*(int *)(param_1 + 0x40) != iVar16) {
    if (*(int *)(param_1 + 0x38) != 0) {
      FUN_0c17a334();
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      FUN_0c17a334();
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    uVar5 = FUN_0c17a2c4(iVar16 << 4);
    iVar4 = iVar16 << 2;
    *(undefined4 *)(param_1 + 0x38) = uVar5;
    iVar6 = FUN_0c17a2c4(iVar4);
    *(int *)(param_1 + 0x3c) = iVar6;
    if (*(int *)(param_1 + 0x38) == 0) {
      iVar4 = 0;
      iVar16 = 0;
    }
    else if (iVar6 == 0) {
      iVar4 = 0;
      iVar16 = 0;
    }
    FUN_0c17a1f8(iVar6,0,iVar4);
    *(int *)(param_1 + 0x40) = iVar16;
  }
  *(int **)(param_1 + 0x34) = piVar10;
  uStack_2c = func_0x0c195d2c(param_1,0,0x27);
  uVar12 = uStack_2c & 0xff;
  iVar16 = func_0x0c195d2c(param_1,0,0x30);
  uStack_2c = iVar16;
  iVar4 = func_0x0c195d2c(param_1,0,0x34);
  uStack_2c = iVar4;
  uStack_2c = func_0x0c195d2c(param_1,0,0x12);
  iStack_6c = uStack_2c;
  if (iVar4 << 0x1d < 0) {
    iStack_6c = uStack_2c + iVar16;
  }
  uStack_2c = func_0x0c195d2c(param_1,0,0x10);
  iStack_70 = uStack_2c;
  if (iVar4 << 0x1e < 0) {
    iStack_70 = uStack_2c + iVar16;
  }
  iVar16 = func_0x0c195d2c(param_1,0,0x14);
  uStack_2c = iVar16;
  iVar4 = func_0x0c195d2c(param_1,0,0x15);
  uStack_2c = iVar4;
  iVar6 = FUN_0c13f4f0(param_1);
  iVar7 = FUN_0c13f554(param_1);
  iVar11 = *(int *)(param_1 + 0x44);
  iVar7 = iVar7 - iVar16 * (iVar11 + -1);
  if (0 < iVar11) {
    iVar20 = 0;
    iStack_4c = 0;
    iStack_40 = 1;
    iStack_50 = 0;
    do {
      iVar8 = *piVar10;
      if (iVar8 == 0) {
LAB_0c18134a:
        piVar10 = piVar10 + 1;
      }
      else {
        iVar15 = 0;
        uVar22 = 0;
        iVar17 = iStack_50 << 2;
        piVar14 = piVar10;
        do {
          iVar8 = FUN_0c17a280(iVar8,0x2cd03408);
          if ((iVar8 == 0) || (*(char *)*piVar14 == '\0')) {
            if (iVar15 == 0) goto LAB_0c18134a;
            iStack_68 = *(int *)(param_1 + 0x3c);
            break;
          }
          iStack_68 = *(int *)(param_1 + 0x3c);
          iVar15 = iVar15 + 1;
          puVar2 = (uint *)((int)piVar14 + iStack_68 + (iStack_50 * 4 - (int)piVar10));
          piVar14 = piVar14 + 1;
          iVar8 = *piVar14;
          uVar23 = *puVar2 & 0xf;
          if (uVar23 == 0) {
            uVar22 = uVar22 + 1;
          }
          else {
            uVar22 = uVar22 + uVar23;
          }
        } while (iVar8 != 0);
        uVar23 = iVar6 - iVar4 * (iVar15 + -1);
        iVar19 = 0;
        iVar8 = iVar20 / iVar11 + iStack_70 + iStack_4c;
        iVar13 = (iVar7 + iVar20) / iVar11 + iStack_70 + iStack_4c + -1;
        uVar23 = uVar23 & ~((int)uVar23 >> 0x1f);
        iStack_50 = iStack_50 + iVar15;
        if (uVar12 == 1) {
          iVar21 = 0;
          uVar18 = 0;
          while( true ) {
            uVar9 = *(uint *)(iStack_68 + iVar17) & 0xf;
            if (uVar9 == 0) {
              iVar21 = iVar21 + 1;
            }
            else {
              iVar21 = iVar21 + uVar9;
            }
            uVar9 = uVar18 / uVar22;
            uVar18 = uVar23 * iVar21;
            FUN_0c172d78(*(int *)(param_1 + 0x38) + iVar17 * 4,
                         (iVar6 - (uVar18 / uVar22 + iVar19 + -1)) + iStack_6c,iVar8,
                         (iVar6 - (uVar9 + iVar19)) + iStack_6c,iVar13);
            iVar17 = iVar17 + 4;
            iVar19 = iVar19 + iVar4;
            if (iVar17 == iStack_50 * 4) break;
            iStack_68 = *(int *)(param_1 + 0x3c);
          }
        }
        else {
          iVar21 = 0;
          uVar18 = 0;
          while( true ) {
            uVar9 = uVar18 / uVar22;
            uVar18 = *(uint *)(iStack_68 + iVar17) & 0xf;
            if (uVar18 == 0) {
              iVar21 = iVar21 + 1;
            }
            else {
              iVar21 = iVar21 + uVar18;
            }
            uVar18 = uVar23 * iVar21;
            FUN_0c172d78(*(int *)(param_1 + 0x38) + iVar17 * 4,uVar9 + iVar19 + iStack_6c,iVar8,
                         uVar18 / uVar22 + iVar19 + -1 + iStack_6c,iVar13);
            iVar17 = iVar17 + 4;
            iVar19 = iVar19 + iVar4;
            if (iStack_50 * 4 == iVar17) break;
            iStack_68 = *(int *)(param_1 + 0x3c);
          }
        }
        piVar10 = piVar10 + iVar15 + 1;
      }
      iVar20 = iVar7 + iVar20;
      iStack_4c = iStack_4c + iVar16;
      bVar1 = iStack_40 < iVar11;
      iStack_40 = iStack_40 + 1;
    } while (bVar1);
  }
  FUN_0c13e834(param_1);
  iVar16 = FUN_0c13e878();
  iVar7 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(param_1 + 0x24);
  iVar20 = *(int *)(param_1 + 0x1c);
  iVar11 = *(int *)(param_1 + 0x28);
  FUN_0c143e98(param_1);
  iVar4 = FUN_0c1454bc();
  if (iVar4 != 0) {
    iStack_30 = iVar20 - iVar16;
    uStack_2c = iVar7 - iVar16;
    iStack_28 = iVar6 + iVar16;
    iStack_24 = iVar16 + iVar11;
    iVar16 = FUN_0c13fabc(param_1,&iStack_30);
    if (iVar16 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar5 = FUN_0c143e98(param_1);
      func_0x0c195c84(uVar5,&iStack_30);
      return;
    }
  }
  return;
}


