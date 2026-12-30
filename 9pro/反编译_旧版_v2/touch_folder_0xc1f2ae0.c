// touch_folder @ 0xc1f2ae0  (thumb)

void touch_folder(undefined **param_1)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  undefined1 uVar5;
  bool bVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  int *piVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  uint uVar21;
  uint *puVar22;
  int iVar23;
  undefined **ppuVar24;
  undefined **ppuVar25;
  short *psVar26;
  uint uVar27;
  undefined **ppuVar28;
  int iVar29;
  uint uVar30;
  undefined4 *puVar31;
  undefined8 uVar32;
  longlong lVar33;
  longlong lVar34;
  undefined8 *puStack_18c;
  int iStack_17c;
  uint *puStack_178;
  undefined4 uStack_174;
  uint uStack_170;
  undefined **ppuStack_16c;
  uint uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
  undefined *puStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined *puStack_130;
  undefined *puStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int iStack_120;
  uint uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  undefined *puStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_cc;
  undefined1 uStack_32;
  
  func_0x0c225354();
  func_0x0c2659ec();
  if (iRam200c8b48 == 0) {
    iRam200c8b48 = func_0x0c071170(0x9f0);
  }
  iVar18 = iRam200c8b48;
  uVar7 = func_0x0c264874(0x2c68a63e);
  if (uVar7 < 0x9f1) {
    iVar18 = func_0x0c2648f4(0x2c68a63e,iVar18,0x9f0);
    if (iVar18 == 0x9f0) goto LAB_0c1f2bdc;
  }
  else {
    func_0x0c06b0e8(3,0x2c68a649,0x2c6bf31a,0x2c68cc63,uVar7,0x9f0);
  }
  func_0x0c06b0e8(4,0x2c68a668,0x2c6bf31a,0x2c68cdcb);
  iVar19 = 0;
  iVar18 = 0x200a1ea4;
  do {
    iVar23 = iRam200c8b48;
    iVar16 = iRam200c8b48 + iVar19 * 0x10;
    uVar5 = (undefined1)iVar19;
    iVar29 = iVar19 * 0x10;
    iVar19 = iVar19 + 1;
    *(undefined1 *)(iVar18 + 0xd) = uVar5;
    *(undefined4 *)(iVar16 + 4) = *(undefined4 *)(iVar18 + 8);
    iVar18 = iVar18 + 0x10;
    *(undefined1 *)(iVar23 + iVar29) = uVar5;
    *(undefined4 *)(iVar16 + 8) = 0;
    *(undefined1 *)(iVar16 + 1) = uVar5;
    *(undefined1 *)(iVar16 + 0xc) = 1;
  } while (iVar19 != 0x9f);
  puStack_130 = (undefined *)0x0;
  func_0x0c4349c0(&puStack_12c,0,0xfc);
  func_0x0c068350(&puStack_130,0x100,0x2c77db45,0x2c68a687,0x2c68a63e);
  func_0x0c3b4314(&puStack_130);
