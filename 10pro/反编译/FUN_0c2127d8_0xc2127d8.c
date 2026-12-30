// FUN_0c2127d8 @ 0xc2127d8  (thumb)

void FUN_0c2127d8(int *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar3;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  int *extraout_r1_09;
  int *piVar4;
  int *extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  int *extraout_r1_13;
  int *extraout_r1_14;
  int *extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  byte *pbVar10;
  uint uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  ulonglong uVar21;
  longlong lVar22;
  int *piStack_94;
  undefined4 *puStack_90;
  int iStack_8c;
  uint uStack_88;
  int iStack_84;
  uint uStack_80;
  
  uVar15 = FUN_0c1e81f0(param_1,&UNK_0c28a8e5,0,0,0,0,param_1[0xc],param_1[0xd]);
  *(undefined8 *)(param_1 + 0x2c) = uVar15;
  uVar18 = 0;
  uVar16 = FUN_0c1e81f0(param_1,&UNK_0c28a8f5,0,0,0,0,param_1[0xc],param_1[0xd]);
  uVar20 = (undefined4)(uVar16 >> 0x20);
  piVar3 = (int *)uVar16;
  FUN_0c1c86a8(param_1,uVar20,param_1[0xc],param_1[0xd],0x51,uVar18,0,3,uVar16,param_1[0x2c],
               param_1[0x2d],0x1901);
  uVar21 = uVar16;
  FUN_0c1c86a8(param_1,0x4f,param_1[0xc],param_1[0xd],0x4f,uVar18,0,3,uVar16,param_1[0x2c],
               param_1[0x2d],0x1901);
  if ((0xfffffff4ffffffff < uVar16) && (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c1b81e0(param_1[4],extraout_r1,piVar3,uVar20);
  }
  uVar16 = FUN_0c1fb3b0(param_1,1,0,3,1,param_1 + 0x2c,1);
  uVar20 = (undefined4)(uVar16 >> 0x20);
  piVar3 = (int *)uVar16;
  if ((0xfffffff4ffffffff < uVar16) && (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c1b81e0(param_1[4],uVar20,piVar3,uVar20);
    uVar20 = extraout_r1_16;
  }
  uVar15 = FUN_0c1e167c(param_1,uVar20,*(undefined4 *)(param_1[10] + 8),
                        *(undefined4 *)(param_1[10] + 0xc),1);
  *(undefined8 *)(param_1 + 0x30) = uVar15;
  uVar15 = FUN_0c1e167c(param_1,(int)((ulonglong)uVar15 >> 0x20),0,2,1);
  *(undefined8 *)(param_1 + 0x32) = uVar15;
  uVar18 = *(undefined4 *)(param_1[10] + 8);
  uVar12 = *(undefined4 *)(param_1[10] + 0xc);
  uVar19 = 0;
  uVar15 = FUN_0c1e81f0(param_1,&UNK_0c2a7fc5,0x2cca7090,1,4,0,*(undefined8 *)(param_1 + 0xc));
  uVar20 = (undefined4)((ulonglong)uVar15 >> 0x20);
  FUN_0c1d7698(param_1,uVar20,(int)uVar15,uVar20,0x2cca7090,uVar19,uVar18,uVar12);
  FUN_0c210518(param_1,0x16,(int)uVar15,uVar20,0x2cce8ed8,0x16);
  FUN_0c210518(param_1,0x2cce8e28,*(undefined4 *)(param_1[10] + 8),
               *(undefined4 *)(param_1[10] + 0xc),0x2cce8e28,0xb);
  uVar20 = 7;
  FUN_0c210518(param_1,extraout_r1_00,param_1[0xc],param_1[0xd],0x2cce8db8,7);
  uVar16 = FUN_0c1e9c78(param_1,&UNK_0c2b932d,0x2cc9d5f8,1,0,uVar20,param_1[0xc],param_1[0xd]);
  piVar3 = (int *)uVar16;
  *(ulonglong *)(param_1 + 0xe) = uVar16;
  if (0xfffffff4ffffffff < uVar16) {
    *piVar3 = *piVar3 + 1;
  }
  FUN_0c1d7698(param_1,0x2cc9d5f8,piVar3,(int)(uVar16 >> 0x20),0x2cc9d5f8,uVar20,param_1[0xc],
               param_1[0xd]);
  uVar15 = FUN_0c1e9c78(param_1,&UNK_0c2b7101,0x2cb3cfdc,1,0xffffffff,uVar20,param_1[0xc],
                        param_1[0xd]);
  uVar12 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar18 = (undefined4)uVar15;
  FUN_0c1d7698(param_1,uVar12,uVar18,uVar12,0x2cb3cfdc,uVar20,*(undefined4 *)(param_1[10] + 0x18),
               *(undefined4 *)(param_1[10] + 0x1c));
  puStack_90 = (undefined4 *)0x2cce77a8;
  piStack_94 = param_1 + 0x14;
  iVar6 = 0;
  pbVar10 = (byte *)0x2cb3cd08;
LAB_0c212a06:
  uVar11 = (uint)(uVar21 >> 0x20);
  if (iVar6 != 7) {
    uVar15 = FUN_0c1e167c(param_1,0xc,uVar18,uVar12,0xc);
    if ((int)((ulonglong)uVar15 >> 0x20) != 6) {
      uVar5 = 1;
      uVar14 = 1;
      goto LAB_0c212a2a;
    }
    FUN_0c1d7698(param_1,piStack_94 + 2,(int)uVar15,6,pbVar10,uVar20,piStack_94[2]);
LAB_0c2129fe:
    piStack_94 = piStack_94 + 2;
    iVar6 = iVar6 + 1;
    puStack_90 = puStack_90 + 1;
    pbVar10 = (byte *)*puStack_90;
    goto LAB_0c212a06;
  }
  uVar19 = *puStack_90;
  uVar15 = FUN_0c1e167c(param_1,puStack_90,uVar18,uVar12,0xc);
  if ((int)((ulonglong)uVar15 >> 0x20) != 6) {
    uVar5 = 2;
    uVar14 = 2;
LAB_0c212a2a:
    uVar19 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar8 = (int)uVar15;
    *param_1 = *param_1 + 1;
    *(undefined1 *)(iVar8 + 0x28) = uVar5;
    *(undefined **)(iVar8 + 0x24) = &UNK_0c2b7101;
    *(int **)(iVar8 + 0x20) = param_1;
    *(short *)(iVar8 + 0x2a) = (short)iVar6;
    *(undefined1 *)(iVar8 + 0x29) = 5;
    *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) | 0x10;
    if (pbVar10 == (byte *)0x0) {
      iVar2 = 0;
      pbVar13 = (byte *)0x2cb31d9c;
LAB_0c212a6a:
      uVar15 = FUN_0c1b48dc(param_1[4],pbVar13,iVar2);
      if ((int)uVar15 == 0) goto LAB_0c212a78;
LAB_0c212a92:
      iStack_8c = (int)uVar15;
      FUN_0c1c86a8(param_1,(int)((ulonglong)uVar15 >> 0x20),iVar8,uVar19,0x32,uVar20,uVar14,
                   0x300000000,0x300000000,0x2701);
      uVar15 = FUN_0c1d4e28(param_1,iStack_8c,1);
      uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
      uVar21 = 0x300000000;
      FUN_0c1c86a8(param_1,uVar11,iVar8,uVar19,0x38,uVar20,uVar15,0x300000000,0x300000000,0x2701);
      if (0xfffffff4 < uVar11) {
LAB_0c212ae8:
        piVar3 = (int *)uVar15;
        iVar2 = *piVar3;
        *piVar3 = iVar2 + -1;
        if (iVar2 + -1 < 1) {
          FUN_0c1b81e0(param_1[4],iStack_8c,piVar3,(int)((ulonglong)uVar15 >> 0x20));
        }
      }
      if ((0xd3 < iStack_8c) &&
         (piVar3 = *(int **)(*(int *)(param_1[4] + 0x38) + iStack_8c * 4), iVar2 = *piVar3 + -1,
         *piVar3 = iVar2, iVar2 < 1)) {
        FUN_0c1b3ab0();
      }
    }
    else {
      iVar2 = func_0x0c4c85b0(pbVar10);
      pbVar13 = pbVar10;
      if ((iVar2 == 0) || (9 < *pbVar10 - 0x30)) goto LAB_0c212a6a;
LAB_0c212a78:
      uVar15 = FUN_0c1d4b50(param_1,pbVar13,iVar2);
      if ((int)((ulonglong)uVar15 >> 0x20) != 6) {
        uVar15 = FUN_0c1b5f30(param_1[4],(int)uVar15);
        goto LAB_0c212a92;
      }
      FUN_0c1c86a8(param_1,6,iVar8,uVar19,0x32,uVar20,uVar14,0x300000000,0x300000000,0x2701);
      uVar15 = FUN_0c1d4e28(param_1,0,1);
      uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
      uVar21 = 0x300000000;
      FUN_0c1c86a8(param_1,uVar11,iVar8,uVar19,0x38,uVar20,uVar15,0x300000000,0x300000000,0x2701);
      if (0xfffffff4 < uVar11) {
        iStack_8c = 0;
        goto LAB_0c212ae8;
      }
    }
    FUN_0c1d7698(param_1,piStack_94 + 2,iVar8,uVar19,pbVar10,uVar20,piStack_94[2]);
    uVar11 = (uint)(uVar21 >> 0x20);
    uVar19 = extraout_r1_01;
    if (iVar6 == 7) goto LAB_0c212baa;
    goto LAB_0c2129fe;
  }
  FUN_0c1d7698(param_1,param_1[0x25],(int)uVar15,6,uVar19,uVar20,param_1[0x24],param_1[0x25]);
  uVar19 = extraout_r1_02;
LAB_0c212baa:
  uVar15 = FUN_0c1e167c(param_1,uVar19,*(undefined4 *)(param_1[10] + 8),
                        *(undefined4 *)(param_1[10] + 0xc),1);
  uVar20 = (undefined4)((ulonglong)uVar15 >> 0x20);
  *(undefined8 *)(param_1 + 0x26) = uVar15;
  FUN_0c210518(param_1,uVar20,(int)uVar15,uVar20,0x2cce8d38,1);
  FUN_0c210518(param_1,0x2cce8b38,*(undefined4 *)(param_1[10] + 0x10),
               *(undefined4 *)(param_1[10] + 0x14),0x2cce8b38,0x20);
  uVar18 = *(undefined4 *)(param_1[10] + 0x10);
  uVar12 = *(undefined4 *)(param_1[10] + 0x14);
  uVar19 = 0;
  uVar21 = FUN_0c1e81f0(param_1,&UNK_0c2a1f8d,0x2cc8cae4,1,4,0,*(undefined8 *)(param_1 + 0xc));
  uVar20 = (undefined4)(uVar21 >> 0x20);
  piVar3 = (int *)uVar21;
  FUN_0c1d7698(param_1,uVar20,piVar3,uVar20,0x2cc8cae4,uVar19,uVar18,uVar12);
  if (0xfffffff4ffffffff < uVar21) {
    *piVar3 = *piVar3 + 1;
  }
  *(ulonglong *)(param_1 + 0x10) = uVar21;
  uVar18 = 4;
  FUN_0c210518(param_1,4,piVar3,uVar20,0x2cce8d48,4);
  func_0x0c4c8db0(&uStack_88,0x2cce9ed8,0x4a);
  uVar15 = FUN_0c1e167c(param_1,1,0,2,1);
  uVar20 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar7 = uStack_88 & 0xff;
  if (uVar7 != 0) {
    puVar9 = &uStack_88;
    do {
      iVar6 = func_0x0c4c85b0(puVar9);
      if (((iVar6 == 0) || (9 < uVar7 - 0x30)) &&
         (uVar14 = FUN_0c1b48dc(param_1[4],puVar9,iVar6), (int)uVar14 != 0)) {
LAB_0c212cbe:
        iVar6 = (int)uVar14;
        uVar11 = 3;
        FUN_0c1c86a8(param_1,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,uVar20,iVar6,uVar18,
                     0x100000001,0x300000000,0x300000000,0x2707);
        if ((0xd3 < iVar6) &&
           (piVar3 = *(int **)(*(int *)(param_1[4] + 0x38) + iVar6 * 4), iVar6 = *piVar3 + -1,
           *piVar3 = iVar6, iVar6 < 1)) {
          FUN_0c1b3ab0();
        }
      }
      else {
        uVar14 = FUN_0c1d4b50(param_1,puVar9,iVar6);
        if ((int)((ulonglong)uVar14 >> 0x20) != 6) {
          uVar14 = FUN_0c1b5f30(param_1[4],(int)uVar14);
          goto LAB_0c212cbe;
        }
        uVar11 = 3;
        FUN_0c1c86a8(param_1,6,(int)uVar15,uVar20,0,uVar18,0x100000001,0x300000000,0x300000000,
                     0x2707);
      }
      iVar6 = func_0x0c4c85b0(puVar9);
      puVar9 = (uint *)((int)puVar9 + iVar6 + 1);
      uVar7 = (uint)(byte)*puVar9;
    } while (uVar7 != 0);
  }
  FUN_0c1c8f68(param_1,0xd2,*(undefined4 *)(param_1[10] + 0x10),*(undefined4 *)(param_1[10] + 0x14),
               0xd2,uVar18,uVar15,1);
  uVar15 = *(undefined8 *)(param_1[10] + 0x10);
  lVar22 = (ulonglong)uVar11 << 0x20;
  uVar14 = FUN_0c1c7794(param_1);
  *(undefined8 *)(param_1 + 0x2a) = uVar14;
  iVar6 = param_1[10];
  uVar15 = FUN_0c1e167c(param_1,(int)((ulonglong)uVar14 >> 0x20),param_1[0x26],param_1[0x27],1,
                        uVar18,uVar15,lVar22);
  *(undefined8 *)(iVar6 + 0x128) = uVar15;
  FUN_0c210518(param_1,2,*(undefined4 *)(param_1[10] + 0x128),*(undefined4 *)(param_1[10] + 300),
               0x2cce8b18,2);
  FUN_0c210518(param_1,extraout_r1_03,param_1[0x30],param_1[0x31],0x2cce7b28,0xe);
  iVar6 = param_1[10];
  uVar15 = FUN_0c1e167c(param_1,4,*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0xc),4);
  *(undefined8 *)(iVar6 + 0x20) = uVar15;
  iVar8 = *(int *)(param_1[10] + 0x20);
  iVar6 = *(int *)(param_1[10] + 0x24);
  if (iVar6 == -1) {
    uVar1 = *(ushort *)(iVar8 + 6);
    if (uVar1 < 8) {
      if (uVar1 < 4) goto LAB_0c2133c6;
    }
    else if (uVar1 != 10) {
LAB_0c2133c6:
      ActResBP(param_1,0x2cb3b030);
      iVar8 = *(int *)(param_1[10] + 0x20);
      uVar20 = *(undefined4 *)(param_1[10] + 0x24);
      goto LAB_0c212dee;
    }
    if ((0xfffffff4 < *(uint *)(iVar8 + 0x24)) &&
       (iVar6 = **(int **)(iVar8 + 0x20) + -1, **(int **)(iVar8 + 0x20) = iVar6, iVar6 < 1)) {
      FUN_0c1b81e0(param_1[4]);
    }
    *(undefined4 *)(iVar8 + 0x20) = 0;
    *(undefined4 *)(iVar8 + 0x24) = 0;
    iVar8 = *(int *)(param_1[10] + 0x20);
    uVar20 = *(undefined4 *)(param_1[10] + 0x24);
  }
  else {
    if (iVar6 != 6) goto LAB_0c2133c6;
    uVar20 = 6;
  }
LAB_0c212dee:
  FUN_0c210518(param_1,0x2cce89d8,iVar8,uVar20,0x2cce89d8,6);
  uVar18 = *(undefined4 *)(param_1[10] + 0x20);
  uVar12 = *(undefined4 *)(param_1[10] + 0x24);
  uVar15 = CONCAT44(puStack_90,uVar12);
  uVar19 = 0;
  uVar14 = FUN_0c1e81f0(param_1,&UNK_0c2a2251,0x2cc05618,1,4,0,*(undefined8 *)(param_1 + 0xc));
  uVar20 = (undefined4)((ulonglong)uVar14 >> 0x20);
  FUN_0c1d7698(param_1,uVar20,(int)uVar14,uVar20,0x2cc05618,uVar19,uVar18,uVar12);
  FUN_0c210518(param_1,0xe,(int)uVar14,uVar20,0x2cce8a38,0xe);
  iVar6 = param_1[10];
  uVar14 = FUN_0c1e167c(param_1,extraout_r1_04,*(undefined4 *)(iVar6 + 8),
                        *(undefined4 *)(iVar6 + 0xc),6);
  *(undefined8 *)(iVar6 + 0x30) = uVar14;
  iVar8 = *(int *)(param_1[10] + 0x30);
  iVar6 = *(int *)(param_1[10] + 0x34);
  if (iVar6 == -1) {
    uVar1 = *(ushort *)(iVar8 + 6);
    if (uVar1 < 8) {
      if (uVar1 < 4) goto LAB_0c213400;
    }
    else if (uVar1 != 10) goto LAB_0c213400;
    if ((0xfffffff4 < *(uint *)(iVar8 + 0x24)) &&
       (iVar6 = **(int **)(iVar8 + 0x20) + -1, **(int **)(iVar8 + 0x20) = iVar6, iVar6 < 1)) {
      FUN_0c1b81e0(param_1[4]);
    }
    *(undefined4 *)(iVar8 + 0x20) = 0;
    *(undefined4 *)(iVar8 + 0x24) = 1;
    iVar8 = *(int *)(param_1[10] + 0x30);
    uVar20 = *(undefined4 *)(param_1[10] + 0x34);
  }
  else {
    if (iVar6 == 6) {
      uVar20 = 6;
      goto LAB_0c212ea4;
    }
LAB_0c213400:
    ActResBP(param_1,0x2cb3b030);
    iVar8 = *(int *)(param_1[10] + 0x30);
    uVar20 = *(undefined4 *)(param_1[10] + 0x34);
  }
LAB_0c212ea4:
  uVar11 = 2;
  FUN_0c210518(param_1,0x2cce89b8,iVar8,uVar20,0x2cce89b8,2);
  pbVar10 = (byte *)param_1[10];
  uVar14 = *(undefined8 *)(pbVar10 + 0x30);
  uVar20 = 0;
  uVar17 = FUN_0c1e81f0(param_1,&UNK_0c2a1c25,0x2cb3cd14,1,4,0,*(undefined8 *)(param_1 + 0xc));
  uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
  FUN_0c1d7698(param_1,uVar18,(int)uVar17,uVar18,0x2cb3cd14,uVar20,uVar14);
  piVar3 = (int *)param_1[10];
  uVar17 = FUN_0c1e167c(param_1,5,piVar3[2],piVar3[3],5);
  *(undefined8 *)(piVar3 + 10) = uVar17;
  uVar18 = *(undefined4 *)(param_1[10] + 0x28);
  uVar12 = *(undefined4 *)(param_1[10] + 0x2c);
  if (*(uint *)(param_1[4] + 0x2c) < 0x32) goto LAB_0c2133d6;
  piVar3 = *(int **)(*(int *)(param_1[4] + 0x38) + 0xc4);
  *piVar3 = *piVar3 + 1;
  FUN_0c1cbb74(param_1,piVar3,uVar18,uVar12,piVar3,0xfffffff9);
  uVar15 = *(undefined8 *)(param_1[10] + 0x28);
  uVar18 = 0;
  uVar14 = FUN_0c1e81f0(param_1,&UNK_0c2a1e3d,0x2cb3cf64,1,4,0,*(undefined8 *)(param_1 + 0xc));
  uVar20 = (undefined4)((ulonglong)uVar14 >> 0x20);
  FUN_0c1d7698(param_1,uVar20,(int)uVar14,uVar20,0x2cb3cf64,uVar18,uVar15);
  FUN_0c210518(param_1,0x2cce8988,(int)uVar14,uVar20,0x2cce8988,3);
  FUN_0c210518(param_1,0x2cce8678,*(undefined4 *)(param_1[10] + 0x28),
               *(undefined4 *)(param_1[10] + 0x2c),0x2cce8678,0x31);
  iVar6 = param_1[10];
  uVar15 = FUN_0c1e167c(param_1,extraout_r1_05,param_1[0x26],param_1[0x27],1);
  *(undefined8 *)(iVar6 + 0x130) = uVar15;
  FUN_0c210518(param_1,0x2cce8658,*(undefined4 *)(param_1[10] + 0x130),
               *(undefined4 *)(param_1[10] + 0x134),0x2cce8658,2);
  FUN_0c1315c8(&uStack_88,0);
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
  FUN_0c210518(param_1,iVar8,param_1[0x30],param_1[0x31],0x2cce8378,1);
  FUN_0c210518(param_1,extraout_r1_06,param_1[0x30],param_1[0x31],0x2cce8108,1);
  iVar6 = param_1[10];
  uVar15 = FUN_0c1e167c(param_1,extraout_r1_07,*(undefined4 *)(iVar6 + 8),
                        *(undefined4 *)(iVar6 + 0xc),1);
  *(undefined8 *)(iVar6 + 0x38) = uVar15;
  FUN_0c210518(param_1,5,*(undefined4 *)(param_1[10] + 0x38),*(undefined4 *)(param_1[10] + 0x3c),
               0x2cce80a8,5);
  piVar3 = (int *)param_1[10];
  iVar6 = piVar3[0xe];
  iVar8 = piVar3[0xf];
  uVar20 = 0;
  uVar15 = FUN_0c1e81f0(param_1,&UNK_0c293559,0x2cb3cd1c,0,4,0,param_1[0xc],param_1[0xd]);
  uVar18 = (undefined4)((ulonglong)uVar15 >> 0x20);
  FUN_0c1d7698(param_1,uVar18,(int)uVar15,uVar18,0x2cb3cd1c,uVar20,iVar6,iVar8);
  uVar20 = 2;
  FUN_0c210518(param_1,extraout_r1_08,(int)uVar15,uVar18,0x2cce8088,2);
  uVar11 = 199;
  uVar14 = 0x300000000;
  do {
    pbVar10 = (byte *)FUN_0c1b4970(param_1[4],&uStack_88,uVar11);
    iVar6 = FUN_0c130bb0(pbVar10,0x2e);
    if (iVar6 != 0) {
      pbVar10 = (byte *)(iVar6 + 1);
    }
    if (uVar11 < *(uint *)(param_1[4] + 0x2c)) {
      piVar3 = *(int **)(*(int *)(param_1[4] + 0x38) + uVar11 * 4);
      if ((*(byte *)((int)piVar3 + 0xb) & 0xc0) == 0x40) goto LAB_0c2133e2;
      uVar18 = 0xfffffff8;
      *piVar3 = *piVar3 + 1;
    }
    else {
LAB_0c2133d6:
      FUN_0c124180(0x2cb3a3ec,0xca6,0);
LAB_0c2133e2:
      uVar18 = 0xfffffff9;
      *piVar3 = *piVar3 + 1;
    }
    puStack_90 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
    iVar6 = func_0x0c4c85b0(pbVar10);
    if (((iVar6 == 0) || (9 < *pbVar10 - 0x30)) &&
       (uVar17 = FUN_0c1b48dc(param_1[4],pbVar10), (int)uVar17 != 0)) {
LAB_0c21318a:
      iVar8 = (int)uVar17;
      FUN_0c1c86a8(param_1,(int)((ulonglong)uVar17 >> 0x20),(int)uVar15,puStack_90,iVar8,uVar20,
                   piVar3,uVar18,uVar14,uVar14,0x2700);
      iVar6 = *piVar3;
      *piVar3 = iVar6 + -1;
      piVar4 = extraout_r1_09;
      if (iVar6 + -1 < 1) {
        FUN_0c1b81e0(param_1[4],extraout_r1_09,piVar3,uVar18);
        piVar4 = extraout_r1_13;
      }
      if (0xd3 < iVar8) {
        piVar4 = *(int **)(*(int *)(param_1[4] + 0x38) + iVar8 * 4);
        iVar6 = *piVar4;
        *piVar4 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c1b3ab0();
          piVar4 = extraout_r1_10;
        }
      }
    }
    else {
      uVar17 = FUN_0c1d4b50(param_1,pbVar10,iVar6);
      if ((int)((ulonglong)uVar17 >> 0x20) != 6) {
        uVar17 = FUN_0c1b5f30(param_1[4],(int)uVar17);
        goto LAB_0c21318a;
      }
      FUN_0c1c86a8(param_1,6,(int)uVar15,puStack_90,0,uVar20,piVar3,uVar18,0x300000000,0x300000000,
                   0x2700);
      iVar6 = *piVar3;
      *piVar3 = iVar6 + -1;
      piVar4 = extraout_r1_14;
      if (iVar6 + -1 < 1) {
        FUN_0c1b81e0(param_1[4],extraout_r1_14,piVar3,uVar18);
        piVar4 = extraout_r1_15;
      }
    }
    uVar11 = uVar11 + 1;
    if (uVar11 == 0xd4) {
      iVar6 = param_1[10];
      uVar15 = FUN_0c1e167c(param_1,piVar4,param_1[0x26],param_1[0x27],1);
      *(undefined8 *)(iVar6 + 0x140) = uVar15;
      uVar20 = 4;
      FUN_0c210518(param_1,4,*(undefined4 *)(param_1[10] + 0x140),
                   *(undefined4 *)(param_1[10] + 0x144),0x2cce7dc8,4);
      iVar6 = param_1[10];
      uVar15 = FUN_0c1e167c(param_1,extraout_r1_11,param_1[0xc],param_1[0xd],1);
      *(undefined8 *)(iVar6 + 0x80) = uVar15;
      uVar21 = FUN_0c1e9c78(param_1,&UNK_0c2b932d,0x2cb3cd24,1,1,uVar20,param_1[0xc],param_1[0xd]);
      uVar20 = (undefined4)(uVar21 >> 0x20);
      piVar3 = (int *)uVar21;
      FUN_0c210518(param_1,uVar20,*(undefined4 *)(param_1[10] + 0x80),
                   *(undefined4 *)(param_1[10] + 0x84),0x2cce7e08,1);
      iVar6 = param_1[10];
      FUN_0c1c9060(param_1,iVar6,*(undefined4 *)(iVar6 + 0x80),*(undefined4 *)(iVar6 + 0x84),
                   *(undefined4 *)(iVar6 + 0x140),*(undefined4 *)(iVar6 + 0x144),1,1);
      uVar18 = *(undefined4 *)(param_1[10] + 0x84);
      FUN_0c1c9060(param_1,uVar18,piVar3,uVar20,*(undefined4 *)(param_1[10] + 0x80),uVar18,0,1);
      if ((0xfffffff4ffffffff < uVar21) && (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1))
      {
        FUN_0c1b81e0(param_1[4],extraout_r1_12,piVar3,uVar20);
      }
      uVar20 = 0;
      uVar21 = FUN_0c1e81f0(param_1,&UNK_0c294aad,0x2cb51dc4,1,0,0,param_1[0xc],param_1[0xd]);
      iVar6 = param_1[0x30];
      iVar8 = param_1[0x31];
      *(ulonglong *)(param_1 + 0x2e) = uVar21;
      if (0xfffffff4ffffffff < uVar21) {
        *(int *)uVar21 = *(int *)uVar21 + 1;
      }
      FUN_0c1c8f68(param_1,(int)(uVar21 >> 0x20),iVar6,iVar8,0x3c,uVar20,uVar21,3);
      if (0xfffffff4 < (uint)param_1[0x31]) {
        *(int *)param_1[0x30] = *(int *)param_1[0x30] + 1;
      }
      FUN_0c1c8f68(param_1);
      return;
    }
  } while( true );
}


