// FUN_0c26f3f0 @ 0xc26f3f0  (thumb)

void FUN_0c26f3f0(int *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int *piVar3;
  undefined4 extraout_r1_03;
  int *piVar4;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  int *extraout_r1_11;
  int *extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  int *extraout_r1_16;
  int *extraout_r1_17;
  int *extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined1 uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  undefined4 uVar11;
  byte *pbVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  ulonglong uVar21;
  int *piStack_94;
  undefined4 *puStack_90;
  int iStack_8c;
  uint uStack_88;
  int iStack_84;
  uint uStack_80;
  
  uVar15 = FUN_0c242cc0(param_1,&UNK_0c226f79,0,0,0,0,param_1[0xc],param_1[0xd]);
  *(undefined8 *)(param_1 + 0x2c) = uVar15;
  uVar18 = 0;
  uVar16 = FUN_0c242cc0(param_1,&UNK_0c226f8d,0,0,0,0,param_1[0xc],param_1[0xd]);
  uVar20 = (undefined4)(uVar16 >> 0x20);
  piVar3 = (int *)uVar16;
  FUN_0c224d80(param_1,uVar20,param_1[0xc],param_1[0xd],0x51,uVar18,0,3,uVar16,param_1[0x2c],
               param_1[0x2d],0x1901);
  FUN_0c224d80(param_1,0x4f,param_1[0xc],param_1[0xd],0x4f,uVar18,0,3,uVar16,param_1[0x2c],
               param_1[0x2d],0x1901);
  if ((0xfffffff4ffffffff < uVar16) && (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c2149a4(param_1[4],extraout_r1,piVar3,uVar20);
  }
  uVar16 = FUN_0c2578b8(param_1,1,0,3,1,param_1 + 0x2c,1);
  uVar20 = (undefined4)(uVar16 >> 0x20);
  piVar3 = (int *)uVar16;
  if ((0xfffffff4ffffffff < uVar16) && (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c2149a4(param_1[4],uVar20,piVar3,uVar20);
    uVar20 = extraout_r1_19;
  }
  uVar15 = FUN_0c23c92c(param_1,uVar20,*(undefined4 *)(param_1[10] + 8),
                        *(undefined4 *)(param_1[10] + 0xc),1);
  *(undefined8 *)(param_1 + 0x30) = uVar15;
  uVar15 = FUN_0c23c92c(param_1,(int)((ulonglong)uVar15 >> 0x20),0,2,1);
  *(undefined8 *)(param_1 + 0x32) = uVar15;
  uVar18 = *(undefined4 *)(param_1[10] + 8);
  uVar13 = *(undefined4 *)(param_1[10] + 0xc);
  uVar19 = 0;
  uVar15 = FUN_0c242cc0(param_1,&UNK_0c242a99,0x2cc1cb60,1,4,0,*(undefined8 *)(param_1 + 0xc));
  uVar20 = (undefined4)((ulonglong)uVar15 >> 0x20);
  FUN_0c2338f8(param_1,uVar20,(int)uVar15,uVar20,0x2cc1cb60,uVar19,uVar18,uVar13);
  FUN_0c26d0d8(param_1,0x16,(int)uVar15,uVar20,0x2cd89e90,0x16);
  FUN_0c26d0d8(param_1,0x2cd89de0,*(undefined4 *)(param_1[10] + 8),
               *(undefined4 *)(param_1[10] + 0xc),0x2cd89de0,0xb);
  uVar20 = 7;
  FUN_0c26d0d8(param_1,extraout_r1_00,param_1[0xc],param_1[0xd],0x2cd89d70,7);
  uVar16 = FUN_0c244778(param_1,&UNK_0c255a3d,0x2cc23a20,1,0,uVar20,param_1[0xc],param_1[0xd]);
  piVar3 = (int *)uVar16;
  *(ulonglong *)(param_1 + 0xe) = uVar16;
  if (0xfffffff4ffffffff < uVar16) {
    *piVar3 = *piVar3 + 1;
  }
  FUN_0c2338f8(param_1,0x2cc23a20,piVar3,(int)(uVar16 >> 0x20),0x2cc23a20,uVar20,param_1[0xc],
               param_1[0xd]);
  uVar15 = FUN_0c244778(param_1,&UNK_0c253801,0x2cbe4348,1,0xffffffff,uVar20,param_1[0xc],
                        param_1[0xd]);
  uVar19 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar13 = (undefined4)uVar15;
  FUN_0c2338f8(param_1,uVar19,uVar13,uVar19,0x2cbe4348,uVar20,*(undefined4 *)(param_1[10] + 0x18),
               *(undefined4 *)(param_1[10] + 0x1c));
  iVar6 = 0;
  puStack_90 = (undefined4 *)0x2cd88760;
  piStack_94 = param_1 + 0x14;
  pbVar9 = (byte *)0x2cbe40a8;
  uVar18 = extraout_r1_01;
LAB_0c26f618:
  if (iVar6 != 7) {
    uVar15 = FUN_0c23c92c(param_1,0xc,uVar13,uVar19,0xc);
    if ((int)((ulonglong)uVar15 >> 0x20) != 6) {
      uVar14 = 1;
      uVar5 = 1;
      goto LAB_0c26f63e;
    }
    FUN_0c2338f8(param_1,piStack_94 + 2,(int)uVar15,6,pbVar9,uVar20,piStack_94[2]);
    uVar18 = extraout_r1_15;
LAB_0c26f610:
    piStack_94 = piStack_94 + 2;
    iVar6 = iVar6 + 1;
    puStack_90 = puStack_90 + 1;
    pbVar9 = (byte *)*puStack_90;
    goto LAB_0c26f618;
  }
  uVar11 = *puStack_90;
  uVar15 = FUN_0c23c92c(param_1,uVar18,uVar13,uVar19,0xc);
  if ((int)((ulonglong)uVar15 >> 0x20) != 6) {
    uVar5 = 2;
    uVar14 = 2;
LAB_0c26f63e:
    uVar18 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar8 = (int)uVar15;
    *param_1 = *param_1 + 1;
    *(undefined1 *)(iVar8 + 0x28) = uVar5;
    *(undefined **)(iVar8 + 0x24) = &UNK_0c253801;
    *(int **)(iVar8 + 0x20) = param_1;
    *(short *)(iVar8 + 0x2a) = (short)iVar6;
    *(undefined1 *)(iVar8 + 0x29) = 5;
    *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) | 0x10;
    if (pbVar9 == (byte *)0x0) {
      iVar2 = func_0x0c5975d8(0x2ccef414);
      pbVar12 = (byte *)0x2ccef414;
LAB_0c26f770:
      uVar15 = FUN_0c210f7c(param_1[4],pbVar12,iVar2);
      if ((int)uVar15 == 0) {
        uVar15 = FUN_0c2310e4(param_1,pbVar12,iVar2);
        iVar2 = (int)((ulonglong)uVar15 >> 0x20);
        uVar11 = (undefined4)uVar15;
        if (iVar2 == 6) goto LAB_0c26f790;
LAB_0c26f68c:
        uVar15 = FUN_0c213f98(param_1[4],uVar11);
      }
      iStack_8c = (int)uVar15;
      FUN_0c224d80(param_1,(int)((ulonglong)uVar15 >> 0x20),iVar8,uVar18,0x32,uVar20,uVar14,
                   0x300000000,0x300000000,0x2701);
      uVar16 = FUN_0c231374(param_1,iStack_8c,1);
      FUN_0c224d80(param_1,(int)(uVar16 >> 0x20),iVar8,uVar18,0x38,uVar20,uVar16,0x300000000,
                   0x300000000,0x2701);
      if (0xfffffff4ffffffff < uVar16) {
        iVar2 = *(int *)uVar16 + -1;
        *(int *)uVar16 = iVar2;
joined_r0x0c26f7fa:
        if (iVar2 < 1) {
          FUN_0c2149a4(param_1[4],iStack_8c,(int)uVar16,(int)(uVar16 >> 0x20));
        }
      }
      if ((0xd3 < iStack_8c) &&
         (piVar3 = *(int **)(*(int *)(param_1[4] + 0x38) + iStack_8c * 4), iVar2 = *piVar3 + -1,
         *piVar3 = iVar2, iVar2 < 1)) {
        FUN_0c210220();
      }
    }
    else {
      iVar2 = func_0x0c5975d8(pbVar9);
      pbVar12 = pbVar9;
      if ((iVar2 == 0) || (9 < *pbVar9 - 0x30)) goto LAB_0c26f770;
      uVar15 = FUN_0c2310e4(param_1,pbVar9,iVar2);
      iVar2 = (int)((ulonglong)uVar15 >> 0x20);
      uVar11 = (undefined4)uVar15;
      if (iVar2 != 6) goto LAB_0c26f68c;
LAB_0c26f790:
      FUN_0c224d80(param_1,iVar2,iVar8,uVar18,0x32,uVar20,uVar14,0x300000000,0x300000000,0x2701);
      uVar16 = FUN_0c231374(param_1,0,1);
      FUN_0c224d80(param_1,(int)(uVar16 >> 0x20),iVar8,uVar18,0x38,uVar20,uVar16,0x300000000,
                   0x300000000,0x2701);
      if (0xfffffff4ffffffff < uVar16) {
        iStack_8c = 0;
        iVar2 = *(int *)uVar16 + -1;
        *(int *)uVar16 = iVar2;
        goto joined_r0x0c26f7fa;
      }
    }
    FUN_0c2338f8(param_1,piStack_94[3],iVar8,uVar18,pbVar9,uVar20,piStack_94[2]);
    uVar18 = extraout_r1_02;
    if (iVar6 == 7) goto LAB_0c26f84a;
    goto LAB_0c26f610;
  }
  FUN_0c2338f8(param_1,param_1[0x25],(int)uVar15,6,uVar11,uVar20,param_1[0x24],param_1[0x25]);
  uVar18 = extraout_r1_03;
LAB_0c26f84a:
  uVar15 = FUN_0c23c92c(param_1,uVar18,*(undefined4 *)(param_1[10] + 8),
                        *(undefined4 *)(param_1[10] + 0xc),1);
  uVar20 = (undefined4)((ulonglong)uVar15 >> 0x20);
  *(undefined8 *)(param_1 + 0x26) = uVar15;
  FUN_0c26d0d8(param_1,uVar20,(int)uVar15,uVar20,0x2cd89cf0,1);
  FUN_0c26d0d8(param_1,0x2cd89af0,*(undefined4 *)(param_1[10] + 0x10),
               *(undefined4 *)(param_1[10] + 0x14),0x2cd89af0,0x20);
  uVar18 = *(undefined4 *)(param_1[10] + 0x10);
  uVar13 = *(undefined4 *)(param_1[10] + 0x14);
  uVar19 = 0;
  uVar16 = FUN_0c242cc0(param_1,&UNK_0c23d0d5,0x2cc10154,1,4,0,*(undefined8 *)(param_1 + 0xc));
  uVar20 = (undefined4)(uVar16 >> 0x20);
  piVar3 = (int *)uVar16;
  FUN_0c2338f8(param_1,uVar20,piVar3,uVar20,0x2cc10154,uVar19,uVar18,uVar13);
  if (0xfffffff4ffffffff < uVar16) {
    *piVar3 = *piVar3 + 1;
  }
  *(ulonglong *)(param_1 + 0x10) = uVar16;
  uVar18 = 4;
  FUN_0c26d0d8(param_1,4,piVar3,uVar20,0x2cd89d00,4);
  func_0x0c595e30(&uStack_88,0x2cd8ae90,0x4a);
  uVar16 = FUN_0c23c92c(param_1,1,0,2,1);
  uVar20 = (undefined4)(uVar16 >> 0x20);
  piVar3 = (int *)uVar16;
  if ((uStack_88 & 0xff) != 0) {
    puVar7 = &uStack_88;
    do {
      iVar6 = func_0x0c5975d8(puVar7);
      if (((iVar6 == 0) || (9 < (byte)*puVar7 - 0x30)) &&
         (uVar15 = FUN_0c210f7c(param_1[4],puVar7,iVar6), (int)uVar15 != 0)) {
LAB_0c26f960:
        iVar6 = (int)uVar15;
        FUN_0c224d80(param_1,(int)((ulonglong)uVar15 >> 0x20),piVar3,uVar20,iVar6,uVar18,0x100000001
                     ,0x300000000,0x300000000,0x2707);
        if ((0xd3 < iVar6) &&
           (piVar4 = *(int **)(*(int *)(param_1[4] + 0x38) + iVar6 * 4), iVar6 = *piVar4 + -1,
           *piVar4 = iVar6, iVar6 < 1)) {
          FUN_0c210220();
        }
      }
      else {
        uVar15 = FUN_0c2310e4(param_1,puVar7,iVar6);
        if ((int)((ulonglong)uVar15 >> 0x20) != 6) {
          uVar15 = FUN_0c213f98(param_1[4],(int)uVar15);
          goto LAB_0c26f960;
        }
        FUN_0c224d80(param_1,6,piVar3,uVar20,0,uVar18,0x100000001,0x300000000,0x300000000,0x2707);
      }
      iVar6 = func_0x0c5975d8(puVar7);
      puVar7 = (uint *)((int)puVar7 + iVar6 + 1);
    } while ((byte)*puVar7 != 0);
  }
  uVar21 = 0x300000000;
  FUN_0c224d80(param_1,0xd2,*(undefined4 *)(param_1[10] + 0x10),*(undefined4 *)(param_1[10] + 0x14),
               0xd2,uVar18,uVar16,0x300000000,0x300000000,0x2701);
  if ((0xfffffff4ffffffff < uVar16) && (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c2149a4(param_1[4],extraout_r1_04,piVar3,uVar20);
  }
  uVar15 = *(undefined8 *)(param_1[10] + 0x10);
  uVar21 = uVar21 & 0xffffffff00000000;
  uVar14 = FUN_0c223e3c(param_1);
  iVar6 = param_1[10];
  *(undefined8 *)(param_1 + 0x2a) = uVar14;
  uVar15 = FUN_0c23c92c(param_1,(int)((ulonglong)uVar14 >> 0x20),param_1[0x26],param_1[0x27],1,
                        uVar18,uVar15,uVar21);
  *(undefined8 *)(iVar6 + 0x128) = uVar15;
  FUN_0c26d0d8(param_1,2,*(undefined4 *)(param_1[10] + 0x128),*(undefined4 *)(param_1[10] + 300),
               0x2cd89ad0,2);
  FUN_0c26d0d8(param_1,extraout_r1_05,param_1[0x30],param_1[0x31],0x2cd88ae0,0xe);
  iVar6 = param_1[10];
  uVar15 = FUN_0c23c92c(param_1,4,*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0xc),4);
  *(undefined8 *)(iVar6 + 0x20) = uVar15;
  iVar8 = *(int *)(param_1[10] + 0x20);
  iVar6 = *(int *)(param_1[10] + 0x24);
  if (iVar6 == -1) {
    uVar1 = *(ushort *)(iVar8 + 6);
    if (uVar1 < 8) {
      if (uVar1 < 4) goto LAB_0c27000c;
    }
    else if (uVar1 != 10) {
LAB_0c27000c:
      FUN_0c22687c(param_1,0x2cbe23cc);
      iVar8 = *(int *)(param_1[10] + 0x20);
      uVar20 = *(undefined4 *)(param_1[10] + 0x24);
      goto LAB_0c26fab4;
    }
    if ((0xfffffff4 < *(uint *)(iVar8 + 0x24)) &&
       (iVar6 = **(int **)(iVar8 + 0x20) + -1, **(int **)(iVar8 + 0x20) = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    *(undefined4 *)(iVar8 + 0x20) = 0;
    *(undefined4 *)(iVar8 + 0x24) = 0;
    iVar8 = *(int *)(param_1[10] + 0x20);
    uVar20 = *(undefined4 *)(param_1[10] + 0x24);
  }
  else {
    if (iVar6 != 6) goto LAB_0c27000c;
    uVar20 = 6;
  }
LAB_0c26fab4:
  FUN_0c26d0d8(param_1,0x2cd89990,iVar8,uVar20,0x2cd89990,6);
  uVar18 = *(undefined4 *)(param_1[10] + 0x20);
  uVar13 = *(undefined4 *)(param_1[10] + 0x24);
  uVar15 = CONCAT44(puStack_90,uVar13);
  uVar19 = 0;
  uVar14 = FUN_0c242cc0(param_1,&UNK_0c23d205,0x2cbbd9fc,1,4,0,*(undefined8 *)(param_1 + 0xc));
  uVar20 = (undefined4)((ulonglong)uVar14 >> 0x20);
  FUN_0c2338f8(param_1,uVar20,(int)uVar14,uVar20,0x2cbbd9fc,uVar19,uVar18,uVar13);
  FUN_0c26d0d8(param_1,0xe,(int)uVar14,uVar20,0x2cd899f0,0xe);
  iVar6 = param_1[10];
  uVar14 = FUN_0c23c92c(param_1,extraout_r1_06,*(undefined4 *)(iVar6 + 8),
                        *(undefined4 *)(iVar6 + 0xc),6);
  *(undefined8 *)(iVar6 + 0x30) = uVar14;
  iVar8 = *(int *)(param_1[10] + 0x30);
  iVar6 = *(int *)(param_1[10] + 0x34);
  if (iVar6 == -1) {
    uVar1 = *(ushort *)(iVar8 + 6);
    if (uVar1 < 8) {
      if (uVar1 < 4) goto LAB_0c270046;
    }
    else if (uVar1 != 10) goto LAB_0c270046;
    if ((0xfffffff4 < *(uint *)(iVar8 + 0x24)) &&
       (iVar6 = **(int **)(iVar8 + 0x20) + -1, **(int **)(iVar8 + 0x20) = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    *(undefined4 *)(iVar8 + 0x20) = 0;
    *(undefined4 *)(iVar8 + 0x24) = 1;
    iVar8 = *(int *)(param_1[10] + 0x30);
    uVar20 = *(undefined4 *)(param_1[10] + 0x34);
  }
  else {
    if (iVar6 == 6) {
      uVar20 = 6;
      goto LAB_0c26fb6a;
    }
LAB_0c270046:
    FUN_0c22687c(param_1,0x2cbe23cc);
    iVar8 = *(int *)(param_1[10] + 0x30);
    uVar20 = *(undefined4 *)(param_1[10] + 0x34);
  }
LAB_0c26fb6a:
  uVar10 = 2;
  FUN_0c26d0d8(param_1,0x2cd89970,iVar8,uVar20,0x2cd89970,2);
  pbVar9 = (byte *)param_1[10];
  uVar14 = *(undefined8 *)(pbVar9 + 0x30);
  uVar20 = 0;
  uVar17 = FUN_0c242cc0(param_1,&UNK_0c23cebd,0x2cbe40b4,1,4,0,*(undefined8 *)(param_1 + 0xc));
  uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
  FUN_0c2338f8(param_1,uVar18,(int)uVar17,uVar18,0x2cbe40b4,uVar20,uVar14);
  piVar3 = (int *)param_1[10];
  uVar17 = FUN_0c23c92c(param_1,5,piVar3[2],piVar3[3],5);
  *(undefined8 *)(piVar3 + 10) = uVar17;
  uVar18 = *(undefined4 *)(param_1[10] + 0x28);
  uVar13 = *(undefined4 *)(param_1[10] + 0x2c);
  if (*(uint *)(param_1[4] + 0x2c) < 0x32) goto LAB_0c27001c;
  piVar3 = *(int **)(*(int *)(param_1[4] + 0x38) + 0xc4);
  *piVar3 = *piVar3 + 1;
  FUN_0c22816c(param_1,piVar3,uVar18,uVar13,piVar3,0xfffffff9);
  uVar15 = *(undefined8 *)(param_1[10] + 0x28);
  uVar18 = 0;
  uVar14 = FUN_0c242cc0(param_1,&UNK_0c247049,0x2cbe42d0,1,4,0,*(undefined8 *)(param_1 + 0xc));
  uVar20 = (undefined4)((ulonglong)uVar14 >> 0x20);
  FUN_0c2338f8(param_1,uVar20,(int)uVar14,uVar20,0x2cbe42d0,uVar18,uVar15);
  FUN_0c26d0d8(param_1,0x2cd89940,(int)uVar14,uVar20,0x2cd89940,3);
  FUN_0c26d0d8(param_1,0x2cd89630,*(undefined4 *)(param_1[10] + 0x28),
               *(undefined4 *)(param_1[10] + 0x2c),0x2cd89630,0x31);
  iVar6 = param_1[10];
  uVar15 = FUN_0c23c92c(param_1,extraout_r1_07,param_1[0x26],param_1[0x27],1);
  *(undefined8 *)(iVar6 + 0x130) = uVar15;
  FUN_0c26d0d8(param_1,0x2cd89610,*(undefined4 *)(param_1[10] + 0x130),
               *(undefined4 *)(param_1[10] + 0x134),0x2cd89610,2);
  FUN_0ca4f97c(&uStack_88,0);
  iVar8 = iStack_84 +
          ((((iStack_84 << 5 | uStack_88 >> 0x1b) - iStack_84) -
           (uint)(uStack_88 * 0x20 < uStack_88)) * 0x200 | uStack_88 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_88 * 0x3e00,uStack_88);
  iVar6 = uStack_88 * 1000000 + uStack_80;
  iVar8 = iStack_84 +
          (((iVar8 * 0x40 | uStack_88 * 0x3e01 >> 0x1a) - iVar8) -
          (uint)(uStack_88 * 0xf8040 < uStack_88 * 0x3e01)) +
          (uint)CARRY4(uStack_88 * 999999,uStack_88) +
          ((int)uStack_80 >> 0x1f) + (uint)CARRY4(uStack_88 * 1000000,uStack_80);
  if (iVar6 == 0 && iVar8 == 0) {
    iVar6 = 1;
    iVar8 = 0;
  }
  param_1[0x34] = iVar6;
  param_1[0x35] = iVar8;
  FUN_0c26d0d8(param_1,iVar8,param_1[0x30],param_1[0x31],0x2cd89330,1);
  FUN_0c26d0d8(param_1,extraout_r1_08,param_1[0x30],param_1[0x31],0x2cd890c0,1);
  iVar6 = param_1[10];
  uVar15 = FUN_0c23c92c(param_1,extraout_r1_09,*(undefined4 *)(iVar6 + 8),
                        *(undefined4 *)(iVar6 + 0xc),1);
  *(undefined8 *)(iVar6 + 0x38) = uVar15;
  FUN_0c26d0d8(param_1,5,*(undefined4 *)(param_1[10] + 0x38),*(undefined4 *)(param_1[10] + 0x3c),
               0x2cd89060,5);
  piVar3 = (int *)param_1[10];
  iVar6 = piVar3[0xe];
  iVar8 = piVar3[0xf];
  uVar20 = 0;
  uVar15 = FUN_0c242cc0(param_1,&UNK_0c22fb59,0x2cbe40bc,0,4,0,param_1[0xc],param_1[0xd]);
  uVar18 = (undefined4)((ulonglong)uVar15 >> 0x20);
  FUN_0c2338f8(param_1,uVar18,(int)uVar15,uVar18,0x2cbe40bc,uVar20,iVar6,iVar8);
  uVar20 = 2;
  FUN_0c26d0d8(param_1,extraout_r1_10,(int)uVar15,uVar18,0x2cd89040,2);
  uVar10 = 199;
  uVar14 = 0x300000000;
  do {
    pbVar9 = (byte *)FUN_0c211018(param_1[4],&uStack_88,uVar10);
    iVar6 = FUN_0ca4edf8(pbVar9,0x2e);
    if (iVar6 != 0) {
      pbVar9 = (byte *)(iVar6 + 1);
    }
    if (uVar10 < *(uint *)(param_1[4] + 0x2c)) {
      piVar3 = *(int **)(*(int *)(param_1[4] + 0x38) + uVar10 * 4);
      if ((*(byte *)((int)piVar3 + 0xb) & 0xc0) == 0x40) goto LAB_0c270028;
      uVar18 = 0xfffffff8;
      *piVar3 = *piVar3 + 1;
    }
    else {
LAB_0c27001c:
      FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
LAB_0c270028:
      uVar18 = 0xfffffff9;
      *piVar3 = *piVar3 + 1;
    }
    puStack_90 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
    iVar6 = func_0x0c5975d8(pbVar9);
    if (((iVar6 == 0) || (9 < *pbVar9 - 0x30)) &&
       (uVar17 = FUN_0c210f7c(param_1[4],pbVar9), (int)uVar17 != 0)) {
LAB_0c26fe44:
      iVar8 = (int)uVar17;
      FUN_0c224d80(param_1,(int)((ulonglong)uVar17 >> 0x20),(int)uVar15,puStack_90,iVar8,uVar20,
                   piVar3,uVar18,uVar14,uVar14,0x2700);
      iVar6 = *piVar3;
      *piVar3 = iVar6 + -1;
      piVar4 = extraout_r1_11;
      if (iVar6 + -1 < 1) {
        FUN_0c2149a4(param_1[4],extraout_r1_11,piVar3,uVar18);
        piVar4 = extraout_r1_16;
      }
      if (0xd3 < iVar8) {
        piVar4 = *(int **)(*(int *)(param_1[4] + 0x38) + iVar8 * 4);
        iVar6 = *piVar4;
        *piVar4 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c210220();
          piVar4 = extraout_r1_12;
        }
      }
    }
    else {
      uVar17 = FUN_0c2310e4(param_1,pbVar9,iVar6);
      if ((int)((ulonglong)uVar17 >> 0x20) != 6) {
        uVar17 = FUN_0c213f98(param_1[4],(int)uVar17);
        goto LAB_0c26fe44;
      }
      FUN_0c224d80(param_1,6,(int)uVar15,puStack_90,0,uVar20,piVar3,uVar18,0x300000000,0x300000000,
                   0x2700);
      iVar6 = *piVar3;
      *piVar3 = iVar6 + -1;
      piVar4 = extraout_r1_17;
      if (iVar6 + -1 < 1) {
        FUN_0c2149a4(param_1[4],extraout_r1_17,piVar3,uVar18);
        piVar4 = extraout_r1_18;
      }
    }
    uVar10 = uVar10 + 1;
    if (uVar10 == 0xd4) {
      iVar6 = param_1[10];
      uVar15 = FUN_0c23c92c(param_1,piVar4,param_1[0x26],param_1[0x27],1);
      *(undefined8 *)(iVar6 + 0x140) = uVar15;
      uVar20 = 4;
      FUN_0c26d0d8(param_1,4,*(undefined4 *)(param_1[10] + 0x140),
                   *(undefined4 *)(param_1[10] + 0x144),0x2cd88d80,4);
      iVar6 = param_1[10];
      uVar15 = FUN_0c23c92c(param_1,extraout_r1_13,param_1[0xc],param_1[0xd],1);
      *(undefined8 *)(iVar6 + 0x80) = uVar15;
      uVar16 = FUN_0c244778(param_1,&UNK_0c255a3d,0x2cbe40c4,1,1,uVar20,param_1[0xc],param_1[0xd]);
      uVar20 = (undefined4)(uVar16 >> 0x20);
      piVar3 = (int *)uVar16;
      FUN_0c26d0d8(param_1,uVar20,*(undefined4 *)(param_1[10] + 0x80),
                   *(undefined4 *)(param_1[10] + 0x84),0x2cd88dc0,1);
      iVar6 = param_1[10];
      FUN_0c2256e0(param_1,iVar6,*(undefined4 *)(iVar6 + 0x80),*(undefined4 *)(iVar6 + 0x84),
                   *(undefined4 *)(iVar6 + 0x140),*(undefined4 *)(iVar6 + 0x144),1,1);
      uVar18 = *(undefined4 *)(param_1[10] + 0x84);
      FUN_0c2256e0(param_1,uVar18,piVar3,uVar20,*(undefined4 *)(param_1[10] + 0x80),uVar18,0,1);
      if ((0xfffffff4ffffffff < uVar16) && (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1))
      {
        FUN_0c2149a4(param_1[4],extraout_r1_14,piVar3,uVar20);
      }
      uVar20 = 0;
      uVar16 = FUN_0c242cc0(param_1,&UNK_0c231041,0x2cbf94f4,1,0,0,param_1[0xc],param_1[0xd]);
      iVar6 = param_1[0x30];
      iVar8 = param_1[0x31];
      *(ulonglong *)(param_1 + 0x2e) = uVar16;
      if (0xfffffff4ffffffff < uVar16) {
        *(int *)uVar16 = *(int *)uVar16 + 1;
      }
      FUN_0c2255e8(param_1,(int)(uVar16 >> 0x20),iVar6,iVar8,0x3c,uVar20,uVar16,3);
      if (0xfffffff4 < (uint)param_1[0x31]) {
        *(int *)param_1[0x30] = *(int *)param_1[0x30] + 1;
      }
      FUN_0c2255e8(param_1);
      return;
    }
  } while( true );
}