LAB_0c1f2bdc:
  if (*(char *)(iRam200c8b48 + 0xc) != '\x01') {
    iVar18 = 0;
    do {
      iVar19 = func_0x0c27b374(*(undefined4 *)(iRam200c8b48 + iVar18 + 4));
      if (iVar19 == 0) {
        func_0x0c06b0e8(3,0x2c68a698,0x2c6bf31a,0x2c68cd92);
      }
      else {
        iVar23 = iRam200c8b48 + iVar18;
        uVar5 = (undefined1)((uint)((iVar19 + -0x200a1ea4) * 0x100000) >> 0x18);
        *(undefined1 *)(iRam200c8b48 + iVar18) = uVar5;
        *(undefined1 *)(iVar23 + 1) = uVar5;
        *(undefined1 *)(iVar23 + 0xc) = 1;
      }
      iVar18 = iVar18 + 0x10;
    } while (iVar18 != 0x9f0);
    func_0x0c435f18(iRam200c8b48);
    func_0x0c27ec78();
  }
  func_0x0c3b4534(0xf0009,&UNK_0c2fb8dd,0);
  func_0x0c27aa8c();
  func_0x0c25872c();
  iVar18 = 0x200c9390;
  func_0x0c3b4534(3,&UNK_0c2d9c3d,0);
  func_0x0c4349c0(0x200c9390,0,0x170);
  iVar19 = 0;
  uRam200c94f0 = 100;
  psVar26 = (short *)0x200a28c4;
  uRam200c94f8 = 1;
  uRam200c9394 = 0;
  do {
    sVar3 = *psVar26;
    *(short *)(iVar18 + 8) = sVar3;
    if ((sVar3 != 0x3e) && (sVar3 != 0x42)) {
      uVar4 = *(ushort *)(*(int *)(psVar26 + 2) + 4);
      uVar8 = func_0x0c07112c((uint)uVar4);
      *(undefined4 *)(iVar18 + 0x18) = uVar8;
      *(uint *)(iVar18 + 0x1c) = (uint)uVar4;
    }
    iVar19 = iVar19 + 6;
    psVar26 = psVar26 + 6;
    iVar18 = iVar18 + 0x34;
  } while (iVar19 != 0x24);
  func_0x0c3b4534(0xf0001,&UNK_0c2dab7d,0x200c9390,0);
  func_0x0c25a920(0x65);
  if (iRam200c8e58 == 0) {
    iRam200c8e58 = FUN_0c1da288(&UNK_0c2dd895,0xfa,0);
    *(byte *)(iRam200c8e58 + 0x14) = *(byte *)(iRam200c8e58 + 0x14) | 1;
    func_0x0c3b4534(0xf0005,&UNK_0c2dd801,0);
    func_0x0c3b4534(0xf0001,&UNK_0c2dab99,0);
  }
  func_0x0c3e9fd8(8,0x1a,&UNK_0c2dcf19,0);
  func_0x0c3e9fd8(8,0x1e,&UNK_0c2dcf19,0);
  func_0x0c3e9fd8(8,0x1d,&UNK_0c2dcf19,0);
  func_0x0c3e9fd8(8,0x34,&UNK_0c2dcf19,0);
  func_0x0c3dbca6(0x2c674c98,&UNK_0c2db89d,0);
  func_0x0c3e9fd8(8,0x40,&UNK_0c2de7b9,0);
  func_0x0c3e9fd8(8,0x43,&UNK_0c2de7b9,0);
  func_0x0c3e9fd8(8,0x44,&UNK_0c2de7b9,0);
  func_0x0c3b4534(0xf000d,&UNK_0c2db255,0);
  func_0x0c3b4534(0x430002,&UNK_0c2db28d,0);
  func_0x0c09993c(uRam200c8d8c,0x200c8da8);
  func_0x0c3e9fd8(8,0x1a,&UNK_0c2dd43d,0);
  func_0x0c3e9fd8(8,0x1d,&UNK_0c2dd43d,0);
  func_0x0c3e9fd8(0x17,0xc,&UNK_0c2dd43d,0);
  func_0x0c3b4534(0xf000f,&UNK_0c2dbb1d,0);
  func_0x0c3b4534(0xf0011,&UNK_0c2dc06d,0);
  func_0x0c3b4534(0xf0014,&UNK_0c2e6c51,0);
  func_0x0c3b4534(0x430002,&UNK_0c2dbd39,0);
  func_0x0c09993c(uRam200c8d8c,0x200c8e00);
  func_0x0c3b4534(0x190002,&UNK_0c2e7339,0);
  func_0x0c3dbca6(0x2c64a5c0,&UNK_0c2e72fd,0);
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c2e075d,0);
  func_0x0c3b4534(0xf000c,&UNK_0c2e7361,0);
  func_0x0c3e9fd8(0x17,9,&UNK_0c2f4d89,0);
  func_0x0c3e9fd8(0x17,0xc,&UNK_0c2f4d89,0);
  func_0x0c3e9fd8(0x17,10,&UNK_0c2f4d89,0);
  func_0x0c3e9fd8(0x17,0xb,&UNK_0c2f4d89,0);
  func_0x0c269540(0);
  func_0x0c2247ec(0x1b);
  func_0x0c207d04();
  iVar18 = func_0x0c3b73dc(0x2c68a6b4,0x2c68a6ad);
  if (iVar18 == 0) {
    uVar8 = 4;
    uVar17 = 0x2c68a6d3;
  }
  else {
    ppuVar28 = (undefined **)func_0x0c1d78e8();
    if (ppuVar28 != (undefined **)0x0) {
      iVar19 = func_0x0c3b7514(0x2c68a6b4,0x2c68a6ad,ppuVar28,iVar18);
      if (iVar18 == iVar19) {
        uVar10 = 0;
        uStack_170 = 0;
        ppuStack_16c = (undefined **)0x0;
        uStack_168 = 0;
        func_0x0c5119c4(&puStack_130,ppuVar28,iVar18);
        iVar18 = func_0x0c512758(&puStack_130,0x2c7c7490,&uStack_170);
        uVar7 = uVar10;
        if (iVar18 != 0) goto LAB_0c1f2fe4;
        uVar8 = 0x2c68a727;
        goto LAB_0c1f2e90;
      }
      uVar8 = 0x2c68a70b;
      goto LAB_0c1f2e90;
    }
    uVar8 = 3;
    uVar17 = 0x2c68a6ef;
  }
  func_0x0c06b0e8(uVar8,uVar17,0x2c695608,0x2c68cc3c);
  do {
    uRam200c8d28 = 0;
    func_0x0c207d84();
    func_0x0c06b0e8(3,0x2c68a785,0x2c695608,0x2c68ce5d);
LAB_0c1f301a:
    func_0x0c3e9fd8(0xc,1,&UNK_0c28db05,0);
    func_0x0c2247ec(0x23);
    func_0x0c3b4534(3,&UNK_0c2b19d5,0);
    func_0x0c066740(0x200c90dc,0xa4);
    iRam200c9178 = 0x200c9178;
    uRam200c917c = 0x200c9178;
    iVar18 = func_0x0c3b7514(0x2c68a7c3,0x2c68a7a6,&uStack_170,4);
    if (iVar18 == 4) {
      iVar18 = 0;
      do {
        func_0x0c22ecc4(iVar18);
        iVar19 = func_0x0c3b73dc(0x2c68a7c3,0x200c90e0);
        if (iVar19 == 0x70) {
          ppuVar28 = &puStack_130;
          iVar23 = func_0x0c3b7514(0x2c68a7c3,0x200c90e0,ppuVar28,0x70);
          iVar19 = iStack_cc;
          if (iVar23 == 0x70) {
            uVar32 = func_0x0c23590c(&puStack_130);
            puVar13 = (undefined *)((ulonglong)uVar32 >> 0x20);
            iVar23 = (int)uVar32;
            if (iVar23 == 0) {
              func_0x0c06b0e8(6,0x2c68a81a,0x2c6a2d1d,0x2c68d30a);
            }
            else {
              if (iVar19 < 10) {
                puVar13 = (undefined *)0xaa;
                ppuVar28 = (undefined **)(iVar19 * 4 + 0x200c90dc);
              }
              if (iVar19 < 10) {
                ppuVar28[0x1d] = puVar13;
              }
              *(int *)(iVar23 + 100) = iVar19;
              *(int *)(iVar23 + 0x68) = iRam200c9178;
              *(undefined4 *)(iVar23 + 0x6c) = 0x200c9178;
              *(int *)(iRam200c9178 + 4) = iVar23 + 0x68;
              iRam200c90dc = iRam200c90dc + 1;
              iRam200c9178 = iVar23 + 0x68;
            }
          }
        }
        iVar18 = iVar18 + 1;
      } while (iVar18 != 10);
    }
    iVar18 = iRam200c90dc;
    func_0x0c06b0e8(6,0x2c68a7ed,0x2c6a2d1d,0x2c68d41e,iRam200c90dc);
    if (iRam200c90dc == 0) {
      func_0x0c47dbd8();
    }
    func_0x0c06b0e8(6,0x2c68a844,0x2c6a2d1d,0x2c68ce26,iVar18);
    iVar19 = func_0x0c3dbca6(0x2c63c590,&UNK_0c2b216d,0);
    if (iVar19 == 0) {
      func_0x0c06b0e8(6,0x2c68a85c,0x2c6a2d1d,0x2c68d338,iVar18);
    }
    func_0x0c3b4534(7,&UNK_0c2b2121,0);
    func_0x0c3e9fd8(7,0,&UNK_0c2b5eb9);
    func_0x0c3e9fd8(7,1,&UNK_0c2b3d79,0);
    func_0x0c3e9fd8(7,5,&UNK_0c2b29bd,0);
    func_0x0c3e9fd8(7,0xe,&UNK_0c2b2a0d,0);
    iVar18 = func_0x0c4fb060();
    if (iVar18 != 0) {
      func_0x0c4fb0e0();
      func_0x0c06b0e8(3,0x2c68a88a,0x2c63be27,0x2c68d250,iVar18);
    }
    func_0x0c434594(0xb,&UNK_0c281291);
    func_0x0c3b4534(0x250001,&UNK_0c27f6e9,0);
    func_0x0c3b4534(0x250002,&UNK_0c27f6e9,0);
    func_0x0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c68d409);
    uVar7 = func_0x0c4e0974();
    func_0x0c06b0e8(3,0x2c68a8b9,0x2c68a8b2,0x2c68d409,uVar7);
    func_0x0c3b4534(0x1e0002,&UNK_0c28463d,0);
    func_0x0c3b4534(0x1e0004,&UNK_0c280951,0);
    func_0x0c3b4534(0x1e0003,&UNK_0c2808c5,0);
    func_0x0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c68d136);
    uRam200c8b64 = func_0x0c3b4534(10,&UNK_0c280b11,0);
    func_0x0c06b0e8(4,0x2c648f93,0x2c68a8b2,0x2c68d136);
    func_0x0c2251c4();
    func_0x0c1f9aa4();
    func_0x0c3dbca6(0x2c674c98,&UNK_0c2f3af5,0);
    func_0x0c2738a8();
    func_0x0c2a776c();
    if (cRam200c9005 == '\0') {
      cRam200c9005 = '\x01';
      uRam200c8b68 = func_0x0c1c111c();
      uRam200c91c4 = 0x10;
      uRam200c8b6c = 4;
      uRam200c8b70 = 0;
      uRam200c8b74 = 0;
      uRam200c91c8 = 0;
      uRam200c91cc = 0;
    }
    if (iRam200c8d6c == 0) {
      iRam200c8d6c = 1;
      puStack_130 = (undefined *)CONCAT13(puStack_130._3_1_,0x142826);
      iVar18 = 0;
      ppuVar28 = &puStack_130;
      do {
        uVar10 = (uint)*(byte *)ppuVar28;
        iVar19 = func_0x0c3e9fd8(8,uVar10,&UNK_0c31f6f9,0);
        if (iVar19 == 0) {
          func_0x0c06b0e8(3,0x2c68a91d,0x2c6d1b07,0x2c68ce3a,uVar10);
          uVar7 = uVar10;
        }
        iVar18 = iVar18 + 1;
        ppuVar28 = (undefined **)((int)ppuVar28 + 1);
      } while (iVar18 != 3);
    }
    func_0x0c2a757c(0x2c68a8e1,&UNK_0c327459,0x200c98fc,0x14);
    func_0x0c2a757c(0x2c68a8f3,&UNK_0c327485,0x200c91b4,0x10);
    uVar10 = func_0x0c2a76cc(0x2c68a907);
    if (uVar10 != 0) {
      func_0x0c4349c0(0x200c91e0,0,0x120);
      iVar18 = func_0x0c2a757c(0x2c68a907,0,0x200c9238,uVar10);
      if (iVar18 < 0) {
        func_0x0c06b0e8(3,0x2c68a949,0x2c68a93c,0x2c68cd35);
        func_0x0c06b0e8(3,0x2c68a966,0x2c6d1b07,0x2c68ce97);
      }
      uRam200c91e4 = uVar10 / 0x14;
      func_0x0c29f640();
    }
    func_0x0c436168();
    iVar18 = 0;
    uVar10 = 0x2c68ca60;
    func_0x0c3b4534(0x1f0002,&UNK_0c31b9ad,0);
    func_0x0c29b974();
    puStack_130 = puRam2c68cabc;
    puStack_12c = puRam2c68cac0;
    uStack_128._0_3_ = CONCAT12(uRam2c68cac6,uRam2c68cac4);
    ppuVar28 = &puStack_130;
    do {
      iVar18 = iVar18 + 1;
      func_0x0c3e9fd8(7,*(undefined1 *)ppuVar28,&UNK_0c2ad6a1,0);
      ppuVar28 = (undefined **)((int)ppuVar28 + 1);
    } while (iVar18 != 0xb);
    iVar18 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c2a95d9,0);
    if (iVar18 == 0) {
      uVar7 = 0x2c64afbc;
      func_0x0c06b0e8(3,0x2c68a983,0x2c6b1b91,0x2c68cf0b,0x2c64afbc);
    }
    func_0x0c3b4534(0x1d,&UNK_0c2b55c9,0);
    func_0x0c09993c(param_1,0x200c9560);
    func_0x0c09993c(param_1,0x200c95b8);
    func_0x0c09993c(param_1,0x200c9508);
    if (iRam200c8d94 == 0) {
      iRam200c8d94 = func_0x0c071170(0x270);
    }
    func_0x0c22a360();
    func_0x0c09993c(uRam200c8d8c,0x200c9610);
    iRam200c91d8 = FUN_0c1da288(&UNK_0c294331,100,0);
    *(byte *)(iRam200c91d8 + 0x14) = *(byte *)(iRam200c91d8 + 0x14) | 1;
    func_0x0c3c8980(&UNK_0c2943f1);
    iRam200c8d98 = func_0x0c3cbc10(0x2c7ad4c0);
    if (iRam200c8d98 == 0) {
      func_0x0c06b0e8(3,0x2c68a9a5,0x2c7ad4c0,0x2c68d2f8);
    }
    func_0x0c2a776c();
    func_0x0c45c8e4(0x200c9319);
    if (iRam200c9344 == 0) {
      iRam200c9344 = func_0x0c3dbca6(0x2c63c580,&UNK_0c344799);
      func_0x0c06b0e8(6,0x2c68a9ce,0x2c6e44b8,0x2c68d485);
    }
    if (iRam200c8d7c == 0) {
      iRam200c8d7c = 1;
      puStack_130 = (undefined *)CONCAT22(puStack_130._2_2_,0xb0a);
      bVar6 = false;
      ppuVar28 = &puStack_130;
      while( true ) {
        uVar27 = (uint)*(byte *)ppuVar28;
        iVar18 = func_0x0c3e9fd8(8,uVar27,&UNK_0c34597d,0);
        if (iVar18 == 0) {
          func_0x0c06b0e8(3,0x2c68a91d,0x2c68a9ef,0x2c68d199,uVar27);
          uVar7 = uVar27;
        }
        if (bVar6) break;
        bVar6 = true;
        ppuVar28 = (undefined **)((int)ppuVar28 + 1);
      }
    }
    func_0x0c06b0e8(6,0x2c68a9fe,0x2c6e6851,0x2c68d297,uVar7);
    func_0x0c2247ec(0x41);
    puRam200c8d2c = (undefined1 *)func_0x0c071170(0x6a);
    uVar7 = 0;
    func_0x0c066740(puRam200c8d2c,0x6a);
    *puRam200c8d2c = 0;
    *(undefined2 *)(puRam200c8d2c + 2) = 0;
    uRam200bd27c = 0;
    func_0x0c06b0e8(6,0x2c68aa18,0x2c6e6851,0x2c68d1ba);
    param_1 = (undefined **)&UNK_0c365c35;
    puStack_130 = (undefined *)CONCAT13(puStack_130._3_1_,0x70600);
    ppuVar25 = &puStack_130;
    do {
      ppuVar28 = (undefined **)((int)ppuVar25 + 1);
      uVar30 = (uint)*(byte *)ppuVar25;
      iVar18 = func_0x0c3e9fd8(0xd,uVar30,&UNK_0c365c35,0);
      uVar27 = uVar7;
      func_0x0c06b0e8(6,0x2c68aa38,0x2c68aa33,0x2c68d1ba,uVar7);
      if (iVar18 == 0) {
        func_0x0c06b0e8(3,0x2c68a91d,0x2c6e6851,0x2c68d1ba,uVar30);
        uVar27 = uVar30;
      }
      uVar7 = uVar7 + 1;
      ppuVar25 = ppuVar28;
    } while (uVar7 != 3);
    func_0x0c06b0e8(6,0x2c68aa5e,0x2c68aa4f,0x2c68cc79,uVar27);
    func_0x0c2a776c();
    iVar18 = func_0x0c41d874(0x2c68aa84,0);
    if (iVar18 != 0) {
      iVar18 = 1;
    }
    uRam200c930d = (undefined1)iVar18;
    iVar18 = func_0x0c41d874(0x2c68aaa8,0);
    if (iVar18 != 0) {
      iVar18 = 1;
    }
    uRam200c930c = (undefined1)iVar18;
    if (iRam200c8d78 == 0) {
      iRam200c8d78 = 1;
      func_0x0c06b0e8(6,0x2c68aacc,0x2c68aa4f,0x2c68d179);
      ppuVar28 = (undefined **)0x2c68d179;
      puStack_130 = (undefined *)CONCAT22(puStack_130._2_2_,0x2423);
      bVar6 = false;
      ppuVar25 = &puStack_130;
      while( true ) {
        func_0x0c06b0e8(6,0x2c68aaf6,0x2c68aa4f,0x2c68d179,uVar27);
        param_1 = (undefined **)((int)ppuVar25 + 1);
        uVar7 = (uint)*(byte *)ppuVar25;
        iVar18 = func_0x0c3e9fd8(8,uVar7,&UNK_0c33f701,0);
        if (iVar18 == 0) {
          func_0x0c06b0e8(3,0x2c68a91d,0x2c68aa4f,0x2c68d179,uVar7);
          uVar27 = uVar7;
        }
        if (bVar6) break;
        bVar6 = true;
        ppuVar25 = param_1;
      }
    }
    if (iRam200c9358 == 0) {
      iRam200c9358 = func_0x0c3dbca6(0x2c63c580,&UNK_0c34470d);
      func_0x0c06b0e8(6,0x2c68a9ce,0x2c6d196d,0x2c68d075,uVar27);
    }
    func_0x0c2a776c();
    if (cRam200c8d71 == '\0') {
      cRam200c8d71 = '\x01';
      iVar18 = 0;
      ppuVar25 = (undefined **)0x2c68d56c;
      do {
        ppuVar28 = (undefined **)((int)ppuVar25 + 1);
        param_1 = (undefined **)(uint)*(byte *)ppuVar25;
        iVar19 = func_0x0c3e9fd8(8,param_1,&UNK_0c32f0f5,0);
        if (iVar19 == 0) {
          func_0x0c06b0e8(3,0x2c68ab2d,0x2c68ab1d,0x2c68d03e,param_1);
        }
        iVar18 = iVar18 + 1;
        ppuVar25 = ppuVar28;
      } while (iVar18 != 4);
    }
    iRam200c933c = func_0x0c071170(0x2258);
    if (iRam200c933c == 0) {
      uVar17 = 0x98;
      uVar8 = 0x2c68ab4b;
    }
    else {
      func_0x0c4349c0(iRam200c933c,0,0x2258);
      func_0x0c45c91c(0x200c8ac8);
      func_0x0c2b30cc();
      if (iRam200c934c == 0) {
        iRam200c934c = func_0x0c3dbca6(0x2c67301c,&UNK_0c333acd);
      }
      if (iRam200c9350 == 0) {
        func_0x0c06b0e8(6,0x2c68ab71,0x2c68ab5f,0x2c68cda4,0);
        iRam200c9350 = func_0x0c3dbca6(0x2c67a418,&UNK_0c32ff89,0);
        func_0x0c06b0e8(6,0x2c68ab98,0x2c68ab5f,0x2c68cda4,iRam200c9350);
      }
      if (iRam200c9354 == 0) {
        iRam200c9354 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c32f1d1);
      }
      func_0x0c3b4534(0x2c,&UNK_0c32bd0d,0);
      func_0x0c3b4534(9,&UNK_0c32f44d,0);
      func_0x0c2ac848(cRam200c8ac8 == '\x01');
      func_0x0c2ac8c0(cRam200c8ac9 == '\x01');
      uRam200c91a4 = 0;
      uRam200c91a8 = 0;
      uRam200c91a0 = 8;
      iVar18 = func_0x0c2a76fc(0x200c9188,8,0x2c68abc0);
      if (iVar18 == 0) {
        func_0x0c06b0e8(4,0x2c68abe1,0x2c6c1982,0x2c68cf8f,0x2c68abc0);
        uRam200c9188 = 0;
        uRam200c918c = 0;
      }
      iVar18 = func_0x0c2a76fc(0x200c9190,1,0x2c68ac14);
      if (iVar18 == 0) {
        func_0x0c06b0e8(4,0x2c68abe1,0x2c6c1982,0x2c68cf8f,0x2c68ac14);
        bRam200c9190 = 0;
      }
      iVar18 = func_0x0c2a76fc(0x200c9194,4,0x2c68ac2c);
      if (iVar18 == 0) {
        func_0x0c06b0e8(4,0x2c68abe1,0x2c6c1982,0x2c68cf8f,0x2c68ac2c);
        uRam200c9194 = 0;
      }
      uVar21 = (uint)bRam200c9190;
      uVar7 = uRam200c9188;
      uVar27 = uRam200c918c;
      uVar30 = uRam200c9194;
      func_0x0c06b0e8(6,0x2c68ac4b,0x2c6c1982,0x2c68cf8f,uRam200c9188,uRam200c918c,uVar21,
                      uRam200c9194);
      if (uRam200c9194 != 0) {
        uVar8 = func_0x0c2b48ec();
        iVar18 = func_0x0c2a76fc(iRam200c9198,uVar8,0x2c68ac90);
        if (iVar18 == 0) {
          uRam200c9194 = 0;
        }
        else {
          for (uVar11 = 0; uVar11 < uRam200c9194; uVar11 = uVar11 + 1) {
            uVar21 = (uint)*(byte *)(iRam200c9198 + uVar11 * 2 + 1);
            uVar27 = (uint)*(byte *)(iRam200c9198 + uVar11 * 2);
            uVar7 = uVar11;
            func_0x0c06b0e8(6,0x2c68acab,0x2c6c1982,0x2c68cf8f,uVar11,uVar27,uVar21,uVar30);
          }
        }
      }
      func_0x0c2b4adc();
      if (cRam200c9007 == '\0') {
        cRam200c9007 = '\x01';
        func_0x0c3dbca6(0x2c673054,&UNK_0c334f51);
        func_0x0c06b0e8(6,0x2c68acc9,0x2c6c1982,0x2c68d43f,uVar7,uVar27,uVar21,uVar30);
      }
      if (cRam200c9006 == '\0') {
        cRam200c9006 = '\x01';
        func_0x0c3dbca6(0x2c64afbc,&UNK_0c334fc9);
        func_0x0c06b0e8(6,0x2c68acea,0x2c6c1982,0x2c68d264);
      }
      func_0x0c4349c0(&uStack_170,0,0x40);
      ppuVar28 = (undefined **)(uint)bRam200c8aca;
      func_0x0c4349c0(&puStack_130,0,0x60);
      puStack_130 = (undefined *)CONCAT31(puStack_130._1_3_,5);
      uStack_128 = (undefined *)CONCAT31(uStack_128._1_3_,0x11);
      uStack_14c._0_3_ = CONCAT12(ppuVar28 == (undefined **)0x1,(undefined2)uStack_14c);
      uStack_124 = (undefined *)uStack_170;
      iStack_120 = (int)ppuStack_16c;
      uStack_11c = uStack_168;
      uStack_118 = uStack_164;
      uStack_114 = uStack_160;
      uStack_110 = uStack_15c;
      uStack_10c = uStack_158;
      uStack_108 = uStack_154;
      uStack_104 = uStack_150;
      uStack_100 = uStack_14c;
      uStack_fc = uStack_148;
      uStack_f8 = uStack_144;
      puStack_f4 = puStack_140;
      uStack_f0 = uStack_13c;
      uStack_ec = uStack_138;
      uStack_e8 = uStack_134;
      func_0x0c2f40fc(&puStack_130);
      uVar7 = 0x2c6d56be;
      if (ppuVar28 != (undefined **)0x1) {
        uVar7 = 0x2c6d56df;
      }
      func_0x0c06b0e8(6,0x2c68ad05,0x2c6c1982,0x2c68d05b,uVar7);
      func_0x0c2a776c();
      if (iRam200c8d74 == 0) {
        iRam200c8d74 = 1;
        ppuVar28 = (undefined **)&UNK_0c335e15;
        puStack_130 = (undefined *)CONCAT22(puStack_130._2_2_,0x908);
        bVar6 = false;
        ppuVar25 = &puStack_130;
        while( true ) {
          uVar30 = (uint)*(byte *)ppuVar25;
          iVar18 = func_0x0c3e9fd8(8,uVar30,&UNK_0c335e15,0);
          if (iVar18 == 0) {
            func_0x0c06b0e8(3,0x2c68a91d,0x2c68ad23,0x2c68d15b,uVar30);
            uVar7 = uVar30;
          }
          if (bVar6) break;
          bVar6 = true;
          ppuVar25 = (undefined **)((int)ppuVar25 + 1);
        }
      }
      func_0x0c45c900(0x200c9315);
      if (iRam200c9340 == 0) {
        iRam200c9340 = func_0x0c3dbca6(0x2c63c580,&UNK_0c33bee1);
        func_0x0c06b0e8(6,0x2c68a9ce,0x2c6d9425,0x2c68d36d);
      }
      iRam200b9684 = func_0x0c071170(0x6334);
      param_1 = (undefined **)0x200b9684;
      if (iRam200b9684 != 0) {
        func_0x0c4349c0(iRam200b9684,0,0x6334);
        uStack_170 = 0;
        ppuStack_16c = (undefined **)0x0;
        func_0x0c46f468(0x2c68ad3e,&uStack_170,8);
        func_0x0c0712d4(&uStack_170,&puStack_130);
        uRam200c8d38 = uStack_128;
        uRam200c8d44 = uStack_11c;
        iRam200c8d40 = iStack_120;
        puRam200c8d30 = puStack_130;
        puRam200c8d34 = puStack_12c;
        uRam200c8d3c = (uint)uStack_124;
        iVar18 = func_0x0c06e7a6(0x2c68ad4b,0);
        if (iVar18 < 0) {
          func_0x0c06b0e8(6,0x2c68ad5d,0x2c6cd062,0x2c68d2a7);
          func_0x0c3b6c90(0x2c68ad4b);
          func_0x0c46f59c();
          func_0x0c46f540();
          func_0x0c46f504();
          func_0x0c46f4c4();
        }
        else {
          func_0x0c29bc40();
          uVar10 = func_0x0c4370e4(0x2c68ad87,iRam200b9684 + 8,1);
          uVar30 = func_0x0c4370e4(0x2c68ad92,iRam200b9684 + 9,1);
          uVar21 = func_0x0c4370e4(0x2c68ad9e,iRam200b9684 + 0xa0c,1);
          uVar11 = func_0x0c4370e4(0x2c68ada8,iRam200b9684 + 10,0xa02);
          uVar7 = func_0x0c4370e4(0x2c68adb3,iRam200b9684 + 0xde4,0x5550);
          uVar7 = uVar7 | uVar10 | uVar30 | uVar21 | uVar11;
          func_0x0c06b0e8(6,0x2c68adba,0x2c6cd062,0x2c68d1ff,uVar7);
        }
        func_0x0c29bf34();
        iVar18 = *(int *)(iRam200b9684 + 4);
        if (iVar18 == 0) {
          func_0x0c06b0e8(4,0x2c68adcc,0x2c6cd062,0x2c68d1e7,uVar7);
        }
        else {
          uRam200c9870 = *(undefined2 *)(iVar18 + 200);
          uRam200c9874 = *(undefined2 *)(iVar18 + 0xca);
          uRam200c9876 = *(undefined2 *)(iVar18 + 0xcc);
          uRam200c9878 = *(undefined2 *)(iVar18 + 0xce);
          uRam200c987a = *(undefined2 *)(iVar18 + 0xd0);
          uRam200c987c = *(undefined2 *)(iVar18 + 0xd2);
          uRam200c987e = *(undefined2 *)(iVar18 + 0xd4);
          func_0x0c4718a8(0x200c9884,iVar18 + 0xda,0x20);
          uRam200c9880 = *(undefined4 *)(iVar18 + 0xc4);
          if (*(short *)(iVar18 + 0x17c) != 0) {
            uRam200c98e4 = *(undefined2 *)(iVar18 + 0x17e);
            uRam200c98e6 = *(undefined2 *)(iVar18 + 0x180);
            uRam200c98e8 = *(undefined2 *)(iVar18 + 0x182);
            uRam200c98ea = *(undefined2 *)(iVar18 + 0x184);
            uRam200c98ec = *(undefined2 *)(iVar18 + 0xd4);
          }
          func_0x0c3b4534(0x26,&UNK_0c31c339,0);
          func_0x0c3b4534(0x210003,&UNK_0c31c14d,0);
        }
        iVar18 = 0;
        puStack_130 = puRam2c68cac7;
        puStack_12c = puRam2c68cacb;
        uStack_128 = (undefined *)CONCAT22(uStack_128._2_2_,uRam2c68cacf);
        ppuVar28 = &puStack_130;
        goto LAB_0c1f3cb2;
      }
      uVar17 = 0x966;
      uVar8 = 0x2c68ad2f;
      iRam200b9684 = 0;
    }
    func_0x0c064b8a(uVar8,uVar17,0x2c5d8d27);
    uVar7 = uVar10;
