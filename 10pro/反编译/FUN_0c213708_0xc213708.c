// FUN_0c213708 @ 0xc213708  (thumb)

void FUN_0c213708(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int *extraout_r1_04;
  int *piVar7;
  int *extraout_r1_05;
  int *piVar8;
  int *extraout_r1_06;
  undefined4 extraout_r1_07;
  int *extraout_r1_08;
  int *extraout_r1_09;
  int *extraout_r1_10;
  uint uVar9;
  int *extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  int *extraout_r1_14;
  int *extraout_r1_15;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  byte *pbVar15;
  int *piVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uStack_88;
  sbyte *psStack_84;
  undefined1 auStack_78 [68];
  
  iVar11 = param_1[10];
  uVar17 = FUN_0c1e167c(param_1,param_2,*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc),1)
  ;
  *(undefined8 *)(iVar11 + 0x98) = uVar17;
  FUN_0c210518(param_1,0x2cce7758,*(undefined4 *)(param_1[10] + 0x98),
               *(undefined4 *)(param_1[10] + 0x9c),0x2cce7758,3);
  uVar17 = *(undefined8 *)(param_1[10] + 0x98);
  uVar22 = 0;
  uVar18 = FUN_0c1e81f0(param_1,&UNK_0c2a3159,0x2cc955ac,1,2,0,*(undefined8 *)(param_1 + 0xc));
  uVar6 = (undefined4)((ulonglong)uVar18 >> 0x20);
  FUN_0c1d7698(param_1,uVar6,(int)uVar18,uVar6,0x2cc955ac,uVar22,uVar17);
  FUN_0c210518(param_1,extraout_r1,(int)uVar18,uVar6,0x2cce7788,2);
  iVar11 = param_1[10];
  uVar17 = FUN_0c1e167c(param_1,extraout_r1_00,*(undefined4 *)(iVar11 + 8),
                        *(undefined4 *)(iVar11 + 0xc),1);
  *(undefined8 *)(iVar11 + 0xa0) = uVar17;
  FUN_0c210518(param_1,0x2cce7718,*(undefined4 *)(param_1[10] + 0xa0),
               *(undefined4 *)(param_1[10] + 0xa4),0x2cce7718,3);
  uVar17 = *(undefined8 *)(param_1[10] + 0xa0);
  uVar22 = 0;
  uVar18 = FUN_0c1e81f0(param_1,&UNK_0c2a3339,0x2cb3cd38,1,2,0,*(undefined8 *)(param_1 + 0xc));
  uVar6 = (undefined4)((ulonglong)uVar18 >> 0x20);
  FUN_0c1d7698(param_1,uVar6,(int)uVar18,uVar6,0x2cb3cd38,uVar22,uVar17);
  FUN_0c210518(param_1,0x2cce7748,(int)uVar18,uVar6,0x2cce7748,1);
  uVar19 = FUN_0c1e167c(param_1,extraout_r1_01,*(undefined4 *)(param_1[10] + 8),
                        *(undefined4 *)(param_1[10] + 0xc),1);
  uVar6 = (undefined4)(uVar19 >> 0x20);
  piVar1 = (int *)uVar19;
  uVar23 = 0x1e;
  FUN_0c210518(param_1,uVar6,piVar1,uVar6,0x2cce7508,0x1e);
  uVar20 = FUN_0c1c7794(param_1);
  uVar22 = (undefined4)(uVar20 >> 0x20);
  piVar2 = (int *)uVar20;
  FUN_0c1c86a8(param_1,uVar22,piVar1,uVar6,0x39,uVar23,uVar20,0,3,0,3,0x2703);
  if ((0xfffffff4ffffffff < uVar20) && (iVar11 = *piVar2, *piVar2 = iVar11 + -1, iVar11 + -1 < 1)) {
    FUN_0c1b81e0(param_1[4],extraout_r1_02,piVar2,uVar22);
  }
  uVar20 = FUN_0c1e81f0(param_1,&UNK_0c28a935,0x2cb3b32c,0,0,0,param_1[0xc],param_1[0xd]);
  uVar23 = (undefined4)(uVar20 >> 0x20);
  piVar2 = (int *)uVar20;
  uVar22 = 3;
  FUN_0c210518(param_1,uVar23,piVar2,uVar23,0x2cce76e8,3);
  if (uVar19 < 0xfffffff500000000) {
    FUN_0c1c86a8(param_1,uVar6,piVar2,uVar23,0x3d,uVar22,uVar19,0,3,0,3,0x2700);
    uVar13 = extraout_r1_12;
  }
  else {
    *piVar1 = *piVar1 + 1;
    FUN_0c1c86a8(param_1,uVar6,piVar2,uVar23,0x3d,uVar22,uVar19,0,3,0,3,0x2700);
    iVar11 = *piVar1;
    *piVar1 = iVar11 + -1;
    uVar13 = extraout_r1_03;
    if (iVar11 + -1 < 1) {
      FUN_0c1b81e0(param_1[4],extraout_r1_03,piVar1,uVar6);
      uVar13 = extraout_r1_13;
    }
  }
  if (uVar20 < 0xfffffff500000000) {
    FUN_0c1c86a8(param_1,uVar13,piVar1,uVar6,0x3e,uVar22,uVar20,0,3,0,3,0x2703);
    piVar8 = extraout_r1_11;
  }
  else {
    *piVar2 = *piVar2 + 1;
    FUN_0c1c86a8(param_1,uVar13,piVar1,uVar6,0x3e,uVar22,uVar20,0,3,0,3,0x2703);
    iVar11 = *piVar2;
    *piVar2 = iVar11 + -1;
    piVar8 = extraout_r1_04;
    if (iVar11 + -1 < 1) {
      FUN_0c1b81e0(param_1[4],extraout_r1_04,piVar2,uVar23);
      piVar8 = extraout_r1_14;
    }
  }
  iVar11 = 0x15;
  psStack_84 = (sbyte *)0x2cce9e7f;
  do {
    iVar12 = param_1[10];
    uVar17 = FUN_0c1e167c(param_1,piVar8,piVar1,uVar6,1);
    *(undefined8 *)(iVar12 + iVar11 * 8) = uVar17;
    puVar10 = (undefined4 *)(param_1[10] + iVar11 * 8);
    psStack_84 = psStack_84 + 1;
    iVar12 = 1 << *psStack_84;
    uVar13 = *puVar10;
    uVar14 = puVar10[1];
    iVar3 = FUN_0c1b48dc(param_1[4],0x2cb3cd4c,0x11);
    if (iVar3 == 0) {
      uVar17 = FUN_0c1d4b50(param_1,0x2cb3cd4c,0x11);
      if ((int)((ulonglong)uVar17 >> 0x20) != 6) {
        iVar3 = FUN_0c1b5f30(param_1[4],(int)uVar17);
        goto LAB_0c2139f6;
      }
      FUN_0c1c86a8(param_1,0x2700,uVar13,uVar14,0,uVar22,iVar12,0,0,3,0,3,0x2700);
    }
    else {
LAB_0c2139f6:
      FUN_0c1c86a8(param_1,0x2700,uVar13,uVar14,iVar3,uVar22,iVar12,0,0x300000000,0x300000000,0x2700
                  );
      if ((0xd3 < iVar3) &&
         (piVar8 = *(int **)(*(int *)(param_1[4] + 0x38) + iVar3 * 4), iVar3 = *piVar8 + -1,
         *piVar8 = iVar3, iVar3 < 1)) {
        FUN_0c1b3ab0();
      }
    }
    uVar17 = FUN_0c1b4970(param_1[4],auStack_78,iVar11 + 0x8d);
    pbVar4 = (byte *)uVar17;
    uVar17 = FUN_0c1e167c(param_1,(int)((ulonglong)uVar17 >> 0x20),piVar2,uVar23,0xc);
    piVar7 = (int *)((ulonglong)uVar17 >> 0x20);
    iVar3 = (int)uVar17;
    piVar8 = piVar7;
    if (piVar7 != (int *)0x6) {
      *param_1 = *param_1 + 1;
      *(int **)(iVar3 + 0x20) = param_1;
      *(byte *)(iVar3 + 5) = *(byte *)(iVar3 + 5) | 0x10;
      *(short *)(iVar3 + 0x2a) = (short)iVar11;
      *(undefined2 *)(iVar3 + 0x28) = 0x303;
      *(undefined **)(iVar3 + 0x24) = &UNK_0c2b3c79;
      if (pbVar4 == (byte *)0x0) {
        iVar5 = 0;
        pbVar15 = (byte *)0x2cb31d9c;
LAB_0c213a84:
        uVar17 = FUN_0c1b48dc(param_1[4],pbVar15);
        if ((int)uVar17 == 0) goto LAB_0c213a94;
LAB_0c213aac:
        piVar8 = (int *)uVar17;
        FUN_0c1c86a8(param_1,(int)((ulonglong)uVar17 >> 0x20),iVar3,piVar7,0x32,uVar22,3,0x300000000
                     ,0x300000000,0x2701);
        uVar21 = FUN_0c1d4e28(param_1,piVar8,1);
        FUN_0c1c86a8(param_1,(int)(uVar21 >> 0x20),iVar3,piVar7,0x38,uVar22,uVar21,0x300000000,
                     0x300000000,0x2701);
        if (0xfffffff4ffffffff < uVar21) goto LAB_0c213b06;
      }
      else {
        iVar5 = func_0x0c4c85b0(pbVar4);
        pbVar15 = pbVar4;
        if ((iVar5 == 0) || (9 < *pbVar4 - 0x30)) goto LAB_0c213a84;
LAB_0c213a94:
        uVar17 = FUN_0c1d4b50(param_1,pbVar15,iVar5);
        if ((int)((ulonglong)uVar17 >> 0x20) != 6) {
          uVar17 = FUN_0c1b5f30(param_1[4],(int)uVar17);
          goto LAB_0c213aac;
        }
        FUN_0c1c86a8(param_1,6,iVar3,piVar7,0x32,uVar22,3,0x300000000,0x300000000,0x2701);
        uVar21 = FUN_0c1d4e28(param_1,0,1);
        uVar9 = (uint)(uVar21 >> 0x20);
        FUN_0c1c86a8(param_1,uVar9,iVar3,piVar7,0x38,uVar22,uVar21,0x300000000,0x300000000,0x2701);
        piVar8 = (int *)(uVar9 + 0xc);
        if (uVar9 < 0xfffffff4 || piVar8 == (int *)0x0) goto LAB_0c213b1c;
        piVar8 = (int *)0x0;
LAB_0c213b06:
        uStack_88 = (undefined4)(uVar21 >> 0x20);
        piVar16 = (int *)uVar21;
        iVar5 = *piVar16;
        *piVar16 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b81e0(param_1[4],piVar8,piVar16,uStack_88);
        }
      }
      if (0xd3 < (int)piVar8) {
        piVar8 = *(int **)(*(int *)(param_1[4] + 0x38) + (int)piVar8 * 4);
        iVar5 = *piVar8;
        *piVar8 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b3ab0();
          piVar8 = extraout_r1_08;
        }
      }
    }
