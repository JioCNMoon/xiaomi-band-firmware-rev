// FUN_0c2704d0 @ 0xc2704d0  (thumb)

void FUN_0c2704d0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int *extraout_r1_05;
  int *piVar7;
  int *extraout_r1_06;
  undefined4 extraout_r1_07;
  int *extraout_r1_08;
  int *extraout_r1_09;
  int *extraout_r1_10;
  int *extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  int *extraout_r1_14;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  sbyte *psStack_8c;
  int *piStack_80;
  int iStack_7c;
  undefined1 auStack_78 [68];
  
  iVar10 = param_1[10];
  uVar14 = FUN_0c23c92c(param_1,param_2,*(undefined4 *)(iVar10 + 8),*(undefined4 *)(iVar10 + 0xc),1)
  ;
  *(undefined8 *)(iVar10 + 0x98) = uVar14;
  FUN_0c26d0d8(param_1,0x2cd88710,*(undefined4 *)(param_1[10] + 0x98),
               *(undefined4 *)(param_1[10] + 0x9c),0x2cd88710,3);
  uVar14 = *(undefined8 *)(param_1[10] + 0x98);
  uVar19 = 0;
  uVar15 = FUN_0c242cc0(param_1,&UNK_0c24bbe9,0x2cc11e10,1,2,0,*(undefined8 *)(param_1 + 0xc));
  uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
  FUN_0c2338f8(param_1,uVar6,(int)uVar15,uVar6,0x2cc11e10,uVar19,uVar14);
  FUN_0c26d0d8(param_1,extraout_r1,(int)uVar15,uVar6,0x2cd88740,2);
  iVar10 = param_1[10];
  uVar14 = FUN_0c23c92c(param_1,extraout_r1_00,*(undefined4 *)(iVar10 + 8),
                        *(undefined4 *)(iVar10 + 0xc),1);
  *(undefined8 *)(iVar10 + 0xa0) = uVar14;
  FUN_0c26d0d8(param_1,0x2cd886d0,*(undefined4 *)(param_1[10] + 0xa0),
               *(undefined4 *)(param_1[10] + 0xa4),0x2cd886d0,3);
  uVar14 = *(undefined8 *)(param_1[10] + 0xa0);
  uVar19 = 0;
  uVar15 = FUN_0c242cc0(param_1,&UNK_0c23e109,0x2cbe40d8,1,2,0,*(undefined8 *)(param_1 + 0xc));
  uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
  FUN_0c2338f8(param_1,uVar6,(int)uVar15,uVar6,0x2cbe40d8,uVar19,uVar14);
  FUN_0c26d0d8(param_1,0x2cd88700,(int)uVar15,uVar6,0x2cd88700,1);
  uVar16 = FUN_0c23c92c(param_1,extraout_r1_01,*(undefined4 *)(param_1[10] + 8),
                        *(undefined4 *)(param_1[10] + 0xc),1);
  uVar6 = (undefined4)(uVar16 >> 0x20);
  piVar1 = (int *)uVar16;
  uVar20 = 0x1e;
  FUN_0c26d0d8(param_1,uVar6,piVar1,uVar6,0x2cd884c0,0x1e);
  uVar17 = FUN_0c223e3c(param_1);
  uVar19 = (undefined4)(uVar17 >> 0x20);
  piVar2 = (int *)uVar17;
  FUN_0c224d80(param_1,uVar19,piVar1,uVar6,0x39,uVar20,uVar17,0,3,0,3,0x2703);
  if ((0xfffffff4ffffffff < uVar17) && (iVar10 = *piVar2, *piVar2 = iVar10 + -1, iVar10 + -1 < 1)) {
    FUN_0c2149a4(param_1[4],extraout_r1_02,piVar2,uVar19);
  }
  uVar17 = FUN_0c242cc0(param_1,&UNK_0c226fd9,0x2cbe26c4,0,0,0,param_1[0xc],param_1[0xd]);
  uVar20 = (undefined4)(uVar17 >> 0x20);
  piVar2 = (int *)uVar17;
  uVar19 = 3;
  FUN_0c26d0d8(param_1,uVar20,piVar2,uVar20,0x2cd886a0,3);
  if (uVar16 < 0xfffffff500000000) {
    FUN_0c224d80(param_1,uVar6,piVar2,uVar20,0x3d,uVar19,uVar16,0,3,0,3,0x2700);
    uVar3 = extraout_r1_12;
  }
  else {
    *piVar1 = *piVar1 + 1;
    FUN_0c224d80(param_1,uVar6,piVar2,uVar20,0x3d,uVar19,uVar16,0,3,0,3,0x2700);
    iVar10 = *piVar1;
    *piVar1 = iVar10 + -1;
    uVar3 = extraout_r1_03;
    if (iVar10 + -1 < 1) {
      FUN_0c2149a4(param_1[4],extraout_r1_03,piVar1,uVar6);
      uVar3 = extraout_r1_13;
    }
  }
  if (uVar17 < 0xfffffff500000000) {
    FUN_0c224d80(param_1,uVar3,piVar1,uVar6,0x3e,uVar19,uVar17,0,3,0,3,0x2703);
  }
  else {
    *piVar2 = *piVar2 + 1;
    FUN_0c224d80(param_1,uVar3,piVar1,uVar6,0x3e,uVar19,uVar17,0,3,0,3,0x2703);
    iVar10 = *piVar2;
    *piVar2 = iVar10 + -1;
    if (iVar10 + -1 < 1) {
      FUN_0c2149a4(param_1[4],extraout_r1_04,piVar2,uVar20);
    }
  }
  psStack_8c = (sbyte *)0x2cd8ae37;
  iStack_7c = 0x15;
  do {
    iVar10 = param_1[10];
    uVar14 = FUN_0c23c92c(param_1,iStack_7c,piVar1,uVar6,1);
    *(undefined8 *)(iVar10 + iStack_7c * 8) = uVar14;
    puVar9 = (undefined4 *)(param_1[10] + iStack_7c * 8);
    psStack_8c = psStack_8c + 1;
    uVar11 = *puVar9;
    uVar12 = puVar9[1];
    iVar8 = 1 << *psStack_8c;
    uVar3 = func_0x0c5975d8(0x2cbe40ec);
    iVar10 = FUN_0c210f7c(param_1[4],0x2cbe40ec,uVar3);
    if (iVar10 == 0) {
      uVar14 = FUN_0c2310e4(param_1,0x2cbe40ec,uVar3);
      if ((int)((ulonglong)uVar14 >> 0x20) != 6) {
        iVar10 = FUN_0c213f98(param_1[4],(int)uVar14);
        goto LAB_0c2707d2;
      }
      FUN_0c224d80(param_1,0x2700,uVar11,uVar12,0,uVar19,iVar8,0,0,3,0,3,0x2700);
    }
    else {
LAB_0c2707d2:
      FUN_0c224d80(param_1,0x2700,uVar11,uVar12,iVar10,uVar19,iVar8,0,0x300000000,0x300000000,0x2700
                  );
      if ((0xd3 < iVar10) &&
         (piVar7 = *(int **)(*(int *)(param_1[4] + 0x38) + iVar10 * 4), iVar10 = *piVar7 + -1,
         *piVar7 = iVar10, iVar10 < 1)) {
        FUN_0c210220();
      }
    }
    uVar14 = FUN_0c211018(param_1[4],auStack_78,iStack_7c + 0x8d);
    pbVar4 = (byte *)uVar14;
    uVar14 = FUN_0c23c92c(param_1,(int)((ulonglong)uVar14 >> 0x20),piVar2,uVar20,0xc);
    piVar7 = (int *)((ulonglong)uVar14 >> 0x20);
    iVar10 = (int)uVar14;
    piStack_80 = piVar7;
    if (piVar7 != (int *)0x6) {
      *param_1 = *param_1 + 1;
      *(int **)(iVar10 + 0x20) = param_1;
      *(short *)(iVar10 + 0x2a) = (short)iStack_7c;
      *(undefined4 *)(iVar10 + 0x24) = 0xc24ad91;
      *(undefined2 *)(iVar10 + 0x28) = 0x303;
      *(byte *)(iVar10 + 5) = *(byte *)(iVar10 + 5) | 0x10;
      if (pbVar4 == (byte *)0x0) {
        iVar5 = func_0x0c5975d8(0x2ccef414);
        pbVar13 = (byte *)0x2ccef414;
LAB_0c270a38:
        uVar14 = FUN_0c210f7c(param_1[4],pbVar13,iVar5);
        if ((int)uVar14 == 0) {
          uVar14 = FUN_0c2310e4(param_1,pbVar13,iVar5);
          iVar5 = (int)((ulonglong)uVar14 >> 0x20);
          goto joined_r0x0c270a56;
        }
LAB_0c27087e:
        piStack_80 = (int *)uVar14;
        FUN_0c224d80(param_1,(int)((ulonglong)uVar14 >> 0x20),iVar10,piVar7,0x32,uVar19,3,
                     0x300000000,0x300000000,0x2701);
        uVar18 = FUN_0c231374(param_1,piStack_80,1);
        FUN_0c224d80(param_1,(int)(uVar18 >> 0x20),iVar10,piVar7,0x38,uVar19,uVar18,0x300000000,
                     0x300000000,0x2701);
        if (0xfffffff4ffffffff < uVar18) {
          iVar5 = *(int *)uVar18 + -1;
          *(int *)uVar18 = iVar5;
          goto joined_r0x0c270ac8;
        }
      }
      else {
        iVar5 = func_0x0c5975d8(pbVar4);
        pbVar13 = pbVar4;
        if ((iVar5 == 0) || (9 < *pbVar4 - 0x30)) goto LAB_0c270a38;
        uVar14 = FUN_0c2310e4(param_1,pbVar4,iVar5);
        iVar5 = (int)((ulonglong)uVar14 >> 0x20);
joined_r0x0c270a56:
        if (iVar5 != 6) {
          uVar14 = FUN_0c213f98(param_1[4],(int)uVar14);
          goto LAB_0c27087e;
        }
        FUN_0c224d80(param_1,(int)((ulonglong)uVar14 >> 0x20),iVar10,piVar7,0x32,uVar19,3,
                     0x300000000,0x300000000,0x2701);
        uVar18 = FUN_0c231374(param_1,0,1);
        FUN_0c224d80(param_1,(int)(uVar18 >> 0x20),iVar10,piVar7,0x38,uVar19,uVar18,0x300000000,
                     0x300000000,0x2701);
        piStack_80 = extraout_r1_08;
        if (uVar18 < 0xfffffff500000000) goto LAB_0c2708ee;
        piStack_80 = (int *)0x0;
        iVar5 = *(int *)uVar18 + -1;
        *(int *)uVar18 = iVar5;
joined_r0x0c270ac8:
        if (iVar5 < 1) {
          FUN_0c2149a4(param_1[4],piStack_80,(int)uVar18,(int)(uVar18 >> 0x20));
        }
      }
      if (0xd3 < (int)piStack_80) {
        piStack_80 = *(int **)(*(int *)(param_1[4] + 0x38) + (int)piStack_80 * 4);
        iVar5 = *piStack_80;
        *piStack_80 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c210220();
          piStack_80 = extraout_r1_09;
        }
      }
    }