LAB_0c1f2fe4:
    while( true ) {
      if ((uStack_170 & 0xffff) <= uVar10) goto code_r0x0c1f2fec;
      puVar9 = (undefined4 *)func_0x0c1d7e94(0x200a1e98);
      if (puVar9 == (undefined4 *)0x0) break;
      *(undefined8 *)(puVar9 + 8) = 5;
      *(char *)(puVar9 + 10) = (char)uVar7;
      puVar31 = (undefined4 *)(uVar10 * 0x1c + (int)ppuStack_16c);
      uVar8 = puVar31[1];
      uVar17 = puVar31[2];
      uVar20 = puVar31[3];
      *puVar9 = *puVar31;
      puVar9[1] = uVar8;
      puVar9[2] = uVar17;
      puVar9[3] = uVar20;
      uVar8 = puVar31[5];
      uVar17 = puVar31[6];
      puVar9[4] = puVar31[4];
      puVar9[5] = uVar8;
      puVar9[6] = uVar17;
      uVar10 = uVar10 + 1;
    }
    uVar8 = 0x2c68a743;
LAB_0c1f2e90:
    func_0x0c06b0e8(3,uVar8,0x2c695608,0x2c68cc3c);
    func_0x0c1d8498(ppuVar28);
  } while( true );
code_r0x0c1f2fec:
  func_0x0c1d8498(ppuVar28);
  uRam200c8d28 = 1;
  func_0x0c06b0e8(6,0x2c68a761,0x2c695608,0x2c68ce5d);
  for (iVar18 = iRam200a1ea0; iVar18 != 0; iVar18 = *(int *)(iVar18 + iRam200a1e98)) {
    *(undefined4 *)(iVar18 + 0x20) = 5;
    *(undefined4 *)(iVar18 + 0x24) = 0;
    *(undefined1 *)(iVar18 + 0x28) = 0;
    func_0x0c47e864(iVar18);
  }
  goto LAB_0c1f301a;