LAB_0c213b1c:
    FUN_0c1d7698(param_1,piVar8,iVar3,piVar7,pbVar4,uVar22,*(undefined4 *)(param_1[10] + iVar11 * 8)
                );
    iVar5 = FUN_0c1b48dc(param_1[4],0x2cb3cd4c,0x11);
    if (iVar5 == 0) {
      uVar17 = FUN_0c1d4b50(param_1,0x2cb3cd4c,0x11);
      if ((int)((ulonglong)uVar17 >> 0x20) != 6) {
        iVar5 = FUN_0c1b5f30(param_1[4],(int)uVar17);
        goto LAB_0c213b60;
      }
      FUN_0c1c86a8(param_1,0x2700,iVar3,piVar7,0,uVar22,iVar12,0,0,3,0,3,0x2700);
      piVar8 = extraout_r1_10;
    }
    else {
LAB_0c213b60:
      FUN_0c1c86a8(param_1,0x2700,iVar3,piVar7,iVar5,uVar22,iVar12,0,0x300000000,0x300000000,0x2700)
      ;
      piVar8 = extraout_r1_05;
      if (0xd3 < iVar5) {
        piVar8 = *(int **)(*(int *)(param_1[4] + 0x38) + iVar5 * 4);
        iVar12 = *piVar8;
        *piVar8 = iVar12 + -1;
        if (iVar12 + -1 < 1) {
          FUN_0c1b3ab0();
          piVar8 = extraout_r1_06;
        }
      }
    }
    iVar11 = iVar11 + 1;
    if (iVar11 == 0x1e) {
      if ((0xfffffff4ffffffff < uVar19) &&
         (iVar11 = *piVar1, *piVar1 = iVar11 + -1, iVar11 + -1 < 1)) {
        FUN_0c1b81e0(param_1[4],piVar8,piVar1,uVar6);
        piVar8 = extraout_r1_09;
      }
      if ((0xfffffff4ffffffff < uVar20) &&
         (iVar11 = *piVar2, *piVar2 = iVar11 + -1, iVar11 + -1 < 1)) {
        FUN_0c1b81e0(param_1[4],piVar8,piVar2,uVar23);
        piVar8 = extraout_r1_15;
      }
      iVar11 = param_1[10];
      uVar17 = FUN_0c1e167c(param_1,piVar8,*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc)
                            ,1);
      *(undefined8 *)(iVar11 + 0xf0) = uVar17;
      FUN_0c210518(param_1,0x14,*(undefined4 *)(param_1[10] + 0xf0),
                   *(undefined4 *)(param_1[10] + 0xf4),0x2cce73c8,0x14);
      uVar22 = *(undefined4 *)(param_1[10] + 0xf0);
      uVar23 = *(undefined4 *)(param_1[10] + 0xf4);
      uVar13 = 0;
      uVar17 = FUN_0c1e81f0(param_1,&UNK_0c2a20bd,0x2cb3b050,1,2,0,*(undefined8 *)(param_1 + 0xc));
      uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
      FUN_0c1d7698(param_1,uVar6,(int)uVar17,uVar6,0x2cb3b050,uVar13,uVar22,uVar23);
      FUN_0c210518(param_1,extraout_r1_07,param_1[0x30],param_1[0x31],0x2cce72e8,1);
      return;
    }
  } while( true );
}