LAB_0c2708ee:
    FUN_0c2338f8(param_1,piStack_80,iVar10,piVar7,pbVar4,uVar19,
                 *(undefined4 *)(param_1[10] + iStack_7c * 8));
    uVar3 = func_0x0c5975d8(0x2cbe40ec);
    iVar5 = FUN_0c210f7c(param_1[4],0x2cbe40ec,uVar3);
    if (iVar5 == 0) {
      uVar14 = FUN_0c2310e4(param_1,0x2cbe40ec,uVar3);
      if ((int)((ulonglong)uVar14 >> 0x20) != 6) {
        iVar5 = FUN_0c213f98(param_1[4],(int)uVar14);
        goto LAB_0c27093a;
      }
      FUN_0c224d80(param_1,0x2700,iVar10,piVar7,0,uVar19,iVar8,0,0,3,0,3,0x2700);
      piVar7 = extraout_r1_11;
    }
    else {
LAB_0c27093a:
      FUN_0c224d80(param_1,0x2700,iVar10,piVar7,iVar5,uVar19,iVar8,0,0x300000000,0x300000000,0x2700)
      ;
      piVar7 = extraout_r1_05;
      if (0xd3 < iVar5) {
        piVar7 = *(int **)(*(int *)(param_1[4] + 0x38) + iVar5 * 4);
        iVar10 = *piVar7;
        *piVar7 = iVar10 + -1;
        if (iVar10 + -1 < 1) {
          FUN_0c210220();
          piVar7 = extraout_r1_06;
        }
      }
    }
    iStack_7c = iStack_7c + 1;
    if (iStack_7c == 0x1e) {
      if ((0xfffffff4ffffffff < uVar16) &&
         (iVar10 = *piVar1, *piVar1 = iVar10 + -1, iVar10 + -1 < 1)) {
        FUN_0c2149a4(param_1[4],piVar7,piVar1,uVar6);
        piVar7 = extraout_r1_10;
      }
      if ((0xfffffff4ffffffff < uVar17) &&
         (iVar10 = *piVar2, *piVar2 = iVar10 + -1, iVar10 + -1 < 1)) {
        FUN_0c2149a4(param_1[4],piVar7,piVar2,uVar20);
        piVar7 = extraout_r1_14;
      }
      iVar10 = param_1[10];
      uVar14 = FUN_0c23c92c(param_1,piVar7,*(undefined4 *)(iVar10 + 8),*(undefined4 *)(iVar10 + 0xc)
                            ,1);
      *(undefined8 *)(iVar10 + 0xf0) = uVar14;
      FUN_0c26d0d8(param_1,0x14,*(undefined4 *)(param_1[10] + 0xf0),
                   *(undefined4 *)(param_1[10] + 0xf4),0x2cd88380,0x14);
      uVar19 = *(undefined4 *)(param_1[10] + 0xf0);
      uVar20 = *(undefined4 *)(param_1[10] + 0xf4);
      uVar3 = 0;
      uVar14 = FUN_0c242cc0(param_1,&UNK_0c2501c1,0x2cbe23ec,1,2,0,*(undefined8 *)(param_1 + 0xc));
      uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
      FUN_0c2338f8(param_1,uVar6,(int)uVar14,uVar6,0x2cbe23ec,uVar3,uVar19,uVar20);
      FUN_0c26d0d8(param_1,extraout_r1_07,param_1[0x30],param_1[0x31],0x2cd882a0,1);
      return;
    }
  } while( true );
}