LAB_0c1f3cb2:
  do {
    uVar10 = (uint)*(byte *)ppuVar28;
    iVar19 = func_0x0c3e9fd8(10,uVar10,&UNK_0c321809,0);
    if (iVar19 == 0) {
      func_0x0c06b0e8(3,0x2c68ade2,0x2c6cd062,0x2c68d0a1,uVar10);
      uVar7 = uVar10;
    }
    else {
      piVar15 = (int *)func_0x0c1d7e94(0x200a1e54);
      if (piVar15 == (int *)0x0) {
        func_0x0c06b0e8(3,0x2c68ae01,0x2c6cd062,0x2c68d0a1);
        func_0x0c3e6f20(iVar19);
        break;
      }
      *piVar15 = iVar19;
    }
    iVar18 = iVar18 + 1;
    ppuVar28 = (undefined **)((int)ppuVar28 + 1);
  } while (iVar18 != 10);
  iRam200c9380 = FUN_0c1da288(&UNK_0c31c495,900000,0);
  *(byte *)(iRam200c9380 + 0x14) = *(byte *)(iRam200c9380 + 0x14) | 1;
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c31ab39,0);
  func_0x0c3dbca6(0x2c673054,&UNK_0c31c0c9,0);
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68d3d8);
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68d382);
  iVar18 = func_0x0c2cb04c();
  if (iVar18 != 0) {
    func_0x0c06b0e8(3,0x2c68ae1b,0x2c6526b4,0x2c68d382);
  }
  iVar18 = func_0x0c0649a4(0x200c90d0,0,1);
  if (iVar18 != 0) {
    func_0x0c06b0e8(3,0x2c68ae39,0x2c6526b4,0x2c68d382);
  }
  uVar10 = 0;
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68d08c);
  iStack_17c = 0;
  func_0x0c4349c0(&puStack_130,0,0x44);
  iRam200c8d90 = func_0x0c3b72fc(0x20);
  if (iRam200c8d90 == 0) {
    uVar7 = 0x2c68ae61;
    uVar8 = 0x2c63b1de;
LAB_0c1f3e84:
    func_0x0c06b0e8(3,uVar8,0x2c6526b4,0x2c68d08c,uVar7);
LAB_0c1f3e8a:
    func_0x0c06b0e8(3,0x2c68afad,0x2c6526b4,0x2c68d08c,uVar7);
    func_0x0c46fedc(iRam200c8d90);
    uVar8 = 3;
    uVar20 = 0x2c68d382;
    uVar17 = 0x2c68afbd;
  }
  else {
    iVar18 = func_0x0c2c8dfc(&iStack_17c);
    uVar30 = uVar10;
    if (iVar18 < 0) {
      uVar7 = 0x2c68ae8f;
      uVar8 = 0x2c68ae73;
      goto LAB_0c1f3e84;
    }
    for (; (int)uVar30 < iStack_17c; uVar30 = uVar30 + 1) {
      if (uVar10 != 0) {
        func_0x0c070790(uVar10);
      }
      uVar10 = func_0x0c2c942c(uVar30);
      if (uVar10 == 0) {
        uVar8 = 0x2c63b1de;
        uVar7 = 0x2c652ea3;
LAB_0c1f3fa8:
        func_0x0c06b0e8(3,uVar8,0x2c6526b4,0x2c68d08c,uVar7,uVar27);
      }
      else {
        uVar27 = uVar10;
        func_0x0c06b0e8(6,0x2c68aeaf,0x2c6526b4,0x2c68d08c,uVar30,uVar10);
        iVar18 = func_0x0c2c8b1c(uVar10,&puStack_130);
        if (iVar18 < 0) {
          uVar8 = 0x2c68ae73;
          uVar7 = 0x2c68aed9;
          goto LAB_0c1f3fa8;
        }
        uVar7 = uStack_fc;
        func_0x0c06b0e8(6,0x2c68aeff,0x2c6526b4,0x2c68d08c,uStack_fc,uVar27);
        if (5 < (int)uStack_fc) {
          uVar8 = 0x2c68af22;
          uVar7 = uStack_fc;
          goto LAB_0c1f3fa8;
        }
        iVar18 = func_0x0c07110c(1,0x28);
        puStack_18c = (undefined8 *)(iVar18 + -8);
        ppuVar28 = &puStack_130;
        for (uVar21 = 0; (int)uVar21 < (int)uStack_fc; uVar21 = uVar21 + 1) {
          uVar27 = (uint)*(byte *)(ppuVar28 + 0xe);
          uVar7 = uVar21;
          func_0x0c06b0e8(6,0x2c68af4e,0x2c6526b4,0x2c68d08c,uVar21,uVar27,
                          *(byte *)((int)ppuVar28 + 0x39));
          bVar1 = *(byte *)(ppuVar28 + 0xe);
          bVar2 = *(byte *)((int)ppuVar28 + 0x39);
          uStack_144 = func_0x0c06756c(uVar10);
          uStack_170 = 0;
          puStack_140 = &UNK_0c348d81;
          uStack_174 = 0x101;
          puStack_178 = &uStack_170;
          ppuStack_16c = (undefined **)(uint)bVar2;
          uStack_168 = (uint)bVar1;
          uVar32 = func_0x0c3ba268(&puStack_178);
          puStack_18c = puStack_18c + 1;
          *puStack_18c = uVar32;
          ppuVar28 = (undefined **)((int)ppuVar28 + 2);
        }
        iVar19 = func_0x0c3b7058(iRam200c8d90,uVar10,iVar18);
        if (iVar19 < 0) {
          puVar12 = (uint *)func_0x0c064120();
          uVar7 = *puVar12;
          func_0x0c06b0e8(3,0x2c68af87,0x2c6526b4,0x2c68d08c,uVar7);
          if (iVar18 != 0) {
            func_0x0c070790(iVar18);
          }
          iVar18 = -1;
          goto LAB_0c1f405c;
        }
      }
    }
    if (uVar10 != 0) {
      iVar18 = 0;
LAB_0c1f405c:
      func_0x0c070790(uVar10);
      if (iVar18 == 0) goto LAB_0c1f4068;
      goto LAB_0c1f3e8a;
    }
LAB_0c1f4068:
    uVar8 = 6;
    uVar20 = 0x2c68d08c;
    uVar17 = 0x2c648f93;
  }
  func_0x0c06b0e8(uVar8,uVar17,0x2c6526b4,uVar20);
  puStack_130 = &UNK_0c1a08ed;
  puStack_12c = &UNK_0c34df1d;
  uStack_128 = &UNK_0c281ab1;
  uStack_124 = &UNK_0c34de59;
  func_0x0c4e1df0(&UNK_0c1a08ed,&UNK_0c34df1d,&UNK_0c281ab1,&UNK_0c34de59);
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68d382);
  func_0x0c06b0e8(7,0x2c652aff,0x2c68d4e5);
  uRam200bd17a = 1;
  uRam200bd21a = 1;
  iVar18 = func_0x0c122088(0x200bd12c,0x2c652b0c);
  if (iVar18 == -1) {
    uVar8 = 0x2f6;
LAB_0c1f40c6:
    uVar7 = 0xffffffff;
    func_0x0c06b0e8(7,0x2c652b19,0x2c68d4b2,uVar8,0xffffffff);
LAB_0c1f40d0:
    func_0x0c06b0e8(7,0x2c68afe1,0x2c68d4e5);
  }
  else {
    iVar18 = func_0x0c122088(0x200bd1cc,0x2c652b32);
    if (iVar18 == -1) {
      uVar8 = 0x2fc;
      goto LAB_0c1f40c6;
    }
    func_0x0c0649a4(0x200bd26c,0,1);
    if (iVar18 < 0) goto LAB_0c1f40d0;
    func_0x0c068350(&puStack_130,0x10,0x2c7aa951,0x200bd0d4);
    uStack_170 = 0x2c68aff3;
    uStack_168 = 0;
    ppuStack_16c = &puStack_130;
    func_0x0c2cfbdc(3,&uStack_170);
  }
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68d27f);
  uRam200c90cc = func_0x0c3b4534(10,&UNK_0c34d48d,0);
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c34d789,0);
  func_0x0c3b4534(0x1e0001,&UNK_0c34d625,0);
  func_0x0c3b4534(0x1e0005,&UNK_0c34d6f5,0);
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68d27f);
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cd74);
  puVar13 = (undefined *)func_0x0c3002bc(0x2c652b32,0x443);
  puRam200a1e94 = puVar13;
  func_0x0c4349c0(&puStack_130,0,0x18);
  puStack_130 = (undefined *)CONCAT31(puStack_130._1_3_,5);
  puStack_12c = puVar13;
  iVar18 = func_0x0c3e9c34(&puStack_130,0,&UNK_0c350dd1);
  if (iVar18 == 0) {
    func_0x0c083370(puRam200a1e94);
    func_0x0c06b0e8(6,0x2c68b000,0x2c6526b4,0x2c68cd74);
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68cd74);
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cdf7);
  ppuVar28 = &puStack_130;
  puVar12 = (uint *)0x2c68cad1;
  do {
    puVar22 = puVar12;
    ppuVar25 = ppuVar28;
    puVar13 = (undefined *)puVar22[1];
    *ppuVar25 = (undefined *)*puVar22;
    ppuVar25[1] = puVar13;
    ppuVar28 = ppuVar25 + 2;
    puVar12 = puVar22 + 2;
  } while (puVar22 + 2 != (uint *)0x2c68cae1);
  iVar18 = 0;
  uVar10 = puVar22[3];
  bVar1 = *(byte *)((int)puVar22 + 0xe);
  ppuVar25[2] = puRam2c68cae1;
  *(short *)(ppuVar25 + 3) = (short)uVar10;
  *(byte *)((int)ppuVar25 + 0xe) = bVar1;
  ppuVar28 = &puStack_130;
  do {
    uVar10 = (uint)*(byte *)ppuVar28;
    iVar19 = func_0x0c3e9fd8(5,uVar10,&UNK_0c3519f9,0);
    if (iVar19 == 0) {
      func_0x0c06b0e8(3,0x2c68b02f,0x2c6526b4,0x2c68cdf7,uVar10);
      uVar7 = uVar10;
    }
    else {
      piVar15 = (int *)func_0x0c1d7e94(0x200a28a0);
      if (piVar15 == (int *)0x0) {
        func_0x0c3e6f20(iVar19);
        goto LAB_0c1f4386;
      }
      *piVar15 = iVar19;
    }
    iVar18 = iVar18 + 1;
    ppuVar28 = (undefined **)((int)ppuVar28 + 1);
  } while (iVar18 != 0x17);
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68cdf7,uVar7);
LAB_0c1f4386:
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cf36,uVar7);
  puStack_130 = (undefined *)0x0;
  iVar18 = func_0x0c2c8bb4(&puStack_130);
  if (iVar18 != -1) {
    if (puStack_130 == (undefined *)0x0) {
      uVar17 = 0x2c652ea3;
      uVar8 = 0x2c64fef1;
LAB_0c1f43ae:
      func_0x0c06b0e8(3,uVar8,0x2c68d390,uVar17);
    }
    else {
      iVar18 = func_0x0c11f9fc(0x200bd12c,0x19);
      if (iVar18 < 0) {
        uVar17 = 0x2c68b04a;
        uVar8 = 0x2c650961;
        goto LAB_0c1f43ae;
      }
    }
    func_0x0c06b0e8(6,0x2c68b086,0x2c6526b4,0x2c68cf36);
  }
  puVar14 = (undefined *)func_0x0c4e1ccc();
  puVar13 = puVar14;
  func_0x0c06b0e8(6,0x2c68b095,0x2c6526b4,0x2c68d3d8,puVar14);
  if (puVar14 != (undefined *)0x0) {
    uRam200bb800 = 1;
    iVar18 = func_0x0c11f9fc(iRam200c90c8 + 0x58,0x1f,0x200a1e90);
    if (iVar18 < 0) {
      func_0x0c06b0e8(3,0x2c68b0b6,0x2c6526b4,0x2c68d3d8,puVar13);
    }
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68d3d8,puVar13);
  func_0x0c4349f0(0x200c9054,0x200c8d04,0x20);
  func_0x0c2a757c(0x2c68b0d8,&UNK_0c3274b1,0x200c8d04,0x20);
  iVar18 = func_0x0c2a76fc(0x200c8d00,4,0x2c68b0e4);
  if (iVar18 == 0) {
    func_0x0c2a8db4(0x200c8d00,4,0x2c68b0e4);
  }
  iVar18 = func_0x0c2a76fc(0x200c8d24,4,0x2c68b0fe);
  if (iVar18 == 0) {
    func_0x0c2a8db4(0x200c8d24,4,0x2c68b0fe);
  }
  iVar18 = func_0x0c2a76fc(0x200c9918,4,0x2c68b119);
  if (iVar18 == 0) {
    func_0x0c2a8db4(0x200c9918,4,0x2c68b119);
  }
  iVar18 = func_0x0c2a76fc(0x200c8b4c,4,0x2c68b134);
  if (iVar18 == 0) {
    func_0x0c2a8db4(0x200c8b4c,4,0x2c68b134);
  }
  iVar18 = func_0x0c2a76fc(0x200c9500,1,0x2c68b14e);
  if (iVar18 == 0) {
    func_0x0c2a8db4(0x200c9500,1,0x2c68b14e);
  }
  iVar18 = func_0x0c3dbca6(0x2c673054,&UNK_0c329455,0);
  if (iVar18 == 0) {
    puVar13 = (undefined *)0x2c673054;
    func_0x0c06b0e8(3,0x2c68a983,0x2c6d0b82,0x2c68d353,0x2c673054);
  }
  else {
    piVar15 = (int *)func_0x0c1d7e94(0x200a1e6c);
    if (piVar15 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c68ae01,0x2c6d0b82,0x2c68d353);
      func_0x0c3e6f20(iVar18);
    }
    else {
      *piVar15 = iVar18;
    }
  }
  func_0x0c2a776c();
  func_0x0c2a776c();
  if (cRam200c8d70 == '\0') {
    cRam200c8d70 = '\x01';
    puStack_130 = (undefined *)CONCAT22(puStack_130._2_2_,0xf0e);
    bVar6 = false;
    ppuVar28 = &puStack_130;
    do {
      puVar14 = (undefined *)(uint)*(byte *)ppuVar28;
      iVar18 = func_0x0c3e9fd8(8,puVar14,&UNK_0c32e495,0);
      if (iVar18 == 0) {
        func_0x0c06b0e8(3,0x2c68a91d,0x2c68b163,0x2c68ce77,puVar14);
        puVar13 = puVar14;
      }
      else {
        piVar15 = (int *)func_0x0c1d7e94(0x200a1e60);
        if (piVar15 == (int *)0x0) {
          func_0x0c06b0e8(3,0x2c68ae01,0x2c68b163,0x2c68ce77);
          func_0x0c3e6f20(iVar18);
          break;
        }
        *piVar15 = iVar18;
      }
      if (bVar6) break;
      bVar6 = true;
      ppuVar28 = (undefined **)((int)ppuVar28 + 1);
    } while( true );
  }
  func_0x0c45c8c8(0x200c930e);
  bVar6 = false;
  puStack_130 = (undefined *)0x2c63c580;
  puStack_12c = (undefined *)0x2c673054;
  ppuVar28 = &puStack_130;
