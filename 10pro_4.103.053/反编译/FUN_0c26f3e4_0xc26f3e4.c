// FUN_0c26f3e4 @ 0xc26f3e4  (thumb)

void FUN_0c26f3e4(void)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int *piVar4;
  undefined4 extraout_r1_03;
  int *piVar5;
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
  undefined1 uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int unaff_r6;
  byte *pbVar10;
  uint uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  ulonglong uVar22;
  int *piStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  uint uStack_9c;
  int iStack_98;
  uint uStack_94;
  
  piVar2 = (int *)(uint)*(ushort *)(unaff_r6 + 0x12);
  uVar16 = FUN_0c242cc0(piVar2,&UNK_0c226f79,0,0,0,0,piVar2[0xc],piVar2[0xd]);
  *(undefined8 *)(piVar2 + 0x2c) = uVar16;
  uVar19 = 0;
  uVar17 = FUN_0c242cc0(piVar2,&UNK_0c226f8d,0,0,0,0,piVar2[0xc],piVar2[0xd]);
  uVar21 = (undefined4)(uVar17 >> 0x20);
  piVar4 = (int *)uVar17;
  FUN_0c224d80(piVar2,uVar21,piVar2[0xc],piVar2[0xd],0x51,uVar19,0,3,uVar17,piVar2[0x2c],
               piVar2[0x2d],0x1901);
  FUN_0c224d80(piVar2,0x4f,piVar2[0xc],piVar2[0xd],0x4f,uVar19,0,3,uVar17,piVar2[0x2c],piVar2[0x2d],
               0x1901);
  if ((0xfffffff4ffffffff < uVar17) && (iVar7 = *piVar4, *piVar4 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(piVar2[4],extraout_r1,piVar4,uVar21);
  }
  uVar17 = FUN_0c2578b8(piVar2,1,0,3,1,piVar2 + 0x2c,1);
  uVar21 = (undefined4)(uVar17 >> 0x20);
  piVar4 = (int *)uVar17;
  if ((0xfffffff4ffffffff < uVar17) && (iVar7 = *piVar4, *piVar4 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(piVar2[4],uVar21,piVar4,uVar21);
    uVar21 = extraout_r1_19;
  }
  uVar16 = FUN_0c23c92c(piVar2,uVar21,*(undefined4 *)(piVar2[10] + 8),
                        *(undefined4 *)(piVar2[10] + 0xc),1);
  *(undefined8 *)(piVar2 + 0x30) = uVar16;
  uVar16 = FUN_0c23c92c(piVar2,(int)((ulonglong)uVar16 >> 0x20),0,2,1);
  *(undefined8 *)(piVar2 + 0x32) = uVar16;
  uVar19 = *(undefined4 *)(piVar2[10] + 8);
  uVar14 = *(undefined4 *)(piVar2[10] + 0xc);
  uVar20 = 0;
  uVar16 = FUN_0c242cc0(piVar2,&UNK_0c242a99,0x2cc1cb60,1,4,0,*(undefined8 *)(piVar2 + 0xc));
  uVar21 = (undefined4)((ulonglong)uVar16 >> 0x20);
  FUN_0c2338f8(piVar2,uVar21,(int)uVar16,uVar21,0x2cc1cb60,uVar20,uVar19,uVar14);
  FUN_0c26d0d8(piVar2,0x16,(int)uVar16,uVar21,0x2cd89e90,0x16);
  FUN_0c26d0d8(piVar2,0x2cd89de0,*(undefined4 *)(piVar2[10] + 8),*(undefined4 *)(piVar2[10] + 0xc),
               0x2cd89de0,0xb);
  uVar21 = 7;
  FUN_0c26d0d8(piVar2,extraout_r1_00,piVar2[0xc],piVar2[0xd],0x2cd89d70,7);
  uVar17 = FUN_0c244778(piVar2,&UNK_0c255a3d,0x2cc23a20,1,0,uVar21,piVar2[0xc],piVar2[0xd]);
  piVar4 = (int *)uVar17;
  *(ulonglong *)(piVar2 + 0xe) = uVar17;
  if (0xfffffff4ffffffff < uVar17) {
    *piVar4 = *piVar4 + 1;
  }
  FUN_0c2338f8(piVar2,0x2cc23a20,piVar4,(int)(uVar17 >> 0x20),0x2cc23a20,uVar21,piVar2[0xc],
               piVar2[0xd]);
  uVar16 = FUN_0c244778(piVar2,&UNK_0c253801,0x2cbe4348,1,0xffffffff,uVar21,piVar2[0xc],piVar2[0xd])
  ;
  uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar14 = (undefined4)uVar16;
  FUN_0c2338f8(piVar2,uVar20,uVar14,uVar20,0x2cbe4348,uVar21,*(undefined4 *)(piVar2[10] + 0x18),
               *(undefined4 *)(piVar2[10] + 0x1c));
  iVar7 = 0;
  puStack_a4 = (undefined4 *)0x2cd88760;
  piStack_a8 = piVar2 + 0x14;
  pbVar10 = (byte *)0x2cbe40a8;
  uVar19 = extraout_r1_01;
LAB_0c26f618:
  if (iVar7 != 7) {
    uVar16 = FUN_0c23c92c(piVar2,0xc,uVar14,uVar20,0xc);
    if ((int)((ulonglong)uVar16 >> 0x20) != 6) {
      uVar15 = 1;
      uVar6 = 1;
      goto LAB_0c26f63e;
    }
    FUN_0c2338f8(piVar2,piStack_a8 + 2,(int)uVar16,6,pbVar10,uVar21,piStack_a8[2]);
    uVar19 = extraout_r1_15;
LAB_0c26f610:
    piStack_a8 = piStack_a8 + 2;
    iVar7 = iVar7 + 1;
    puStack_a4 = puStack_a4 + 1;
    pbVar10 = (byte *)*puStack_a4;
    goto LAB_0c26f618;
  }
  uVar12 = *puStack_a4;
  uVar16 = FUN_0c23c92c(piVar2,uVar19,uVar14,uVar20,0xc);
  if ((int)((ulonglong)uVar16 >> 0x20) != 6) {
    uVar6 = 2;
    uVar15 = 2;
LAB_0c26f63e:
    uVar19 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar9 = (int)uVar16;
    *piVar2 = *piVar2 + 1;
    *(undefined1 *)(iVar9 + 0x28) = uVar6;
    *(undefined **)(iVar9 + 0x24) = &UNK_0c253801;
    *(int **)(iVar9 + 0x20) = piVar2;
    *(short *)(iVar9 + 0x2a) = (short)iVar7;
    *(undefined1 *)(iVar9 + 0x29) = 5;
    *(byte *)(iVar9 + 5) = *(byte *)(iVar9 + 5) | 0x10;
    if (pbVar10 == (byte *)0x0) {
      iVar3 = func_0x0c5975d8(0x2ccef414);
      pbVar13 = (byte *)0x2ccef414;
LAB_0c26f770:
      uVar16 = FUN_0c210f7c(piVar2[4],pbVar13,iVar3);
      if ((int)uVar16 == 0) {
        uVar16 = FUN_0c2310e4(piVar2,pbVar13,iVar3);
        iVar3 = (int)((ulonglong)uVar16 >> 0x20);
        uVar12 = (undefined4)uVar16;
        if (iVar3 == 6) goto LAB_0c26f790;
LAB_0c26f68c:
        uVar16 = FUN_0c213f98(piVar2[4],uVar12);
      }
      iStack_a0 = (int)uVar16;
      FUN_0c224d80(piVar2,(int)((ulonglong)uVar16 >> 0x20),iVar9,uVar19,0x32,uVar21,uVar15,
                   0x300000000,0x300000000,0x2701);
      uVar17 = FUN_0c231374(piVar2,iStack_a0,1);
      FUN_0c224d80(piVar2,(int)(uVar17 >> 0x20),iVar9,uVar19,0x38,uVar21,uVar17,0x300000000,
                   0x300000000,0x2701);
      if (0xfffffff4ffffffff < uVar17) {
        iVar3 = *(int *)uVar17 + -1;
        *(int *)uVar17 = iVar3;
joined_r0x0c26f7fa:
        if (iVar3 < 1) {
          FUN_0c2149a4(piVar2[4],iStack_a0,(int)uVar17,(int)(uVar17 >> 0x20));
        }
      }
      if ((0xd3 < iStack_a0) &&
         (piVar4 = *(int **)(*(int *)(piVar2[4] + 0x38) + iStack_a0 * 4), iVar3 = *piVar4 + -1,
         *piVar4 = iVar3, iVar3 < 1)) {
        FUN_0c210220();
      }
    }
    else {
      iVar3 = func_0x0c5975d8(pbVar10);
      pbVar13 = pbVar10;
      if ((iVar3 == 0) || (9 < *pbVar10 - 0x30)) goto LAB_0c26f770;
      uVar16 = FUN_0c2310e4(piVar2,pbVar10,iVar3);
      iVar3 = (int)((ulonglong)uVar16 >> 0x20);
      uVar12 = (undefined4)uVar16;
      if (iVar3 != 6) goto LAB_0c26f68c;
LAB_0c26f790:
      FUN_0c224d80(piVar2,iVar3,iVar9,uVar19,0x32,uVar21,uVar15,0x300000000,0x300000000,0x2701);
      uVar17 = FUN_0c231374(piVar2,0,1);
      FUN_0c224d80(piVar2,(int)(uVar17 >> 0x20),iVar9,uVar19,0x38,uVar21,uVar17,0x300000000,
                   0x300000000,0x2701);
      if (0xfffffff4ffffffff < uVar17) {
        iStack_a0 = 0;
        iVar3 = *(int *)uVar17 + -1;
        *(int *)uVar17 = iVar3;
        goto joined_r0x0c26f7fa;
      }
    }
    FUN_0c2338f8(piVar2,piStack_a8[3],iVar9,uVar19,pbVar10,uVar21,piStack_a8[2]);
    uVar19 = extraout_r1_02;
    if (iVar7 == 7) goto LAB_0c26f84a;
    goto LAB_0c26f610;
  }
  FUN_0c2338f8(piVar2,piVar2[0x25],(int)uVar16,6,uVar12,uVar21,piVar2[0x24],piVar2[0x25]);
  uVar19 = extraout_r1_03;
LAB_0c26f84a:
  uVar16 = FUN_0c23c92c(piVar2,uVar19,*(undefined4 *)(piVar2[10] + 8),
                        *(undefined4 *)(piVar2[10] + 0xc),1);
  uVar21 = (undefined4)((ulonglong)uVar16 >> 0x20);
  *(undefined8 *)(piVar2 + 0x26) = uVar16;
  FUN_0c26d0d8(piVar2,uVar21,(int)uVar16,uVar21,0x2cd89cf0,1);
  FUN_0c26d0d8(piVar2,0x2cd89af0,*(undefined4 *)(piVar2[10] + 0x10),
               *(undefined4 *)(piVar2[10] + 0x14),0x2cd89af0,0x20);
  uVar19 = *(undefined4 *)(piVar2[10] + 0x10);
  uVar14 = *(undefined4 *)(piVar2[10] + 0x14);
  uVar20 = 0;
  uVar17 = FUN_0c242cc0(piVar2,&UNK_0c23d0d5,0x2cc10154,1,4,0,*(undefined8 *)(piVar2 + 0xc));
  uVar21 = (undefined4)(uVar17 >> 0x20);
  piVar4 = (int *)uVar17;
  FUN_0c2338f8(piVar2,uVar21,piVar4,uVar21,0x2cc10154,uVar20,uVar19,uVar14);
  if (0xfffffff4ffffffff < uVar17) {
    *piVar4 = *piVar4 + 1;
  }
  *(ulonglong *)(piVar2 + 0x10) = uVar17;
  uVar19 = 4;
  FUN_0c26d0d8(piVar2,4,piVar4,uVar21,0x2cd89d00,4);
  func_0x0c595e30(&uStack_9c,0x2cd8ae90,0x4a);
  uVar17 = FUN_0c23c92c(piVar2,1,0,2,1);
  uVar21 = (undefined4)(uVar17 >> 0x20);
  piVar4 = (int *)uVar17;
  if ((uStack_9c & 0xff) != 0) {
    puVar8 = &uStack_9c;
    do {
      iVar7 = func_0x0c5975d8(puVar8);
      if (((iVar7 == 0) || (9 < (byte)*puVar8 - 0x30)) &&
         (uVar16 = FUN_0c210f7c(piVar2[4],puVar8,iVar7), (int)uVar16 != 0)) {
LAB_0c26f960:
        iVar7 = (int)uVar16;
        FUN_0c224d80(piVar2,(int)((ulonglong)uVar16 >> 0x20),piVar4,uVar21,iVar7,uVar19,0x100000001,
                     0x300000000,0x300000000,0x2707);
        if ((0xd3 < iVar7) &&
           (piVar5 = *(int **)(*(int *)(piVar2[4] + 0x38) + iVar7 * 4), iVar7 = *piVar5 + -1,
           *piVar5 = iVar7, iVar7 < 1)) {
          FUN_0c210220();
        }
      }
      else {
        uVar16 = FUN_0c2310e4(piVar2,puVar8,iVar7);
        if ((int)((ulonglong)uVar16 >> 0x20) != 6) {
          uVar16 = FUN_0c213f98(piVar2[4],(int)uVar16);
          goto LAB_0c26f960;
        }
        FUN_0c224d80(piVar2,6,piVar4,uVar21,0,uVar19,0x100000001,0x300000000,0x300000000,0x2707);
      }
      iVar7 = func_0x0c5975d8(puVar8);
      puVar8 = (uint *)((int)puVar8 + iVar7 + 1);
    } while ((byte)*puVar8 != 0);
  }
  uVar22 = 0x300000000;
  FUN_0c224d80(piVar2,0xd2,*(undefined4 *)(piVar2[10] + 0x10),*(undefined4 *)(piVar2[10] + 0x14),
               0xd2,uVar19,uVar17,0x300000000,0x300000000,0x2701);
  if ((0xfffffff4ffffffff < uVar17) && (iVar7 = *piVar4, *piVar4 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(piVar2[4],extraout_r1_04,piVar4,uVar21);
  }
  uVar16 = *(undefined8 *)(piVar2[10] + 0x10);
  uVar22 = uVar22 & 0xffffffff00000000;
  uVar15 = FUN_0c223e3c(piVar2);
  iVar7 = piVar2[10];
  *(undefined8 *)(piVar2 + 0x2a) = uVar15;
  uVar16 = FUN_0c23c92c(piVar2,(int)((ulonglong)uVar15 >> 0x20),piVar2[0x26],piVar2[0x27],1,uVar19,
                        uVar16,uVar22);
  *(undefined8 *)(iVar7 + 0x128) = uVar16;
  FUN_0c26d0d8(piVar2,2,*(undefined4 *)(piVar2[10] + 0x128),*(undefined4 *)(piVar2[10] + 300),
               0x2cd89ad0,2);
  FUN_0c26d0d8(piVar2,extraout_r1_05,piVar2[0x30],piVar2[0x31],0x2cd88ae0,0xe);
  iVar7 = piVar2[10];
  uVar16 = FUN_0c23c92c(piVar2,4,*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc),4);
  *(undefined8 *)(iVar7 + 0x20) = uVar16;
  iVar9 = *(int *)(piVar2[10] + 0x20);
  iVar7 = *(int *)(piVar2[10] + 0x24);
  if (iVar7 == -1) {
    uVar1 = *(ushort *)(iVar9 + 6);
    if (uVar1 < 8) {
      if (uVar1 < 4) goto LAB_0c27000c;
    }
    else if (uVar1 != 10) {
LAB_0c27000c:
      FUN_0c22687c(piVar2,0x2cbe23cc);
      iVar9 = *(int *)(piVar2[10] + 0x20);
      uVar21 = *(undefined4 *)(piVar2[10] + 0x24);
      goto LAB_0c26fab4;
    }
    if ((0xfffffff4 < *(uint *)(iVar9 + 0x24)) &&
       (iVar7 = **(int **)(iVar9 + 0x20) + -1, **(int **)(iVar9 + 0x20) = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar2[4]);
    }
    *(undefined4 *)(iVar9 + 0x20) = 0;
    *(undefined4 *)(iVar9 + 0x24) = 0;
    iVar9 = *(int *)(piVar2[10] + 0x20);
    uVar21 = *(undefined4 *)(piVar2[10] + 0x24);
  }
  else {
    if (iVar7 != 6) goto LAB_0c27000c;
    uVar21 = 6;
  }
LAB_0c26fab4:
  FUN_0c26d0d8(piVar2,0x2cd89990,iVar9,uVar21,0x2cd89990,6);
  uVar19 = *(undefined4 *)(piVar2[10] + 0x20);
  uVar14 = *(undefined4 *)(piVar2[10] + 0x24);
  uVar16 = CONCAT44(puStack_a4,uVar14);
  uVar20 = 0;
  uVar15 = FUN_0c242cc0(piVar2,&UNK_0c23d205,0x2cbbd9fc,1,4,0,*(undefined8 *)(piVar2 + 0xc));
  uVar21 = (undefined4)((ulonglong)uVar15 >> 0x20);
  FUN_0c2338f8(piVar2,uVar21,(int)uVar15,uVar21,0x2cbbd9fc,uVar20,uVar19,uVar14);
  FUN_0c26d0d8(piVar2,0xe,(int)uVar15,uVar21,0x2cd899f0,0xe);
  iVar7 = piVar2[10];
  uVar15 = FUN_0c23c92c(piVar2,extraout_r1_06,*(undefined4 *)(iVar7 + 8),
                        *(undefined4 *)(iVar7 + 0xc),6);
  *(undefined8 *)(iVar7 + 0x30) = uVar15;
  iVar9 = *(int *)(piVar2[10] + 0x30);
  iVar7 = *(int *)(piVar2[10] + 0x34);
  if (iVar7 == -1) {
    uVar1 = *(ushort *)(iVar9 + 6);
    if (uVar1 < 8) {
      if (uVar1 < 4) goto LAB_0c270046;
    }
    else if (uVar1 != 10) goto LAB_0c270046;
    if ((0xfffffff4 < *(uint *)(iVar9 + 0x24)) &&
       (iVar7 = **(int **)(iVar9 + 0x20) + -1, **(int **)(iVar9 + 0x20) = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar2[4]);
    }
    *(undefined4 *)(iVar9 + 0x20) = 0;
    *(undefined4 *)(iVar9 + 0x24) = 1;
    iVar9 = *(int *)(piVar2[10] + 0x30);
    uVar21 = *(undefined4 *)(piVar2[10] + 0x34);
  }
  else {
    if (iVar7 == 6) {
      uVar21 = 6;
      goto LAB_0c26fb6a;
    }
LAB_0c270046:
    FUN_0c22687c(piVar2,0x2cbe23cc);
    iVar9 = *(int *)(piVar2[10] + 0x30);
    uVar21 = *(undefined4 *)(piVar2[10] + 0x34);
  }
LAB_0c26fb6a:
  uVar11 = 2;
  FUN_0c26d0d8(piVar2,0x2cd89970,iVar9,uVar21,0x2cd89970,2);
  pbVar10 = (byte *)piVar2[10];
  uVar15 = *(undefined8 *)(pbVar10 + 0x30);
  uVar21 = 0;
  uVar18 = FUN_0c242cc0(piVar2,&UNK_0c23cebd,0x2cbe40b4,1,4,0,*(undefined8 *)(piVar2 + 0xc));
  uVar19 = (undefined4)((ulonglong)uVar18 >> 0x20);
  FUN_0c2338f8(piVar2,uVar19,(int)uVar18,uVar19,0x2cbe40b4,uVar21,uVar15);
  piVar4 = (int *)piVar2[10];
  uVar18 = FUN_0c23c92c(piVar2,5,piVar4[2],piVar4[3],5);
  *(undefined8 *)(piVar4 + 10) = uVar18;
  uVar19 = *(undefined4 *)(piVar2[10] + 0x28);
  uVar14 = *(undefined4 *)(piVar2[10] + 0x2c);
  if (*(uint *)(piVar2[4] + 0x2c) < 0x32) goto LAB_0c27001c;
  piVar4 = *(int **)(*(int *)(piVar2[4] + 0x38) + 0xc4);
  *piVar4 = *piVar4 + 1;
  FUN_0c22816c(piVar2,piVar4,uVar19,uVar14,piVar4,0xfffffff9);
  uVar16 = *(undefined8 *)(piVar2[10] + 0x28);
  uVar19 = 0;
  uVar15 = FUN_0c242cc0(piVar2,&UNK_0c247049,0x2cbe42d0,1,4,0,*(undefined8 *)(piVar2 + 0xc));
  uVar21 = (undefined4)((ulonglong)uVar15 >> 0x20);
  FUN_0c2338f8(piVar2,uVar21,(int)uVar15,uVar21,0x2cbe42d0,uVar19,uVar16);
  FUN_0c26d0d8(piVar2,0x2cd89940,(int)uVar15,uVar21,0x2cd89940,3);
  FUN_0c26d0d8(piVar2,0x2cd89630,*(undefined4 *)(piVar2[10] + 0x28),
               *(undefined4 *)(piVar2[10] + 0x2c),0x2cd89630,0x31);
  iVar7 = piVar2[10];
  uVar16 = FUN_0c23c92c(piVar2,extraout_r1_07,piVar2[0x26],piVar2[0x27],1);
  *(undefined8 *)(iVar7 + 0x130) = uVar16;
  FUN_0c26d0d8(piVar2,0x2cd89610,*(undefined4 *)(piVar2[10] + 0x130),
               *(undefined4 *)(piVar2[10] + 0x134),0x2cd89610,2);
  FUN_0ca4f97c(&uStack_9c,0);
  iVar9 = iStack_98 +
          ((((iStack_98 << 5 | uStack_9c >> 0x1b) - iStack_98) -
           (uint)(uStack_9c * 0x20 < uStack_9c)) * 0x200 | uStack_9c * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_9c * 0x3e00,uStack_9c);
  iVar7 = uStack_9c * 1000000 + uStack_94;
  iVar9 = iStack_98 +
          (((iVar9 * 0x40 | uStack_9c * 0x3e01 >> 0x1a) - iVar9) -
          (uint)(uStack_9c * 0xf8040 < uStack_9c * 0x3e01)) +
          (uint)CARRY4(uStack_9c * 999999,uStack_9c) +
          ((int)uStack_94 >> 0x1f) + (uint)CARRY4(uStack_9c * 1000000,uStack_94);
  if (iVar7 == 0 && iVar9 == 0) {
    iVar7 = 1;
    iVar9 = 0;
  }
  piVar2[0x34] = iVar7;
  piVar2[0x35] = iVar9;
  FUN_0c26d0d8(piVar2,iVar9,piVar2[0x30],piVar2[0x31],0x2cd89330,1);
  FUN_0c26d0d8(piVar2,extraout_r1_08,piVar2[0x30],piVar2[0x31],0x2cd890c0,1);
  iVar7 = piVar2[10];
  uVar16 = FUN_0c23c92c(piVar2,extraout_r1_09,*(undefined4 *)(iVar7 + 8),
                        *(undefined4 *)(iVar7 + 0xc),1);
  *(undefined8 *)(iVar7 + 0x38) = uVar16;
  FUN_0c26d0d8(piVar2,5,*(undefined4 *)(piVar2[10] + 0x38),*(undefined4 *)(piVar2[10] + 0x3c),
               0x2cd89060,5);
  piVar4 = (int *)piVar2[10];
  iVar7 = piVar4[0xe];
  iVar9 = piVar4[0xf];
  uVar21 = 0;
  uVar16 = FUN_0c242cc0(piVar2,&UNK_0c22fb59,0x2cbe40bc,0,4,0,piVar2[0xc],piVar2[0xd]);
  uVar19 = (undefined4)((ulonglong)uVar16 >> 0x20);
  FUN_0c2338f8(piVar2,uVar19,(int)uVar16,uVar19,0x2cbe40bc,uVar21,iVar7,iVar9);
  uVar21 = 2;
  FUN_0c26d0d8(piVar2,extraout_r1_10,(int)uVar16,uVar19,0x2cd89040,2);
  uVar11 = 199;
  uVar15 = 0x300000000;
  do {
    pbVar10 = (byte *)FUN_0c211018(piVar2[4],&uStack_9c,uVar11);
    iVar7 = FUN_0ca4edf8(pbVar10,0x2e);
    if (iVar7 != 0) {
      pbVar10 = (byte *)(iVar7 + 1);
    }
    if (uVar11 < *(uint *)(piVar2[4] + 0x2c)) {
      piVar4 = *(int **)(*(int *)(piVar2[4] + 0x38) + uVar11 * 4);
      if ((*(byte *)((int)piVar4 + 0xb) & 0xc0) == 0x40) goto LAB_0c270028;
      uVar19 = 0xfffffff8;
      *piVar4 = *piVar4 + 1;
    }
    else {
LAB_0c27001c:
      FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
LAB_0c270028:
      uVar19 = 0xfffffff9;
      *piVar4 = *piVar4 + 1;
    }
    puStack_a4 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
    iVar7 = func_0x0c5975d8(pbVar10);
    if (((iVar7 == 0) || (9 < *pbVar10 - 0x30)) &&
       (uVar18 = FUN_0c210f7c(piVar2[4],pbVar10), (int)uVar18 != 0)) {
LAB_0c26fe44:
      iVar9 = (int)uVar18;
      FUN_0c224d80(piVar2,(int)((ulonglong)uVar18 >> 0x20),(int)uVar16,puStack_a4,iVar9,uVar21,
                   piVar4,uVar19,uVar15,uVar15,0x2700);
      iVar7 = *piVar4;
      *piVar4 = iVar7 + -1;
      piVar5 = extraout_r1_11;
      if (iVar7 + -1 < 1) {
        FUN_0c2149a4(piVar2[4],extraout_r1_11,piVar4,uVar19);
        piVar5 = extraout_r1_16;
      }
      if (0xd3 < iVar9) {
        piVar5 = *(int **)(*(int *)(piVar2[4] + 0x38) + iVar9 * 4);
        iVar7 = *piVar5;
        *piVar5 = iVar7 + -1;
        if (iVar7 + -1 < 1) {
          FUN_0c210220();
          piVar5 = extraout_r1_12;
        }
      }
    }
    else {
      uVar18 = FUN_0c2310e4(piVar2,pbVar10,iVar7);
      if ((int)((ulonglong)uVar18 >> 0x20) != 6) {
        uVar18 = FUN_0c213f98(piVar2[4],(int)uVar18);
        goto LAB_0c26fe44;
      }
      FUN_0c224d80(piVar2,6,(int)uVar16,puStack_a4,0,uVar21,piVar4,uVar19,0x300000000,0x300000000,
                   0x2700);
      iVar7 = *piVar4;
      *piVar4 = iVar7 + -1;
      piVar5 = extraout_r1_17;
      if (iVar7 + -1 < 1) {
        FUN_0c2149a4(piVar2[4],extraout_r1_17,piVar4,uVar19);
        piVar5 = extraout_r1_18;
      }
    }
    uVar11 = uVar11 + 1;
    if (uVar11 == 0xd4) {
      iVar7 = piVar2[10];
      uVar16 = FUN_0c23c92c(piVar2,piVar5,piVar2[0x26],piVar2[0x27],1);
      *(undefined8 *)(iVar7 + 0x140) = uVar16;
      uVar21 = 4;
      FUN_0c26d0d8(piVar2,4,*(undefined4 *)(piVar2[10] + 0x140),*(undefined4 *)(piVar2[10] + 0x144),
                   0x2cd88d80,4);
      iVar7 = piVar2[10];
      uVar16 = FUN_0c23c92c(piVar2,extraout_r1_13,piVar2[0xc],piVar2[0xd],1);
      *(undefined8 *)(iVar7 + 0x80) = uVar16;
      uVar17 = FUN_0c244778(piVar2,&UNK_0c255a3d,0x2cbe40c4,1,1,uVar21,piVar2[0xc],piVar2[0xd]);
      uVar21 = (undefined4)(uVar17 >> 0x20);
      piVar4 = (int *)uVar17;
      FUN_0c26d0d8(piVar2,uVar21,*(undefined4 *)(piVar2[10] + 0x80),
                   *(undefined4 *)(piVar2[10] + 0x84),0x2cd88dc0,1);
      iVar7 = piVar2[10];
      FUN_0c2256e0(piVar2,iVar7,*(undefined4 *)(iVar7 + 0x80),*(undefined4 *)(iVar7 + 0x84),
                   *(undefined4 *)(iVar7 + 0x140),*(undefined4 *)(iVar7 + 0x144),1,1);
      uVar19 = *(undefined4 *)(piVar2[10] + 0x84);
      FUN_0c2256e0(piVar2,uVar19,piVar4,uVar21,*(undefined4 *)(piVar2[10] + 0x80),uVar19,0,1);
      if ((0xfffffff4ffffffff < uVar17) && (iVar7 = *piVar4, *piVar4 = iVar7 + -1, iVar7 + -1 < 1))
      {
        FUN_0c2149a4(piVar2[4],extraout_r1_14,piVar4,uVar21);
      }
      uVar21 = 0;
      uVar17 = FUN_0c242cc0(piVar2,&UNK_0c231041,0x2cbf94f4,1,0,0,piVar2[0xc],piVar2[0xd]);
      iVar7 = piVar2[0x30];
      iVar9 = piVar2[0x31];
      *(ulonglong *)(piVar2 + 0x2e) = uVar17;
      if (0xfffffff4ffffffff < uVar17) {
        *(int *)uVar17 = *(int *)uVar17 + 1;
      }
      FUN_0c2255e8(piVar2,(int)(uVar17 >> 0x20),iVar7,iVar9,0x3c,uVar21,uVar17,3);
      if (0xfffffff4 < (uint)piVar2[0x31]) {
        *(int *)piVar2[0x30] = *(int *)piVar2[0x30] + 1;
      }
      FUN_0c2255e8(piVar2);
      return;
    }
  } while( true );
}


