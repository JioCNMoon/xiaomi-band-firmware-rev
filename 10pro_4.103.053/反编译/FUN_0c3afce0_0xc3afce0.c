// FUN_0c3afce0 @ 0xc3afce0  (thumb)

undefined4 FUN_0c3afce0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  undefined4 extraout_r1_11;
  int extraout_r1_12;
  int extraout_r1_13;
  int iVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined4 uVar19;
  undefined1 auStack_a8 [132];
  
  if (*(int *)(param_2 + 0x3c) != 3) {
    return 1;
  }
  iVar1 = FUN_0c3a00f0(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 == 0) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0da1c,0x222,0x2cc0daac,0x2cc0da44,0x2cd054b0,0x2cc0da30);
  }
  uVar13 = FUN_0c23efc4(iVar1);
  iVar6 = (int)((ulonglong)uVar13 >> 0x20);
  uVar2 = (undefined4)uVar13;
  if (iVar6 == 6) {
    uVar16 = FUN_0c21a388(iVar1);
    uVar2 = (undefined4)(uVar16 >> 0x20);
    piVar12 = (int *)uVar16;
    iVar6 = FUN_0c21a43c(iVar1,uVar2,piVar12,uVar2);
    iVar11 = FUN_0c230ba0(iVar1,0,piVar12,uVar2,0);
    if (iVar11 == 0) {
      FUN_0c3ae2a8(3,0x2cc0cb2c,0x2cc0cb00,0xe9);
      iVar11 = extraout_r1_12;
    }
    else {
      FUN_0c3ae2a8(3,0x2cc0cb14,0x2cc0cb00,0xe6,iVar11);
      FUN_0c215034(iVar1,iVar11);
      iVar11 = extraout_r1_07;
    }
    if (iVar6 != 0) {
      uVar18 = FUN_0c23303c(iVar1,0x2cbc4594,piVar12,uVar2,0x2cbc4594);
      iVar6 = (int)(uVar18 >> 0x20);
      piVar3 = (int *)uVar18;
      iVar11 = iVar6;
      if (iVar6 != 3) {
        iVar11 = FUN_0c230ba0(iVar1,0,piVar3,iVar6,0);
        if (iVar11 == 0) {
          FUN_0c3ae2a8(3,0x2cc0cb2c,0x2cc0cb00,0xe9);
          iVar11 = extraout_r1_13;
        }
        else {
          FUN_0c3ae2a8(3,0x2cc0cb14,0x2cc0cb00,0xe6,iVar11);
          FUN_0c215034(iVar1,iVar11);
          iVar11 = extraout_r1_08;
        }
        if (0xfffffff4ffffffff < uVar18) {
          FUN_0c271450(iVar1,iVar11,piVar3,iVar6);
          iVar4 = *piVar3;
          *piVar3 = iVar4 + -1;
          iVar11 = extraout_r1_09;
          if (iVar4 + -1 < 1) {
            FUN_0c217620(iVar1,extraout_r1_09,piVar3,iVar6);
            iVar11 = extraout_r1_10;
          }
        }
      }
    }
    if (0xfffffff4ffffffff < uVar16) {
      FUN_0c271450(iVar1,iVar11,piVar12,uVar2);
      iVar6 = *piVar12;
      *piVar12 = iVar6 + -1;
      if (iVar6 + -1 < 1) {
        FUN_0c217620(iVar1,extraout_r1_11,piVar12,uVar2);
      }
    }
    return 0;
  }
  iVar11 = *(int *)(param_2 + 8);
  if (iVar11 == 0) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0dafc,0x18a,0x2cc0dba0,0x2cc0db48,0x2cd054b0,0x2cc0db0c);
    iVar11 = *(int *)(param_2 + 8);
  }
  iVar4 = *(int *)(iVar11 + 0x14);
  if (0 < iVar4) {
    iVar9 = 0;
    do {
      iVar8 = *(int *)(iVar11 + 0x18) + iVar9 * 0xc;
      switch(*(undefined1 *)(*(int *)(iVar11 + 0x18) + iVar9 * 0xc)) {
      case 0:
        FUN_0c3ae2a8(3,0x2cc0cf24,0x2cc0dafc,0x191,0x2cc0dbf0,0x2cc0db48,0x2cd054b0,0x2cbbcec4);
        iVar4 = *(int *)(iVar11 + 0x14);
        break;
      case 1:
        uVar5 = *(undefined4 *)(iVar8 + 4);
        uVar19 = FUN_0c39faec(*(undefined4 *)(*(int *)(iVar8 + 8) + 4),0,0);
        iVar4 = iVar9;
        uVar17 = FUN_0c242ea4(iVar1,&UNK_0c3b4a7d,uVar5,uVar19,1,iVar9);
        FUN_0c232f28(iVar1,(int)((ulonglong)uVar17 >> 0x20),uVar2,iVar6,*(undefined4 *)(iVar8 + 4),
                     iVar4,uVar17,4);
        iVar4 = *(int *)(iVar11 + 0x14);
        break;
      case 2:
        piVar12 = *(int **)(iVar8 + 8);
        uVar19 = FUN_0c232edc(iVar1,*(undefined4 *)(iVar8 + 4));
        if (*piVar12 != 0) {
          FUN_0ca468b8(auStack_a8,0x2cbe4040,*(undefined4 *)(iVar8 + 4));
          FUN_0c242ea4(iVar1,0xc3af979,auStack_a8,0,10,iVar9);
        }
        if (piVar12[1] == 0) {
          uVar5 = 3;
        }
        else {
          FUN_0ca468b8(auStack_a8,0x2cbe4038,*(undefined4 *)(iVar8 + 4));
          FUN_0c242ea4(iVar1,&UNK_0c3b37b1,auStack_a8,1,0xb,iVar9);
          uVar5 = extraout_r1;
        }
        FUN_0c225650(iVar1,uVar5,uVar2,iVar6,uVar19);
        FUN_0c21485c(iVar1,uVar19);
        iVar4 = *(int *)(iVar11 + 0x14);
        break;
      case 3:
        if ((**(uint **)(iVar8 + 8) & 3) == 0) {
          FUN_0c3ae2a8(3,0x2cc0dc40,0x2cc0dafc,0x1b1,0x2cc0dcc4,0x2cc0db48,0x2cd054b0,0x2cc0dc8c);
          iVar8 = *(int *)(iVar11 + 0x18) + iVar9 * 0xc;
          iVar4 = extraout_r1_06;
        }
        FUN_0c3afafc(iVar1,iVar4,uVar2,iVar6,iVar8);
        iVar4 = *(int *)(iVar11 + 0x14);
        break;
      case 4:
        FUN_0ca468b8(auStack_a8,0x2cbe4040,*(undefined4 *)(iVar8 + 4));
        uVar17 = FUN_0c242ea4(iVar1,&UNK_0c3b298d,auStack_a8,0,10,iVar9);
        FUN_0ca468b8(auStack_a8,0x2cbe4038,*(undefined4 *)(iVar8 + 4));
        iVar4 = iVar9;
        uVar14 = FUN_0c242ea4(iVar1,&UNK_0c3b1e11,auStack_a8,1,0xb,iVar9);
        uVar15 = FUN_0c232edc(iVar1,*(undefined4 *)(iVar8 + 4));
        FUN_0c225650(iVar1,(int)((ulonglong)uVar15 >> 0x20),uVar2,iVar6,(int)uVar15,iVar4,uVar17,
                     uVar14,1);
        FUN_0c21485c(iVar1,(int)uVar15);
        FUN_0c3af028(param_2,*(undefined4 *)(iVar8 + 4),iVar8);
        iVar4 = *(int *)(iVar11 + 0x14);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar4);
  }
  uVar16 = FUN_0c23303c(iVar1,iVar4,uVar2,iVar6,0x2ccccea4);
  iVar11 = (int)(uVar16 >> 0x20);
  piVar12 = (int *)uVar16;
  if (iVar11 == 3) {
    uVar19 = 0;
    uVar17 = FUN_0c242ea4(iVar1,&UNK_0c3b5ca9,0x2ccccea4,2,1,0);
    FUN_0c232f28(iVar1,4,uVar2,iVar6,0x2ccccea4,uVar19,uVar17,4);
    uVar17 = FUN_0c23303c(iVar1,extraout_r1_03,uVar2,iVar6,0x2ccef974);
    uVar10 = (uint)((ulonglong)uVar17 >> 0x20);
    if (uVar10 == 3) {
      uVar19 = 1;
      uVar17 = FUN_0c242ea4(iVar1,&UNK_0c3b5ca9,0x2ccef974,2,1,1);
      FUN_0c232f28(iVar1,(int)((ulonglong)uVar17 >> 0x20),uVar2,iVar6,0x2ccef974,uVar19,uVar17,4);
      goto LAB_0c3afe1e;
    }
  }
  else {
    uVar17 = FUN_0c23303c(iVar1,iVar11,uVar2,iVar6,0x2ccef974);
    uVar10 = (uint)((ulonglong)uVar17 >> 0x20);
    uVar19 = (undefined4)uVar17;
    if (uVar10 == 3) {
      uVar19 = 1;
      uVar17 = FUN_0c242ea4(iVar1,&UNK_0c3b5ca9,0x2ccef974,2,1,1);
      FUN_0c232f28(iVar1,(int)((ulonglong)uVar17 >> 0x20),uVar2,iVar6,0x2ccef974,uVar19,uVar17,4);
      if (0xfffffff4ffffffff < uVar16) {
        FUN_0c271450(iVar1,extraout_r1_04,piVar12,iVar11);
        iVar6 = *piVar12;
        *piVar12 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c217620(iVar1,extraout_r1_05,piVar12,iVar11);
        }
      }
      goto LAB_0c3afe1e;
    }
    if (0xfffffff4ffffffff < uVar16) {
      FUN_0c271450(iVar1,uVar10,piVar12,iVar11);
      uVar17 = CONCAT44(extraout_r1_01,uVar19);
      iVar6 = *piVar12;
      *piVar12 = iVar6 + -1;
      if (iVar6 + -1 < 1) {
        FUN_0c217620(iVar1,extraout_r1_01,piVar12,iVar11);
        uVar17 = CONCAT44(extraout_r1_02,uVar19);
      }
    }
  }
  piVar12 = (int *)uVar17;
  if (0xfffffff4 < uVar10) {
    FUN_0c271450(iVar1,(int)((ulonglong)uVar17 >> 0x20),piVar12,uVar10);
    iVar6 = *piVar12;
    *piVar12 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      FUN_0c217620(iVar1,extraout_r1_00,piVar12,uVar10);
    }
  }
LAB_0c3afe1e:
  iVar6 = *(int *)(*(int *)(param_2 + 8) + 0x10);
  if ((iVar6 != 0) && (pcVar7 = *(code **)(iVar6 + 4), pcVar7 != (code *)0x0)) {
    (*pcVar7)(iVar1,param_2);
  }
  *(undefined8 *)(param_2 + 0x38) = uVar13;
  return 1;
}