LAB_0c1f456c:
  puVar14 = *ppuVar28;
  iVar18 = func_0x0c3dbca6(puVar14,&UNK_0c32fb89,0);
  if (iVar18 == 0) {
    func_0x0c06b0e8(3,0x2c68a983,0x2c68b163,0x2c68cddb,puVar14);
    puVar13 = puVar14;
LAB_0c1f4590:
    if (bVar6) goto LAB_0c1f468a;
    bVar6 = true;
    ppuVar28 = ppuVar28 + 1;
    goto LAB_0c1f456c;
  }
  piVar15 = (int *)func_0x0c1d7e94(0x200a1e78);
  if (piVar15 != (int *)0x0) {
    *piVar15 = iVar18;
    goto LAB_0c1f4590;
  }
  func_0x0c06b0e8(3,0x2c68ae01,0x2c68b163,0x2c68cddb);
  func_0x0c3e6f20(iVar18);
LAB_0c1f468a:
  func_0x0c06b0e8(3,0x2c68b186,0x2c68b171,0x2c68d029,puVar13);
  for (iVar18 = iRam200a28bc; iVar18 != 0; iVar18 = *(int *)(iVar18 + iRam200a28b8 + 4)) {
    iVar19 = (**(code **)(iRam200a1de8 + 0xc))(iVar18);
    if (iVar19 != 0) {
      func_0x0c2247ec(*(undefined2 *)(iVar19 + 0x10));
      (*pcRam200a1df8)(iVar19);
    }
  }
  iRam200c9074 = func_0x0c3b4534(0xf,&UNK_0c30210d,0,0);
  if (iRam200c9074 == 0) {
    func_0x0c06b0e8(3,0x2c68b1ad,0x2c624167,0x2c68d029);
  }
  iVar18 = func_0x0c41d95c(0x2c68b1d1,0);
  if (iVar18 != 0) {
    func_0x0c43714c();
  }
  func_0x0c3b4534(9,&UNK_0c3020ad,0);
  func_0x0c3b4534(0x16,&UNK_0c303831,0);
  func_0x0c3b4534(0x12,&UNK_0c30952d,0);
  func_0x0c3b4534(7,&UNK_0c302131,0);
  func_0x0c3b4534(0x160016,&UNK_0c301ba1,0);
  func_0x0c3b4534(0x1b,&UNK_0c30390d,0);
  func_0x0c3c8980(&UNK_0c2fe6dd);
  func_0x0c3b4534(0x11,&UNK_0c2fe7e5,0);
  if ((cRam200b5ca0 == '\0') && (cRam200b5ca1 == '\0')) {
    func_0x0c3cba1c(1);
  }
  iVar18 = func_0x0c41d95c(0x2c68b1e9,0);
  func_0x0c06b0e8(6,0x2c68b20b,0x2c68b1ff,0x2c68d029,iVar18);
  uVar8 = extraout_r1;
  if ((iVar18 != 0) && (iRam200c9348 == 0)) {
    func_0x0c251cfc();
    uVar8 = extraout_r1_00;
  }
  lVar33 = func_0x0c41d90c(0x2c68b22a,uVar8,0xffffffff,0xffffffff);
  iVar19 = (int)((ulonglong)lVar33 >> 0x20);
  puVar13 = (undefined *)lVar33;
  iVar18 = func_0x0c41d95c(0x2c68b246,0xffffffff);
  lVar34 = lVar33;
  func_0x0c06b0e8(6,0x2c68b257,0x2c68b1ff,0x2c68d029,iVar18,uVar27,lVar33);
  if ((lVar33 != -1) && (iVar18 != -1)) {
    func_0x0c03b094(0,&puStack_130);
    uVar7 = iVar18 * 0xe10;
    iVar23 = iVar19 + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,(uint)puVar13);
    if ((int)(puStack_12c + (-(uint)(puStack_130 < puVar13 + uVar7) - iVar23)) < 0 !=
        (SBORROW4((int)puStack_12c,iVar23) !=
        SBORROW4((int)puStack_12c - iVar23,(uint)(puStack_130 < puVar13 + uVar7)))) {
      iVar19 = func_0x0c486984((int)puStack_130 - (int)puVar13,
                               puStack_12c + (-(uint)(puStack_130 < puVar13) - iVar19),0xffffffc4,
                               0xffffffff);
      iVar19 = iVar18 * 0x3c + iVar19;
      func_0x0c06b0e8(6,0x2c68b27f,0x2c68b1ff,0x2c68d029,iVar19,uVar27,lVar34);
      func_0x0c3e1900(iVar19);
    }
  }
  iVar18 = 0;
  func_0x0c066740(0x200c9670,0x1fc);
  uRam200c9868 = 0;
  func_0x0c283e78(0x200c9694);
  func_0x0c283ebc(0x200c9828);
  puStack_130 = (undefined *)0x3b3a2f2e;
  puStack_12c = (undefined *)CONCAT22(puStack_12c._2_2_,0x3d3c);
  ppuVar28 = &puStack_130;
  do {
    bVar1 = *(byte *)ppuVar28;
    iVar19 = func_0x0c3e9fd8(2,bVar1,&UNK_0c30a051,0);
    if (iVar19 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c68b293,0x2c68cf74,bVar1);
    }
    iVar18 = iVar18 + 1;
    ppuVar28 = (undefined **)((int)ppuVar28 + 1);
  } while (iVar18 != 6);
  iVar18 = func_0x0c41d95c(0x2c68b2a4,0);
  if (iVar18 != 0) {
    iVar18 = 1;
  }
  bRam200c8ff0 = (byte)iVar18;
  iVar18 = func_0x0c41d95c(0x2c68b2c8,0);
  if (iVar18 != 0) {
    iVar18 = 1;
  }
  uRam200c8ff1 = (undefined1)iVar18;
  uVar7 = (uint)bRam200c8ff0;
  func_0x0c06b0e8(6,0x2c68b2fb,0x2c68b2ed,0x2c68d029,uVar7,iVar18);
  if (iRam200c9910 == 0) {
    func_0x0c06b0e8(6,0x2c68b346,0x2c6b1b91,0x2c68ce6a,uVar7,iVar18);
    iRam200c9910 = func_0x0c3dbca6(0x2c67c6f0,&UNK_0c2b5791,0);
    func_0x0c06b0e8(6,0x2c68b373,0x2c6b1b91,0x2c68ce6a,iRam200c9910);
  }
  func_0x0c237618();
  func_0x0c3e9fd8(0x17,3,&UNK_0c2ba331,0);
  func_0x0c3e9fd8(0x17,4,&UNK_0c2ba331,0);
  func_0x0c3e9fd8(0x17,8,&UNK_0c2ba925,0);
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c2b75e9,0);
  puStack_130 = (undefined *)0x0;
  func_0x0c4349c0(&puStack_12c,0,0xfb);
  ppuVar28 = (undefined **)func_0x0c41d7c0(0x2c643b43,&puStack_130,0);
  if ((int)ppuVar28 < 0) {
    func_0x0c06b0e8(3,0x2c68b3a3,0x2c68b399,0x2c68cc4e,ppuVar28);
  }
  else {
    uStack_32 = 0;
    iVar18 = func_0x0c065b16(&puStack_130);
    ppuVar28 = &puStack_130;
    func_0x0c06b0e8(6,0x2c68b3d2,0x2c68b399,0x2c68cc4e,&puStack_130,iVar18);
    if (-1 < iVar18 << 0x1b) {
      uVar8 = 1;
      goto LAB_0c1f491a;
    }
  }
  uVar8 = 0;
