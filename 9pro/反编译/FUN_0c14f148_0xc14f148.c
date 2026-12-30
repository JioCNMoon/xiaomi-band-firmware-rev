// FUN_0c14f148 @ 0xc14f148  (thumb)

undefined4 * FUN_0c14f148(int param_1)

{
  sbyte sVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar5;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  uint uVar6;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  undefined4 extraout_r1_21;
  undefined4 extraout_r1_22;
  undefined4 extraout_r1_23;
  undefined4 extraout_r1_24;
  undefined4 extraout_r1_25;
  undefined4 uVar7;
  undefined4 extraout_r1_26;
  undefined4 extraout_r1_27;
  undefined4 extraout_r1_28;
  undefined4 extraout_r1_29;
  undefined4 extraout_r1_30;
  undefined4 extraout_r1_31;
  undefined4 extraout_r1_32;
  undefined4 extraout_r1_33;
  undefined4 extraout_r1_34;
  undefined4 extraout_r1_35;
  undefined4 extraout_r1_36;
  undefined4 extraout_r1_37;
  undefined4 extraout_r1_38;
  undefined4 extraout_r1_39;
  undefined4 extraout_r1_40;
  int *piVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  sbyte *psStack_8c;
  undefined4 *puStack_88;
  uint uStack_80;
  int iStack_7c;
  uint uStack_78;
  
  puVar2 = (undefined4 *)FUN_0c14ad62(param_1,0x100);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 1;
    *(undefined1 *)(puVar2 + 1) = 5;
    iVar4 = *(int *)(param_1 + 0x50);
    *(undefined4 **)(iVar4 + 4) = puVar2 + 2;
    puVar2[2] = iVar4;
    puVar2[3] = (int *)(param_1 + 0x50);
    *(undefined4 **)(param_1 + 0x50) = puVar2 + 2;
    iVar4 = FUN_0c14ad1c(param_1,*(int *)(param_1 + 0x40) << 3);
    puVar2[0xc] = iVar4;
    if (iVar4 == 0) {
      FUN_0c14ad54(param_1,puVar2);
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[6] = param_1;
      iVar4 = *(int *)(param_1 + 0x48);
      *(undefined4 **)(iVar4 + 4) = puVar2 + 7;
      puVar2[7] = iVar4;
      puVar2[8] = (int *)(param_1 + 0x48);
      *(undefined4 **)(param_1 + 0x48) = puVar2 + 7;
      for (iVar4 = 0; iVar15 = puVar2[0xc], iVar4 < *(int *)(param_1 + 0x40); iVar4 = iVar4 + 1) {
        puVar12 = (undefined4 *)(iVar15 + iVar4 * 8);
        *puVar12 = 0;
        puVar12[1] = 2;
      }
      puVar2[0x12] = 0;
      puVar2[0x13] = 2;
      puVar2[0x14] = 0;
      puVar2[0x15] = 2;
      puVar2[0x16] = 0;
      puVar2[0x17] = 2;
      puVar2[0x3a] = puVar2 + 0x3a;
      puVar2[0x3b] = puVar2 + 0x3a;
      uVar18 = FUN_0c14dd6e(puVar2,iVar4,0,2);
      *(undefined8 *)(iVar15 + 8) = uVar18;
      iVar4 = 0;
      uVar19 = FUN_0c14f0a0(puVar2,&UNK_0c1e8c11,0x2c62996e,0,0,0,*(undefined4 *)(puVar2[0xc] + 8),
                            *(undefined4 *)(puVar2[0xc] + 0xc));
      *(ulonglong *)(puVar2 + 0xe) = uVar19;
      if (0xfffffff4ffffffff < uVar19) {
        iVar4 = *(int *)uVar19;
      }
      iVar15 = puVar2[0xc];
      if (0xfffffff4ffffffff < uVar19) {
        *(int *)uVar19 = iVar4 + 1;
      }
      *(ulonglong *)(iVar15 + 0x68) = uVar19;
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dd80(puVar2);
      *(undefined8 *)(iVar4 + 0x18) = uVar18;
      uVar21 = 3;
      FUN_0c170330(puVar2,(int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(puVar2[0xc] + 0x18),
                   *(undefined4 *)(puVar2[0xc] + 0x1c),0x2c65fc08,3);
      puStack_88 = (undefined4 *)0x2c661020;
      uVar5 = extraout_r1;
      puVar13 = (undefined8 *)(puVar2 + 0x16);
      puVar12 = (undefined4 *)0x2c661020;
      do {
        uVar18 = FUN_0c14dd6e(puVar2,uVar5,*(undefined4 *)(puVar2[0xc] + 0x18),
                              *(undefined4 *)(puVar2[0xc] + 0x1c));
        uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
        uVar20 = FUN_0c14f020(puVar2,*puVar12);
        FUN_0c156150(puVar2,(int)((ulonglong)uVar20 >> 0x20),(int)uVar18,uVar5,0x38,uVar21,uVar20,3)
        ;
        uVar20 = FUN_0c14eba8(puVar2,0x31);
        FUN_0c156150(puVar2,(int)((ulonglong)uVar20 >> 0x20),(int)uVar18,uVar5,0x35,uVar21,uVar20,3)
        ;
        puVar13 = puVar13 + 1;
        *puVar13 = uVar18;
        uVar5 = extraout_r1_00;
        puVar12 = puVar12 + 1;
      } while (puVar13 != (undefined8 *)(puVar2 + 0x26));
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dcec(puVar2,extraout_r1_00,*(undefined4 *)(iVar4 + 8),
                            *(undefined4 *)(iVar4 + 0xc),2);
      *(undefined8 *)(iVar4 + 0x10) = uVar18;
      uVar5 = *(undefined4 *)(puVar2[0xc] + 0x10);
      if (*(int *)(puVar2[0xc] + 0x14) != -1) {
        uVar5 = 0;
      }
      uVar5 = FUN_0c442d5c(puVar2,uVar5,1);
      puVar2[0xb] = uVar5;
      FUN_0c14e314(puVar2,puVar2 + 0xb,0,0x32,10);
      uVar18 = FUN_0c14f128(puVar2,&UNK_0c1d1f6d,0,0,0,0);
      *(undefined8 *)(puVar2 + 0x2e) = uVar18;
      uVar5 = 0;
      uVar18 = FUN_0c14f128(puVar2,&UNK_0c1d2081,0,0,0,0);
      FUN_0c15540c(puVar2,0x1901,puVar2[0xe],puVar2[0xf],0x51,uVar5,0,3,uVar18,puVar2[0x2e],
                   puVar2[0x2f],0x1901);
      FUN_0c15540c(puVar2,0x1901,puVar2[0xe],puVar2[0xf],0x4f,uVar5,0,3,uVar18,puVar2[0x2e],
                   puVar2[0x2f],0x1901);
      FUN_0c14c0d0(puVar2,extraout_r1_01,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
      uVar18 = sport_stop_cb(puVar2,extraout_r1_02,0,3,1,puVar2 + 0x2e,1);
      uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
      FUN_0c14c0d0(puVar2,uVar5,(int)uVar18,uVar5);
      uVar18 = FUN_0c14dd80(puVar2);
      *(undefined8 *)(puVar2 + 0x32) = uVar18;
      uVar18 = FUN_0c14dd6e(puVar2,(int)((ulonglong)uVar18 >> 0x20),0,2);
      *(undefined8 *)(puVar2 + 0x34) = uVar18;
      uVar18 = create_loading_page(puVar2,0x2c74941b,&UNK_0c1eb9e5,1,
                                   *(undefined4 *)(puVar2[0xc] + 8),
                                   *(undefined4 *)(puVar2[0xc] + 0xc));
      FUN_0c170330(puVar2,0x2c660348,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x2c660348,0x16);
      FUN_0c170330(puVar2,extraout_r1_03,*(undefined4 *)(puVar2[0xc] + 8),
                   *(undefined4 *)(puVar2[0xc] + 0xc),0x2c6604a8,0xb);
      FUN_0c170330(puVar2,extraout_r1_04,puVar2[0xe],puVar2[0xf],0x2c65fc38,7);
      uVar5 = 0;
      uVar19 = FUN_0c14f128(puVar2,&UNK_0c1ea259,0x2c65e100,1,5,0);
      piVar8 = (int *)uVar19;
      *(ulonglong *)(puVar2 + 0x10) = uVar19;
      if (0xfffffff4ffffffff < uVar19) {
        *piVar8 = *piVar8 + 1;
      }
      draw_recovetime_label
                (puVar2,0x2c65e100,piVar8,(int)(uVar19 >> 0x20),0x2c65e100,uVar5,puVar2[0xe],
                 puVar2[0xf]);
      uVar21 = 0xffffffff;
      uVar18 = FUN_0c14f128(puVar2,&UNK_0c1e942f,0x2c65e9b8,1,5,0xffffffff);
      uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar4 = 0;
      draw_recovetime_label
                (puVar2,uVar5,(int)uVar18,uVar5,0x2c65e9b8,uVar21,
                 *(undefined4 *)(puVar2[0xc] + 0x18),*(undefined4 *)(puVar2[0xc] + 0x1c));
      puVar13 = (undefined8 *)(puVar2 + 0x16);
      do {
        uVar5 = *puStack_88;
        iVar15 = iVar4;
        uVar18 = FUN_0c14f0a0(puVar2,&UNK_0c1e942f,uVar5);
        iVar4 = iVar4 + 1;
        draw_recovetime_label
                  (puVar2,*(undefined4 *)((int)puVar13 + 0xc),(int)uVar18,
                   (int)((ulonglong)uVar18 >> 0x20),uVar5,iVar15,*(undefined4 *)(puVar13 + 1));
        puVar13 = puVar13 + 1;
        puStack_88 = puStack_88 + 1;
      } while (iVar4 != 8);
      uVar18 = FUN_0c14dd80(puVar2);
      *(undefined8 *)(puVar2 + 0x28) = uVar18;
      FUN_0c170330(puVar2,0x2c65fdd8,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x2c65fdd8,1);
      FUN_0c170330(puVar2,extraout_r1_05,*(undefined4 *)(puVar2[0xc] + 0x10),
                   *(undefined4 *)(puVar2[0xc] + 0x14),0x2c65f388,0x20);
      uVar19 = create_loading_page(puVar2,0x2c712e20,&UNK_0c1e9819,1,
                                   *(undefined4 *)(puVar2[0xc] + 0x10),
                                   *(undefined4 *)(puVar2[0xc] + 0x14));
      if (0xfffffff4ffffffff < uVar19) {
        *(int *)uVar19 = *(int *)uVar19 + 1;
      }
      *(ulonglong *)(puVar2 + 0x12) = uVar19;
      uVar22 = 4;
      uVar5 = 0x2c65f328;
      FUN_0c170330(puVar2);
      func_0x0c4349f0(&uStack_80,0x2c65f1a4,0x4a);
      uVar18 = FUN_0c14dd6e(puVar2,extraout_r1_06,0,2,uVar5,uVar22);
      uVar21 = (undefined4)((ulonglong)uVar18 >> 0x20);
      uVar5 = uVar21;
      for (puVar14 = &uStack_80; uVar16 = (uint)(byte)*puVar14, uVar16 != 0;
          puVar14 = (uint *)((int)puVar14 + (int)uVar20 + 1)) {
        FUN_0c156196(puVar2,uVar5,(int)uVar18,uVar21,puVar14,uVar22,0x100000001,7);
        uVar20 = func_0x0c434888(puVar14);
        uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
      }
      FUN_0c156150(puVar2,uVar5,*(undefined4 *)(puVar2[0xc] + 0x10),
                   *(undefined4 *)(puVar2[0xc] + 0x14),0xd2,uVar22,uVar18,1);
      uVar18 = *(undefined8 *)(puVar2[0xc] + 0x10);
      uVar5 = 0x6d;
      uVar20 = FUN_0c14ec14(puVar2);
      *(undefined8 *)(puVar2 + 0x2c) = uVar20;
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dd6e(puVar2,(int)((ulonglong)uVar20 >> 0x20),puVar2[0x28],puVar2[0x29],uVar5,
                            uVar22,uVar18,uVar16);
      *(undefined8 *)(iVar4 + 0x128) = uVar18;
      FUN_0c170330(puVar2,(int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(puVar2[0xc] + 0x128),
                   *(undefined4 *)(puVar2[0xc] + 300),0x2c65f368,2);
      FUN_0c170330(puVar2,extraout_r1_07,puVar2[0x32],puVar2[0x33],0x2c65fcf8,0xe);
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dcec(puVar2,extraout_r1_08,*(undefined4 *)(iVar4 + 8),
                            *(undefined4 *)(iVar4 + 0xc),4);
      *(undefined8 *)(iVar4 + 0x20) = uVar18;
      FUN_0c475190(puVar2,0,*(undefined4 *)(puVar2[0xc] + 0x20),*(undefined4 *)(puVar2[0xc] + 0x24),
                   0,0);
      FUN_0c170330(puVar2,extraout_r1_09,*(undefined4 *)(puVar2[0xc] + 0x20),
                   *(undefined4 *)(puVar2[0xc] + 0x24),0x2c6602e8,6);
      uVar18 = create_loading_page(puVar2,0x2c64adf9,&UNK_0c1e9b39,1,
                                   *(undefined4 *)(puVar2[0xc] + 0x20),
                                   *(undefined4 *)(puVar2[0xc] + 0x24));
      FUN_0c170330(puVar2,0x2c660208,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x2c660208,0xe);
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dcec(puVar2,extraout_r1_10,*(undefined4 *)(iVar4 + 8),
                            *(undefined4 *)(iVar4 + 0xc),6);
      *(undefined8 *)(iVar4 + 0x30) = uVar18;
      FUN_0c475190(puVar2,1,*(undefined4 *)(puVar2[0xc] + 0x30),*(undefined4 *)(puVar2[0xc] + 0x34),
                   0,1);
      FUN_0c170330(puVar2,extraout_r1_11,*(undefined4 *)(puVar2[0xc] + 0x30),
                   *(undefined4 *)(puVar2[0xc] + 0x34),0x2c65f788,2);
      create_loading_page(puVar2,0x2c65e0ab,&UNK_0c1ea055,1,*(undefined4 *)(puVar2[0xc] + 0x30),
                          *(undefined4 *)(puVar2[0xc] + 0x34));
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dcec(puVar2,extraout_r1_12,*(undefined4 *)(iVar4 + 8),
                            *(undefined4 *)(iVar4 + 0xc),5);
      *(undefined8 *)(iVar4 + 0x28) = uVar18;
      uVar5 = *(undefined4 *)(puVar2[0xc] + 0x28);
      uVar21 = *(undefined4 *)(puVar2[0xc] + 0x2c);
      uVar18 = FUN_0c14eba8(puVar2,0x31);
      FUN_0c475190(puVar2,(int)((ulonglong)uVar18 >> 0x20),uVar5,uVar21,uVar18);
      uVar18 = create_loading_page(puVar2,0x2c749435,&UNK_0c1f08fd,1,
                                   *(undefined4 *)(puVar2[0xc] + 0x28),
                                   *(undefined4 *)(puVar2[0xc] + 0x2c));
      FUN_0c170330(puVar2,0x2c660980,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x2c660980,3);
      FUN_0c170330(puVar2,extraout_r1_13,*(undefined4 *)(puVar2[0xc] + 0x28),
                   *(undefined4 *)(puVar2[0xc] + 0x2c),0x2c6609d0,0x31);
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dd6e(puVar2,extraout_r1_14,puVar2[0x28],puVar2[0x29]);
      *(undefined8 *)(iVar4 + 0x130) = uVar18;
      FUN_0c170330(puVar2,(int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(puVar2[0xc] + 0x130),
                   *(undefined4 *)(puVar2[0xc] + 0x134),0x2c6609b0,2);
      FUN_0c46169c(&uStack_80);
      uVar10 = (uint)((ulonglong)uStack_80 * 1000000);
      uVar16 = uVar10 + uStack_78;
      uVar10 = iStack_7c * 1000000 + (int)((ulonglong)uStack_80 * 1000000 >> 0x20) +
               ((int)uStack_78 >> 0x1f) + (uint)CARRY4(uVar10,uStack_78);
      uVar6 = uVar16 | uVar10;
      if (uVar6 == 0) {
        uVar16 = 1;
        uVar10 = 0;
      }
      puVar2[0x36] = uVar16;
      puVar2[0x37] = uVar10;
      FUN_0c170330(puVar2,uVar6,puVar2[0x32],puVar2[0x33],0x2c6601f8,1);
      FUN_0c170330(puVar2,extraout_r1_15,puVar2[0x32],puVar2[0x33],0x2c660720,1);
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dd80(puVar2);
      *(undefined8 *)(iVar4 + 0x38) = uVar18;
      FUN_0c170330(puVar2,(int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(puVar2[0xc] + 0x38),
                   *(undefined4 *)(puVar2[0xc] + 0x3c),0x2c660d10,5);
      uVar18 = create_loading_page(puVar2,0x2c65e0b3,&UNK_0c1f4315,0,
                                   *(undefined4 *)(puVar2[0xc] + 0x38),
                                   *(undefined4 *)(puVar2[0xc] + 0x3c));
      uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
      uVar21 = 2;
      iVar4 = 199;
      FUN_0c170330(puVar2,uVar5,(int)uVar18,uVar5,0x2c660cf0,2);
      do {
        iVar15 = FUN_0c44cc20(puVar2,&uStack_80,iVar4);
        iVar3 = FUN_0c0667a4(iVar15,0x2e);
        if (iVar3 != 0) {
          iVar15 = iVar3 + 1;
        }
        uVar20 = FUN_0c14eb9c(puVar2,iVar4);
        iVar4 = iVar4 + 1;
        FUN_0c156196(puVar2,(int)((ulonglong)uVar20 >> 0x20),(int)uVar18,uVar5,iVar15,uVar21,uVar20,
                     0);
      } while (iVar4 != 0xd4);
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dd6e(puVar2,extraout_r1_16,puVar2[0x28],puVar2[0x29]);
      *(undefined8 *)(iVar4 + 0x140) = uVar18;
      FUN_0c170330(puVar2,(int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(puVar2[0xc] + 0x140),
                   *(undefined4 *)(puVar2[0xc] + 0x144),0x2c65fcb8,4);
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dd6e(puVar2,extraout_r1_17,puVar2[0xe],puVar2[0xf]);
      *(undefined8 *)(iVar4 + 0x80) = uVar18;
      uVar18 = FUN_0c14f128(puVar2,&UNK_0c1ea259,0x2c65e10e,1,5,1);
      uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
      FUN_0c170330(puVar2,uVar5,*(undefined4 *)(puVar2[0xc] + 0x80),
                   *(undefined4 *)(puVar2[0xc] + 0x84),0x2c65fca8,1);
      iVar4 = puVar2[0xc];
      draw_maxoxygen_label
                (puVar2,*(undefined4 *)(iVar4 + 0x144),*(undefined4 *)(iVar4 + 0x80),
                 *(undefined4 *)(iVar4 + 0x84),*(undefined4 *)(iVar4 + 0x140),
                 *(undefined4 *)(iVar4 + 0x144),1,1);
      draw_maxoxygen_label
                (puVar2,extraout_r1_18,(int)uVar18,uVar5,*(undefined4 *)(puVar2[0xc] + 0x80),
                 *(undefined4 *)(puVar2[0xc] + 0x84),0,1);
      FUN_0c14c0d0(puVar2,extraout_r1_19,(int)uVar18,uVar5);
      uVar22 = 0;
      uVar19 = FUN_0c14f128(puVar2,&UNK_0c1ea231,0x2c65e0ba,1,0,0);
      uVar5 = puVar2[0x32];
      uVar21 = puVar2[0x33];
      *(ulonglong *)(puVar2 + 0x30) = uVar19;
      if (0xfffffff4ffffffff < uVar19) {
        *(int *)uVar19 = *(int *)uVar19 + 1;
      }
      FUN_0c156150(puVar2,(int)(uVar19 >> 0x20),uVar5,uVar21,0x3c,uVar22,uVar19,3);
      piVar8 = (int *)puVar2[0x32];
      uVar18 = *(undefined8 *)(puVar2 + 0x32);
      if (0xfffffff4 < (uint)puVar2[0x33]) {
        *piVar8 = *piVar8 + 1;
      }
      uVar5 = 3;
      FUN_0c156150(puVar2);
      iVar4 = puVar2[0xc];
      uVar20 = FUN_0c14dd80(puVar2);
      *(undefined8 *)(iVar4 + 0x50) = uVar20;
      FUN_0c170330(puVar2,(int)((ulonglong)uVar20 >> 0x20),*(undefined4 *)(puVar2[0xc] + 0x50),
                   *(undefined4 *)(puVar2[0xc] + 0x54),0x2c65f918,0x2f,uVar18,uVar5);
      uVar18 = create_loading_page(puVar2,0x2c6655fb,&UNK_0c1fa379,7,
                                   *(undefined4 *)(puVar2[0xc] + 0x50),
                                   *(undefined4 *)(puVar2[0xc] + 0x54));
      FUN_0c170330(puVar2,0x2c65f8e8,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x2c65f8e8,3);
      puVar2[0x3d] = &UNK_0c1ef469;
      FUN_0c170330(puVar2,extraout_r1_20,*(undefined4 *)(puVar2[0xc] + 0x28),
                   *(undefined4 *)(puVar2[0xc] + 0x2c),0x2c660ce0,1);
      puVar2[0x3c] = &UNK_0c1f7695;
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dd80(puVar2);
      *(undefined8 *)(iVar4 + 0x90) = uVar18;
      FUN_0c170330(puVar2,(int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(puVar2[0xc] + 0x90),
                   *(undefined4 *)(puVar2[0xc] + 0x94),0x2c660740,0x11);
      uVar19 = create_loading_page(puVar2,0x2c65e0bf,&UNK_0c1f79c1,2,
                                   *(undefined4 *)(puVar2[0xc] + 0x90),
                                   *(undefined4 *)(puVar2[0xc] + 0x94));
      if (0xfffffff4ffffffff < uVar19) {
        *(int *)uVar19 = *(int *)uVar19 + 1;
      }
      *(ulonglong *)(puVar2 + 0x14) = uVar19;
      uVar21 = 1;
      uVar5 = 0x2c660730;
      FUN_0c170330(puVar2);
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dd6e(puVar2,extraout_r1_21,puVar2[0x28],puVar2[0x29],uVar5,uVar21);
      *(undefined8 *)(iVar4 + 0x138) = uVar18;
      FUN_0c170330(puVar2,(int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(puVar2[0xc] + 0x138),
                   *(undefined4 *)(puVar2[0xc] + 0x13c),0x2c660850,2);
      FUN_0c170330(puVar2,extraout_r1_22,puVar2[0x32],puVar2[0x33],0x2c65fe18,1);
      iVar4 = puVar2[6];
      if ((*(uint *)(iVar4 + 0x40) < 0x2a) || (*(int *)(*(int *)(iVar4 + 0x44) + 0x3d8) == 0)) {
        FUN_0c14afec(iVar4,0x2c660608,0x29,1);
        *(undefined4 *)(*(int *)(iVar4 + 0x44) + 0x3ec) = 0x2c660614;
        *(undefined **)(*(int *)(iVar4 + 0x44) + 1000) = &UNK_0c1f6c15;
      }
      bVar9 = 2;
      uVar18 = FUN_0c14f128(puVar2,&UNK_0c1f41bd,0x2c70e0f5,2,2,0);
      iVar15 = (int)((ulonglong)uVar18 >> 0x20);
      iVar4 = (int)uVar18;
      if (iVar15 == -1) {
        bVar9 = *(byte *)(iVar4 + 5) | 0x10;
      }
      if (iVar15 == -1) {
        *(byte *)(iVar4 + 5) = bVar9;
      }
      uVar5 = 1;
      FUN_0c170330(puVar2,iVar15,iVar4,iVar15,0x2c660630,1);
      FUN_0c156196(puVar2,extraout_r1_23,puVar2[0x32],puVar2[0x33],0x2c70e0f5,uVar5,uVar18,3);
      iVar4 = 0;
      puVar12 = (undefined4 *)0x2c65ff20;
      puVar17 = (undefined1 *)0x2c65ff18;
      do {
        uVar5 = FUN_0c44cc20(puVar2,&uStack_80,iVar4 + 0xac);
        iVar15 = puVar2[0xc];
        iVar3 = iVar4 * 8 + 0xf8;
        uVar18 = FUN_0c14dd80(puVar2);
        *(undefined8 *)(iVar15 + iVar3) = uVar18;
        FUN_0c170330(puVar2,*puVar17,*(undefined4 *)(puVar2[0xc] + iVar3),
                     ((undefined4 *)(puVar2[0xc] + iVar3))[1],*puVar12,*puVar17);
        iVar15 = iVar4;
        uVar18 = FUN_0c14f128(puVar2,&UNK_0c1f4381,uVar5,0,3,iVar4);
        if (iVar4 < 2) {
          iVar15 = 1;
          FUN_0c170330(puVar2);
        }
        iVar4 = iVar4 + 1;
        draw_recovetime_label
                  (puVar2,((undefined4 *)(puVar2[0xc] + iVar3))[1],(int)uVar18,
                   (int)((ulonglong)uVar18 >> 0x20),uVar5,iVar15,
                   *(undefined4 *)(puVar2[0xc] + iVar3));
        puVar12 = puVar12 + 1;
        puVar17 = puVar17 + 1;
      } while (iVar4 != 4);
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dd6e(puVar2,extraout_r1_24,puVar2[0x28],puVar2[0x29]);
      *(undefined8 *)(iVar4 + 0x118) = uVar18;
      FUN_0c170330(puVar2,(int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(puVar2[0xc] + 0x118),
                   *(undefined4 *)(puVar2[0xc] + 0x11c),0x2c65fe38,2);
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dd6e(puVar2,extraout_r1_25,puVar2[0x28],puVar2[0x29]);
      *(undefined8 *)(iVar4 + 0x120) = uVar18;
      FUN_0c170330(puVar2,(int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(puVar2[0xc] + 0x120),
                   *(undefined4 *)(puVar2[0xc] + 0x124),0x2c660870,2);
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dd80(puVar2);
      *(undefined8 *)(iVar4 + 0x98) = uVar18;
      FUN_0c170330(puVar2,(int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(puVar2[0xc] + 0x98),
                   *(undefined4 *)(puVar2[0xc] + 0x9c),0x2c65f2f8,3);
      uVar5 = *(undefined4 *)(puVar2[0xc] + 0x9c);
      uVar18 = FUN_0c441b80(puVar2,0x2c66571c,&UNK_0c1faf1d,uVar5,
                            *(undefined4 *)(puVar2[0xc] + 0x98),uVar5);
      FUN_0c170330(puVar2,0x2c65f2d8,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x2c65f2d8,2);
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dd80(puVar2);
      *(undefined8 *)(iVar4 + 0xa0) = uVar18;
      FUN_0c170330(puVar2,(int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(puVar2[0xc] + 0xa0),
                   *(undefined4 *)(puVar2[0xc] + 0xa4),0x2c660950,3);
      uVar5 = *(undefined4 *)(puVar2[0xc] + 0xa4);
      uVar18 = FUN_0c441b80(puVar2,0x2c65e0c6,&UNK_0c1faf59,uVar5,
                            *(undefined4 *)(puVar2[0xc] + 0xa0),uVar5);
      FUN_0c170330(puVar2,0x2c660940,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x2c660940,1);
      uVar18 = FUN_0c14dd80(puVar2);
      iVar15 = (int)((ulonglong)uVar18 >> 0x20);
      uVar21 = (undefined4)uVar18;
      uVar5 = 0x1e;
      FUN_0c170330(puVar2,iVar15,uVar21,iVar15,0x2c660d90,0x1e);
      uVar20 = FUN_0c14ec14(puVar2);
      FUN_0c156150(puVar2,(int)((ulonglong)uVar20 >> 0x20),uVar21,iVar15,0x39,uVar5,uVar20,3);
      uVar20 = FUN_0c14f128(puVar2,&UNK_0c1f8ca9,0x2c665788,0,0,0);
      uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
      uVar22 = (undefined4)uVar20;
      FUN_0c170330(puVar2,uVar7,uVar22,uVar7,0x2c660d60,3);
      iVar3 = 0x15;
      iVar4 = iVar15;
      draw_maxoxygen_label(puVar2,extraout_r1_26,uVar22,uVar7,uVar18,0,3);
      psStack_8c = (sbyte *)0x2c661094;
      uVar5 = extraout_r1_27;
      do {
        iVar11 = puVar2[0xc];
        uVar18 = FUN_0c14dd6e(puVar2,uVar5,uVar21,iVar15);
        *(undefined8 *)(iVar11 + iVar3 * 8) = uVar18;
        sVar1 = *psStack_8c;
        puVar12 = (undefined4 *)(puVar2[0xc] + iVar3 * 8);
        FUN_0c156196(puVar2,(int)((ulonglong)uVar18 >> 0x20),*puVar12,puVar12[1],0x2c65e0d8,iVar4,
                     1 << sVar1,0,0);
        uVar5 = FUN_0c44cc20(puVar2,&uStack_80,iVar3 + 0x8d);
        iVar4 = iVar3;
        uVar18 = FUN_0c14f0a0(puVar2,&UNK_0c1fb1c1,uVar5,3,3,iVar3,uVar22);
        draw_recovetime_label(puVar2);
        iVar3 = iVar3 + 1;
        FUN_0c156196(puVar2,extraout_r1_28,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x2c65e0d8,
                     iVar4,1 << sVar1,0,0);
        uVar5 = extraout_r1_29;
        psStack_8c = psStack_8c + 1;
      } while (iVar3 != 0x1e);
      FUN_0c14c0d0(puVar2,extraout_r1_29,uVar21,iVar15);
      FUN_0c14c0d0(puVar2,extraout_r1_30,uVar22,uVar7);
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dd80(puVar2);
      *(undefined8 *)(iVar4 + 0xf0) = uVar18;
      FUN_0c170330(puVar2,(int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(puVar2[0xc] + 0xf0),
                   *(undefined4 *)(puVar2[0xc] + 0xf4),0x2c65f7a8,0x14);
      uVar5 = *(undefined4 *)(puVar2[0xc] + 0xf4);
      FUN_0c441b80(puVar2,0x2c65e0ea,&UNK_0c1fb7dd,uVar5,*(undefined4 *)(puVar2[0xc] + 0xf0),uVar5);
      FUN_0c170330(puVar2,extraout_r1_31,puVar2[0x32],puVar2[0x33],0x2c65f768,1);
      iVar4 = puVar2[6];
      if ((*(uint *)(iVar4 + 0x40) < 0x2b) || (*(int *)(*(int *)(iVar4 + 0x44) + 0x3f0) == 0)) {
        FUN_0c14afec(iVar4,0x2c65f588,0x2a,9);
        *(undefined **)(*(int *)(iVar4 + 0x44) + 0x418) = &UNK_0c1f6f15;
        *(undefined **)(*(int *)(iVar4 + 0x44) + 0x430) = &UNK_0c1f6f15;
        *(undefined **)(*(int *)(iVar4 + 0x44) + 0x448) = &UNK_0c1deb81;
        *(undefined **)(*(int *)(iVar4 + 0x44) + 0x460) = &UNK_0c1deb29;
        *(undefined **)(*(int *)(iVar4 + 0x44) + 0x478) = &UNK_0c1deb29;
        *(undefined **)(*(int *)(iVar4 + 0x44) + 0x4a8) = &UNK_0c1decc9;
      }
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dd80(puVar2);
      *(undefined8 *)(iVar4 + 0x150) = uVar18;
      FUN_0c170330(puVar2,(int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(puVar2[0xc] + 0x150),
                   *(undefined4 *)(puVar2[0xc] + 0x154),0x2c6605c8,4);
      uVar19 = FUN_0c14f128(puVar2,&UNK_0c1f4b71,0x2c65e0f3,1,2,0);
      uVar5 = (undefined4)(uVar19 >> 0x20);
      piVar8 = (int *)uVar19;
      if (0xfffffff4ffffffff < uVar19) {
        *piVar8 = *piVar8 + 1;
      }
      *(ulonglong *)(puVar2 + 0x16) = uVar19;
      uVar21 = 7;
      FUN_0c170330(puVar2,uVar5,piVar8,uVar5,0x2c660558,7);
      draw_recovetime_label
                (puVar2,extraout_r1_32,piVar8,uVar5,0x2c65e0f3,uVar21,
                 *(undefined4 *)(puVar2[0xc] + 0x150),*(undefined4 *)(puVar2[0xc] + 0x154));
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dd6e(puVar2,extraout_r1_33,puVar2[0xe],puVar2[0xf]);
      *(undefined8 *)(iVar4 + 0x168) = uVar18;
      uVar18 = FUN_0c14f0a0(puVar2,&UNK_0c1ea259,0x2c65e0fb,1,5,2,puVar2[0x10],puVar2[0x11]);
      uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
      FUN_0c170330(puVar2,uVar5,*(undefined4 *)(puVar2[0xc] + 0x168),
                   *(undefined4 *)(puVar2[0xc] + 0x16c),0x2c65f628,1);
      draw_maxoxygen_label
                (puVar2,extraout_r1_34,(int)uVar18,uVar5,*(undefined4 *)(puVar2[0xc] + 0x168),
                 *(undefined4 *)(puVar2[0xc] + 0x16c),0,1);
      FUN_0c14c0d0(puVar2,extraout_r1_35,(int)uVar18,uVar5);
      uVar18 = FUN_0c14dd80(puVar2);
      *(undefined8 *)(puVar2 + 0x2a) = uVar18;
      FUN_0c170330(puVar2,0x2c65f688,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x2c65f688,1);
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dd6e(puVar2,extraout_r1_36,puVar2[0x2a],puVar2[0x2b]);
      *(undefined8 *)(iVar4 + 0x180) = uVar18;
      FUN_0c170330(puVar2,(int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(puVar2[0xc] + 0x180),
                   *(undefined4 *)(puVar2[0xc] + 0x184),0x2c65f5f8,3);
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dd6e(puVar2,extraout_r1_37,puVar2[0x2a],puVar2[0x2b]);
      *(undefined8 *)(iVar4 + 400) = uVar18;
      FUN_0c170330(puVar2,(int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(puVar2[0xc] + 400),
                   *(undefined4 *)(puVar2[0xc] + 0x194),0x2c65f648,4);
      iVar4 = puVar2[0xc];
      uVar18 = FUN_0c14dd6e(puVar2,extraout_r1_38,puVar2[0xe],puVar2[0xf]);
      *(undefined8 *)(iVar4 + 0x188) = uVar18;
      uVar18 = FUN_0c14f0a0(puVar2,&UNK_0c1ea259,0x2c65e109,1,5,3,puVar2[0x10],puVar2[0x11]);
      uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
      FUN_0c170330(puVar2,uVar5,*(undefined4 *)(puVar2[0xc] + 0x188),
                   *(undefined4 *)(puVar2[0xc] + 0x18c),0x2c65f638,1);
      iVar4 = puVar2[0xc];
      draw_maxoxygen_label
                (puVar2,*(undefined4 *)(iVar4 + 0x194),*(undefined4 *)(iVar4 + 0x188),
                 *(undefined4 *)(iVar4 + 0x18c),*(undefined4 *)(iVar4 + 400),
                 *(undefined4 *)(iVar4 + 0x194),1,1);
      draw_maxoxygen_label
                (puVar2,extraout_r1_39,(int)uVar18,uVar5,*(undefined4 *)(puVar2[0xc] + 0x188),
                 *(undefined4 *)(puVar2[0xc] + 0x18c),0,1);
      FUN_0c14c0d0(puVar2,extraout_r1_40,(int)uVar18,uVar5);
    }
  }
  return puVar2;
}


