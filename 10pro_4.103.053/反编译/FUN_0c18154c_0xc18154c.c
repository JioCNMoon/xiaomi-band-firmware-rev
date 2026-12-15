// FUN_0c18154c @ 0xc18154c  (thumb)

void FUN_0c18154c(int param_1,int *param_2)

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
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_50;
  int iStack_4c;
  int iStack_40;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x44) = 1;
  pcVar3 = (char *)*param_2;
  if (pcVar3 == (char *)0x0) {
    iVar15 = 0;
  }
  else {
    iVar15 = 0;
    piVar13 = param_2;
    do {
      while( true ) {
        if (*pcVar3 == '\0') goto LAB_0c1811e0;
        iVar4 = FUN_0c17a280(pcVar3,0x2cd03408);
        if (iVar4 == 0) break;
        piVar13 = piVar13 + 1;
        pcVar3 = (char *)*piVar13;
        iVar15 = iVar15 + 1;
        if (pcVar3 == (char *)0x0) goto LAB_0c1811e0;
      }
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      piVar13 = piVar13 + 1;
      pcVar3 = (char *)*piVar13;
    } while (pcVar3 != (char *)0x0);
  }
LAB_0c1811e0:
  if (*(int *)(param_1 + 0x40) != iVar15) {
    if (*(int *)(param_1 + 0x38) != 0) {
      FUN_0c17a334();
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      FUN_0c17a334();
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    uVar5 = FUN_0c17a2c4(iVar15 << 4);
    iVar4 = iVar15 << 2;
    *(undefined4 *)(param_1 + 0x38) = uVar5;
    iVar6 = FUN_0c17a2c4(iVar4);
    *(int *)(param_1 + 0x3c) = iVar6;
    if (*(int *)(param_1 + 0x38) == 0) {
      iVar4 = 0;
      iVar15 = 0;
    }
    else if (iVar6 == 0) {
      iVar4 = 0;
      iVar15 = 0;
    }
    FUN_0c17a1f8(iVar6,0,iVar4);
    *(int *)(param_1 + 0x40) = iVar15;
  }
  *(int **)(param_1 + 0x34) = param_2;
  uStack_2c = func_0x0c195d2c(param_1,0,0x27);
  uVar11 = uStack_2c & 0xff;
  iVar15 = func_0x0c195d2c(param_1,0,0x30);
  uStack_2c = iVar15;
  iVar4 = func_0x0c195d2c(param_1,0,0x34);
  uStack_2c = iVar4;
  uStack_2c = func_0x0c195d2c(param_1,0,0x12);
  iStack_6c = uStack_2c;
  if (iVar4 << 0x1d < 0) {
    iStack_6c = uStack_2c + iVar15;
  }
  uStack_2c = func_0x0c195d2c(param_1,0,0x10);
  iStack_70 = uStack_2c;
  if (iVar4 << 0x1e < 0) {
    iStack_70 = uStack_2c + iVar15;
  }
  iVar15 = func_0x0c195d2c(param_1,0,0x14);
  uStack_2c = iVar15;
  iVar4 = func_0x0c195d2c(param_1,0,0x15);
  uStack_2c = iVar4;
  iVar6 = FUN_0c13f4f0(param_1);
  iVar7 = FUN_0c13f554(param_1);
  iVar10 = *(int *)(param_1 + 0x44);
  iVar7 = iVar7 - iVar15 * (iVar10 + -1);
  if (0 < iVar10) {
    iVar19 = 0;
    iStack_4c = 0;
    iStack_40 = 1;
    iStack_50 = 0;
    do {
      iVar8 = *param_2;
      if (iVar8 == 0) {
LAB_0c18134a:
        param_2 = param_2 + 1;
      }
      else {
        iVar14 = 0;
        uVar21 = 0;
        iVar16 = iStack_50 << 2;
        piVar13 = param_2;
        do {
          iVar8 = FUN_0c17a280(iVar8,0x2cd03408);
          if ((iVar8 == 0) || (*(char *)*piVar13 == '\0')) {
            if (iVar14 == 0) goto LAB_0c18134a;
            iStack_68 = *(int *)(param_1 + 0x3c);
            break;
          }
          iStack_68 = *(int *)(param_1 + 0x3c);
          iVar14 = iVar14 + 1;
          puVar2 = (uint *)((int)piVar13 + iStack_68 + (iStack_50 * 4 - (int)param_2));
          piVar13 = piVar13 + 1;
          iVar8 = *piVar13;
          uVar22 = *puVar2 & 0xf;
          if (uVar22 == 0) {
            uVar21 = uVar21 + 1;
          }
          else {
            uVar21 = uVar21 + uVar22;
          }
        } while (iVar8 != 0);
        uVar22 = iVar6 - iVar4 * (iVar14 + -1);
        iVar18 = 0;
        iVar8 = iVar19 / iVar10 + iStack_70 + iStack_4c;
        iVar12 = (iVar7 + iVar19) / iVar10 + iStack_70 + iStack_4c + -1;
        uVar22 = uVar22 & ~((int)uVar22 >> 0x1f);
        iStack_50 = iStack_50 + iVar14;
        if (uVar11 == 1) {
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
            uVar17 = uVar22 * iVar20;
            FUN_0c172d78(*(int *)(param_1 + 0x38) + iVar16 * 4,
                         (iVar6 - (uVar17 / uVar21 + iVar18 + -1)) + iStack_6c,iVar8,
                         (iVar6 - (uVar9 + iVar18)) + iStack_6c,iVar12);
            iVar16 = iVar16 + 4;
            iVar18 = iVar18 + iVar4;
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
            uVar17 = uVar22 * iVar20;
            FUN_0c172d78(*(int *)(param_1 + 0x38) + iVar16 * 4,uVar9 + iVar18 + iStack_6c,iVar8,
                         uVar17 / uVar21 + iVar18 + -1 + iStack_6c,iVar12);
            iVar16 = iVar16 + 4;
            iVar18 = iVar18 + iVar4;
            if (iStack_50 * 4 == iVar16) break;
            iStack_68 = *(int *)(param_1 + 0x3c);
          }
        }
        param_2 = param_2 + iVar14 + 1;
      }
      iVar19 = iVar7 + iVar19;
      iStack_4c = iStack_4c + iVar15;
      bVar1 = iStack_40 < iVar10;
      iStack_40 = iStack_40 + 1;
    } while (bVar1);
  }
  FUN_0c13e834(param_1);
  iVar15 = FUN_0c13e878();
  iVar7 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(param_1 + 0x24);
  iVar10 = *(int *)(param_1 + 0x1c);
  FUN_0c143e98(param_1);
  iVar4 = FUN_0c1454bc();
  if (iVar4 != 0) {
    iStack_30 = iVar10 - iVar15;
    uStack_2c = iVar7 - iVar15;
    iStack_28 = iVar6 + iVar15;
    iVar15 = FUN_0c13fabc(param_1,&iStack_30);
    if (iVar15 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar5 = FUN_0c143e98(param_1);
      func_0x0c195c84(uVar5,&iStack_30);
      return;
    }
  }
  return;
}