LAB_0c1f491a:
  func_0x0c2375c0(uVar8);
  puRam200c9334 = &UNK_0c2b64dd;
  puRam200c9338 = &UNK_0c2b64f9;
  puRam200c9330 = &UNK_0c2bab29;
  uRam200c9078 = 0x200c9330;
  func_0x0c3e9fd8(4,0,&UNK_0c316831);
  func_0x0c3e9fd8(4,10,&UNK_0c3160b1,0);
  func_0x0c3e9fd8(4,2,&UNK_0c315d51,0);
  func_0x0c3e9fd8(4,4,&UNK_0c315e61,0);
  func_0x0c3e9fd8(4,1,&UNK_0c319f79,0);
  func_0x0c3e9fd8(4,0xb,&UNK_0c3176a9,0);
  func_0x0c3e9fd8(4,6,&UNK_0c311f99,0);
  uVar7 = (uint)bRam200c8f38;
  if (uVar7 == 0) {
    func_0x0c09993c(uRam200c8d8c,0x200c8e60);
    bRam200c8f38 = 1;
    uRam200c8e60 = uVar7;
    func_0x0c3b4534(0x20002,&UNK_0c30f8dd,0,0);
  }
  iVar19 = func_0x0c2cf0a8(0x200a1e84,1);
  iVar18 = iRam200a1e8c;
  if (iVar19 != 0) {
    for (; iVar18 != 0; iVar18 = *(int *)(iVar18 + iRam200a1e84)) {
      *(undefined4 *)(iVar18 + 0x38) = 5;
      *(undefined4 *)(iVar18 + 0x3c) = 0;
      *(undefined1 *)(iVar18 + 0x48) = 1;
      func_0x0c2cf414(iVar18,0);
    }
  }
  iVar19 = func_0x0c2cf0a8(0x200a28ac,0);
  iVar18 = iRam200a28b4;
  if (iVar19 != 0) {
    for (; iVar18 != 0; iVar18 = *(int *)(iVar18 + iRam200a28ac)) {
      *(undefined4 *)(iVar18 + 0x38) = 5;
      *(undefined4 *)(iVar18 + 0x3c) = 0;
      *(undefined1 *)(iVar18 + 0x48) = 1;
      func_0x0c2cf414(iVar18,0);
      if ((*(char *)(iVar18 + 0x14) != '\x0f') && (*(char *)(iVar18 + 0x21) != '\x02')) {
        func_0x0c46e9f0(iVar18);
      }
    }
  }
  puStack_130 = (undefined *)0x14111213;
  iVar18 = 0;
  puStack_12c = (undefined *)CONCAT22(puStack_12c._2_2_,0xe0f);
  ppuVar25 = &puStack_130;
  do {
    ppuVar24 = (undefined **)(uint)*(byte *)ppuVar25;
    iVar19 = func_0x0c3e9fd8(0x11,ppuVar24,&UNK_0c353e05,0);
    if (iVar19 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c68b3f7,0x2c68cf58,ppuVar24);
      ppuVar28 = ppuVar24;
    }
    iVar18 = iVar18 + 1;
    ppuVar25 = (undefined **)((int)ppuVar25 + 1);
  } while (iVar18 != 6);
  iVar18 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c34f4e5,0);
  if (iVar18 == 0) {
    func_0x0c06b0e8(3,0x2c68b405,0x2c68b3f7,0x2c68d4a3,ppuVar28);
  }
  if (cRam200c8da0 == '\0') {
    uRam200c8d9c = func_0x0c24a7f8();
    uRam200c8d9d = func_0x0c24a7f8(1);
    uRam200c8d9e = func_0x0c24a7f8(2);
    uVar8 = func_0x0c24a7f8(3);
    uRam200c8d9f = (undefined1)uVar8;
    cRam200c8da0 = '\x01';
    func_0x0c06b0e8(6,0x2c68b45e,0x2c68b424,0x2c68cf1e,uRam200c8d9c,uRam200c8d9d,uRam200c8d9e,uVar8)
    ;
  }
  else {
    func_0x0c06b0e8(6,0x2c68b432,0x2c68b424,0x2c68cf1e,ppuVar28);
  }
  func_0x0c3e9fd8(2,0xe,&UNK_0c2d41f5,0);
  func_0x0c3e9fd8(2,0xf,&UNK_0c2d44ad,0);
  func_0x0c2553a8();
  func_0x0c3b4534(9,&UNK_0c2c89c9,0);
  func_0x0c434594(9,&UNK_0c364181);
  func_0x0c06b0e8(6,0x2c68b4b4,0x2c68b4ac,0x2c68d0b8);
  func_0x0c3b4534(0x430003,&UNK_0c35d395,0);
  func_0x0c3b4534(0xf000e,&UNK_0c35f589,0);
  func_0x0c3b4534(0xf0010,&UNK_0c35f6bd,0);
  func_0x0c3b4534(0xf0015,&UNK_0c35f8ad,0);
  func_0x0c3b4534(0xf0001,&UNK_0c35f96d,0);
  uVar8 = uRam200c8d8c;
  func_0x0c09993c(uRam200c8d8c,0x200c8f98);
  func_0x0c09993c(uVar8,0x200c8f40);
  bVar6 = false;
  uRam200c8d84 = 0x200c8d84;
  uRam200c8d88 = 0x200c8d84;
  func_0x0c2d7868();
  func_0x0c3b4534(0xf0003,&UNK_0c3578fd,0);
  puStack_130 = (undefined *)CONCAT22(puStack_130._2_2_,0x402c);
  ppuVar28 = &puStack_130;
  while( true ) {
    bVar1 = *(byte *)ppuVar28;
    iVar18 = func_0x0c3e9fd8(2,bVar1,&UNK_0c362e71,0);
    if (iVar18 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c6e7f47,0x2c68d1d7,bVar1);
    }
    if (bVar6) break;
    bVar6 = true;
    ppuVar28 = (undefined **)((int)ppuVar28 + 1);
  }
  uVar8 = func_0x0c2e6b90();
  func_0x0c06b0e8(6,0x2c68b4d8,0x2c6e7f47,0x2c68d1d7,uVar8);
  iVar18 = func_0x0c2e6b90();
  if (iVar18 == 2) {
    func_0x0c2247ec(0x3d);
  }
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c363041,0);
  func_0x0c06b0e8(6,0x2c68b4fe,0x2c68b4f3,0x2c68cf43,uVar8);
  func_0x0c3e9fd8(8,0x53,&UNK_0c3673a5,0);
  return;
}


