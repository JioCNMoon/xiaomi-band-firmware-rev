// read_update_clock_holiday_date @ 0xc1f3a8c  (thumb)

void read_update_clock_holiday_date
               (undefined4 param_1,uint param_2,byte *param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar14;
  uint *puVar15;
  undefined4 uVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  int unaff_r4;
  uint *puVar20;
  undefined1 *puVar21;
  uint unaff_r5;
  undefined *puVar22;
  byte *unaff_r6;
  undefined *puVar23;
  int unaff_r7;
  byte *pbVar24;
  byte *unaff_r8;
  uint *puVar25;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar26;
  bool bVar27;
  undefined8 uVar28;
  longlong lVar29;
  
code_r0x0c1f3a8c:
  *(uint *)(unaff_r7 + 0x14) = param_2;
  iVar9 = func_0x0c3e9fd8(param_1,param_2,param_3,param_4);
  if (iVar9 == 0) {
    func_0x0c06b0e8(3,0x2c68a91d,unaff_r10,unaff_r9);
  }
  if (unaff_r4 == 1) {
LAB_0c1f3aaa:
    func_0x0c45c900(0x200c9315);
    if (iRam200c9340 == 0) {
      iRam200c9340 = func_0x0c3dbca6(0x2c63c580,&UNK_0c33bee1);
      func_0x0c06b0e8(6,0x2c68a9ce,0x2c6d9425,0x2c68d36d);
    }
    iRam200b9684 = func_0x0c071170(0x6334);
    puVar23 = (undefined *)0x200b9684;
    if (iRam200b9684 == 0) {
      uVar13 = 0x966;
      uVar10 = 0x2c68ad2f;
      iRam200b9684 = 0;
      do {
        func_0x0c064b8a(uVar10,uVar13,0x2c5d8d27);
        for (uVar7 = unaff_r5; uVar7 < *(ushort *)(unaff_r7 + 0x28); uVar7 = uVar7 + 1) {
          puVar6 = (undefined4 *)func_0x0c1d7e94(0x200a1e98);
          if (puVar6 == (undefined4 *)0x0) {
            func_0x0c06b0e8(3,0x2c68a743,0x2c695608,0x2c68cc3c);
            func_0x0c1d8498(unaff_r8);
            uRam200c8d28 = 0;
            func_0x0c207d84();
            func_0x0c06b0e8(3,0x2c68a785,0x2c695608,0x2c68ce5d);
            goto LAB_0c1f301a;
          }
          *(undefined8 *)(puVar6 + 8) = 5;
          *(char *)(puVar6 + 10) = (char)unaff_r5;
          puVar26 = (undefined4 *)(uVar7 * 0x1c + *(int *)(unaff_r7 + 0x2c));
          uVar10 = puVar26[1];
          uVar13 = puVar26[2];
          uVar16 = puVar26[3];
          *puVar6 = *puVar26;
          puVar6[1] = uVar10;
          puVar6[2] = uVar13;
          puVar6[3] = uVar16;
          uVar10 = puVar26[5];
          uVar13 = puVar26[6];
          puVar6[4] = puVar26[4];
          puVar6[5] = uVar10;
          puVar6[6] = uVar13;
        }
        func_0x0c1d8498(unaff_r8);
        uRam200c8d28 = 1;
        func_0x0c06b0e8(6,0x2c68a761,0x2c695608,0x2c68ce5d);
        for (iVar9 = iRam200a1ea0; iVar9 != 0; iVar9 = *(int *)(iVar9 + iRam200a1e98)) {
          *(undefined4 *)(iVar9 + 0x20) = 5;
          *(undefined4 *)(iVar9 + 0x24) = 0;
          *(undefined1 *)(iVar9 + 0x28) = 0;
          func_0x0c47e864(iVar9);
        }
LAB_0c1f301a:
        func_0x0c3e9fd8(0xc,1,&UNK_0c28db05,0);
        func_0x0c2247ec(0x23);
        func_0x0c3b4534(3,&UNK_0c2b19d5,0);
        func_0x0c066740(0x200c90dc,0xa4);
        iRam200c9178 = 0x200c9178;
        uRam200c917c = 0x200c9178;
        iVar9 = func_0x0c3b7514(0x2c68a7c3,0x2c68a7a6,unaff_r7 + 0x28,4);
        if (iVar9 == 4) {
          iVar9 = 0;
          do {
            func_0x0c22ecc4(iVar9);
            iVar8 = func_0x0c3b73dc(0x2c68a7c3,0x200c90e0);
            if (iVar8 == 0x70) {
              iVar14 = unaff_r7 + 0x68;
              iVar8 = func_0x0c3b7514(0x2c68a7c3,0x200c90e0,iVar14,0x70);
              if (iVar8 == 0x70) {
                *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0xcc);
                uVar28 = func_0x0c23590c(unaff_r7 + 0x68);
                uVar10 = (undefined4)((ulonglong)uVar28 >> 0x20);
                iVar8 = (int)uVar28;
                iVar17 = *(int *)(unaff_r7 + 0x14);
                if (iVar8 == 0) {
                  func_0x0c06b0e8(6,0x2c68a81a,0x2c6a2d1d,0x2c68d30a);
                }
                else {
                  if (iVar17 < 10) {
                    uVar10 = 0xaa;
                    iVar14 = iVar17 * 4 + 0x200c90dc;
                  }
                  if (iVar17 < 10) {
                    *(undefined4 *)(iVar14 + 0x74) = uVar10;
                  }
                  *(int *)(iVar8 + 100) = iVar17;
                  *(int *)(iVar8 + 0x68) = iRam200c9178;
                  *(undefined4 *)(iVar8 + 0x6c) = 0x200c9178;
                  *(int *)(iRam200c9178 + 4) = iVar8 + 0x68;
                  iRam200c90dc = iRam200c90dc + 1;
                  iRam200c9178 = iVar8 + 0x68;
                }
              }
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 != 10);
        }
        func_0x0c06b0e8(6,0x2c68a7ed,0x2c6a2d1d,0x2c68d41e);
        if (iRam200c90dc == 0) {
          func_0x0c47dbd8();
        }
        func_0x0c06b0e8(6,0x2c68a844,0x2c6a2d1d,0x2c68ce26);
        iVar9 = func_0x0c3dbca6(0x2c63c590,&UNK_0c2b216d,0);
        if (iVar9 == 0) {
          func_0x0c06b0e8(6,0x2c68a85c,0x2c6a2d1d,0x2c68d338);
        }
        func_0x0c3b4534(7,&UNK_0c2b2121,0);
        func_0x0c3e9fd8(7,0,&UNK_0c2b5eb9);
        func_0x0c3e9fd8(7,1,&UNK_0c2b3d79,0);
        func_0x0c3e9fd8(7,5,&UNK_0c2b29bd,0);
        func_0x0c3e9fd8(7,0xe,&UNK_0c2b2a0d,0);
        iVar9 = func_0x0c4fb060();
        if (iVar9 != 0) {
          func_0x0c4fb0e0();
          func_0x0c06b0e8(3,0x2c68a88a,0x2c63be27,0x2c68d250);
        }
        func_0x0c434594(0xb,&UNK_0c281291);
        func_0x0c3b4534(0x250001,&UNK_0c27f6e9,0);
        func_0x0c3b4534(0x250002,&UNK_0c27f6e9,0);
        func_0x0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c68d409);
        func_0x0c4e0974();
        func_0x0c06b0e8(3,0x2c68a8b9,0x2c68a8b2,0x2c68d409);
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
          *(undefined2 *)(unaff_r7 + 0x68) = 0x2826;
          *(undefined1 *)(unaff_r7 + 0x6a) = 0x14;
          iVar9 = 0;
          puVar21 = (undefined1 *)(unaff_r7 + 0x68);
          do {
            iVar8 = func_0x0c3e9fd8(8,*puVar21,&UNK_0c31f6f9,0);
            if (iVar8 == 0) {
              func_0x0c06b0e8(3,0x2c68a91d,0x2c6d1b07,0x2c68ce3a);
            }
            iVar9 = iVar9 + 1;
            puVar21 = puVar21 + 1;
          } while (iVar9 != 3);
        }
        func_0x0c2a757c(0x2c68a8e1,&UNK_0c327459,0x200c98fc,0x14);
        func_0x0c2a757c(0x2c68a8f3,&UNK_0c327485,0x200c91b4,0x10);
        uVar7 = func_0x0c2a76cc(0x2c68a907);
        if (uVar7 != 0) {
          func_0x0c4349c0(0x200c91e0,0,0x120);
          iVar9 = func_0x0c2a757c(0x2c68a907,0,0x200c9238,uVar7);
          if (iVar9 < 0) {
            func_0x0c06b0e8(3,0x2c68a949,0x2c68a93c,0x2c68cd35);
            func_0x0c06b0e8(3,0x2c68a966,0x2c6d1b07,0x2c68ce97);
          }
          uRam200c91e4 = uVar7 / 0x14;
          func_0x0c29f640();
        }
        func_0x0c436168();
        iVar9 = 0;
        unaff_r5 = 0x2c68ca60;
        func_0x0c3b4534(0x1f0002,&UNK_0c31b9ad,0);
        func_0x0c29b974();
        uVar10 = uRam2c68cac0;
        *(undefined4 *)(unaff_r7 + 0x68) = uRam2c68cabc;
        *(undefined4 *)(unaff_r7 + 0x6c) = uVar10;
        uVar3 = uRam2c68cac6;
        *(undefined2 *)(unaff_r7 + 0x70) = uRam2c68cac4;
        *(undefined1 *)(unaff_r7 + 0x72) = uVar3;
        puVar21 = (undefined1 *)(unaff_r7 + 0x68);
        do {
          iVar9 = iVar9 + 1;
          func_0x0c3e9fd8(7,*puVar21,&UNK_0c2ad6a1,0);
          puVar21 = puVar21 + 1;
        } while (iVar9 != 0xb);
        iVar9 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c2a95d9,0);
        if (iVar9 == 0) {
          func_0x0c06b0e8(3,0x2c68a983,0x2c6b1b91,0x2c68cf0b);
        }
        func_0x0c3b4534(0x1d,&UNK_0c2b55c9,0);
        func_0x0c09993c(puVar23,0x200c9560);
        func_0x0c09993c(puVar23,0x200c95b8);
        func_0x0c09993c(puVar23,0x200c9508);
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
          *(undefined2 *)(unaff_r7 + 0x68) = 0xb0a;
          bVar27 = false;
          puVar21 = (undefined1 *)(unaff_r7 + 0x68);
          while( true ) {
            iVar9 = func_0x0c3e9fd8(8,*puVar21,&UNK_0c34597d,0);
            if (iVar9 == 0) {
              func_0x0c06b0e8(3,0x2c68a91d,0x2c68a9ef,0x2c68d199);
            }
            if (bVar27) break;
            bVar27 = true;
            puVar21 = puVar21 + 1;
          }
        }
        func_0x0c06b0e8(6,0x2c68a9fe,0x2c6e6851,0x2c68d297);
        func_0x0c2247ec(0x41);
        puRam200c8d2c = (undefined1 *)func_0x0c071170(0x6a);
        iVar9 = 0;
        func_0x0c066740(puRam200c8d2c,0x6a);
        *puRam200c8d2c = 0;
        *(undefined2 *)(puRam200c8d2c + 2) = 0;
        uRam200bd27c = 0;
        func_0x0c06b0e8(6,0x2c68aa18,0x2c6e6851,0x2c68d1ba);
        *(undefined2 *)(unaff_r7 + 0x68) = 0x600;
        puVar23 = &UNK_0c365c35;
        *(undefined1 *)(unaff_r7 + 0x6a) = 7;
        pbVar24 = (byte *)(unaff_r7 + 0x68);
        do {
          unaff_r8 = pbVar24 + 1;
          uVar10 = func_0x0c3e9fd8(0xd,*pbVar24,&UNK_0c365c35,0);
          *(undefined4 *)(unaff_r7 + 0x14) = uVar10;
          func_0x0c06b0e8(6,0x2c68aa38,0x2c68aa33,0x2c68d1ba);
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            func_0x0c06b0e8(3,0x2c68a91d,0x2c6e6851,0x2c68d1ba);
          }
          iVar9 = iVar9 + 1;
          pbVar24 = unaff_r8;
        } while (iVar9 != 3);
        func_0x0c06b0e8(6,0x2c68aa5e,0x2c68aa4f,0x2c68cc79);
        func_0x0c2a776c();
        iVar9 = func_0x0c41d874(0x2c68aa84,0);
        if (iVar9 != 0) {
          iVar9 = 1;
        }
        uRam200c930d = (undefined1)iVar9;
        iVar9 = func_0x0c41d874(0x2c68aaa8,0);
        if (iVar9 != 0) {
          iVar9 = 1;
        }
        uRam200c930c = (undefined1)iVar9;
        if (iRam200c8d78 == 0) {
          iRam200c8d78 = 1;
          func_0x0c06b0e8(6,0x2c68aacc,0x2c68aa4f,0x2c68d179);
          unaff_r8 = (byte *)0x2c68d179;
          *(undefined2 *)(unaff_r7 + 0x68) = 0x2423;
          bVar27 = false;
          puVar22 = (undefined *)(unaff_r7 + 0x68);
          while( true ) {
            func_0x0c06b0e8(6,0x2c68aaf6,0x2c68aa4f,0x2c68d179);
            puVar23 = puVar22 + 1;
            iVar9 = func_0x0c3e9fd8(8,*puVar22,&UNK_0c33f701,0);
            if (iVar9 == 0) {
              func_0x0c06b0e8(3,0x2c68a91d,0x2c68aa4f,0x2c68d179);
            }
            if (bVar27) break;
            bVar27 = true;
            puVar22 = puVar23;
          }
        }
        if (iRam200c9358 == 0) {
          iRam200c9358 = func_0x0c3dbca6(0x2c63c580,&UNK_0c34470d);
          func_0x0c06b0e8(6,0x2c68a9ce,0x2c6d196d,0x2c68d075);
        }
        func_0x0c2a776c();
        if (cRam200c8d71 == '\0') {
          cRam200c8d71 = '\x01';
          iVar9 = 0;
          pbVar24 = (byte *)0x2c68d56c;
          do {
            unaff_r8 = pbVar24 + 1;
            puVar23 = (undefined *)(uint)*pbVar24;
            iVar8 = func_0x0c3e9fd8(8,puVar23,&UNK_0c32f0f5,0);
            if (iVar8 == 0) {
              func_0x0c06b0e8(3,0x2c68ab2d,0x2c68ab1d,0x2c68d03e);
            }
            iVar9 = iVar9 + 1;
            pbVar24 = unaff_r8;
          } while (iVar9 != 4);
        }
        iRam200c933c = func_0x0c071170(0x2258);
        if (iRam200c933c != 0) goto LAB_0c1f3854;
        uVar13 = 0x98;
        uVar10 = 0x2c68ab4b;
      } while( true );
    }
    func_0x0c4349c0(iRam200b9684,0,0x6334);
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    func_0x0c46f468(0x2c68ad3e,unaff_r11,8);
    func_0x0c0712d4(unaff_r11,unaff_r7 + 0x68);
    uRam200c8d38 = *(undefined4 *)(unaff_r7 + 0x70);
    uRam200c8d44 = *(undefined4 *)(unaff_r7 + 0x7c);
    uRam200c8d40 = *(undefined4 *)(unaff_r7 + 0x78);
    uRam200c8d30 = *(undefined4 *)(unaff_r7 + 0x68);
    uRam200c8d34 = *(undefined4 *)(unaff_r7 + 0x6c);
    uRam200c8d3c = *(undefined4 *)(unaff_r7 + 0x74);
    iVar9 = func_0x0c06e7a6(0x2c68ad4b,0);
    if (iVar9 < 0) {
      func_0x0c06b0e8(6,0x2c68ad5d,0x2c6cd062,0x2c68d2a7);
      func_0x0c3b6c90(0x2c68ad4b);
      func_0x0c46f59c();
      func_0x0c46f540();
      func_0x0c46f504();
      func_0x0c46f4c4();
    }
    else {
      func_0x0c29bc40();
      func_0x0c4370e4(0x2c68ad87,iRam200b9684 + 8,1);
      func_0x0c4370e4(0x2c68ad92,iRam200b9684 + 9,1);
      func_0x0c4370e4(0x2c68ad9e,iRam200b9684 + 0xa0c,1);
      func_0x0c4370e4(0x2c68ada8,iRam200b9684 + 10,0xa02);
      func_0x0c4370e4(0x2c68adb3,iRam200b9684 + 0xde4,0x5550);
      func_0x0c06b0e8(6,0x2c68adba,0x2c6cd062,0x2c68d1ff);
    }
    func_0x0c29bf34();
    iVar9 = *(int *)(iRam200b9684 + 4);
    if (iVar9 == 0) {
      func_0x0c06b0e8(4,0x2c68adcc,0x2c6cd062,0x2c68d1e7);
    }
    else {
      uRam200c9870 = *(undefined2 *)(iVar9 + 200);
      uRam200c9874 = *(undefined2 *)(iVar9 + 0xca);
      uRam200c9876 = *(undefined2 *)(iVar9 + 0xcc);
      uRam200c9878 = *(undefined2 *)(iVar9 + 0xce);
      uRam200c987a = *(undefined2 *)(iVar9 + 0xd0);
      uRam200c987c = *(undefined2 *)(iVar9 + 0xd2);
      uRam200c987e = *(undefined2 *)(iVar9 + 0xd4);
      func_0x0c4718a8(0x200c9884,iVar9 + 0xda,0x20);
      uRam200c9880 = *(undefined4 *)(iVar9 + 0xc4);
      if (*(short *)(iVar9 + 0x17c) != 0) {
        uRam200c98e4 = *(undefined2 *)(iVar9 + 0x17e);
        uRam200c98e6 = *(undefined2 *)(iVar9 + 0x180);
        uRam200c98e8 = *(undefined2 *)(iVar9 + 0x182);
        uRam200c98ea = *(undefined2 *)(iVar9 + 0x184);
        uRam200c98ec = *(undefined2 *)(iVar9 + 0xd4);
      }
      func_0x0c3b4534(0x26,&UNK_0c31c339,0);
      func_0x0c3b4534(0x210003,&UNK_0c31c14d,0);
    }
    uVar4 = uRam2c68cacf;
    uVar10 = uRam2c68cacb;
    puVar20 = (uint *)(unaff_r7 + 0x68);
    iVar9 = 0;
    *puVar20 = *(uint *)(unaff_r5 + 0x67);
    *(undefined4 *)(unaff_r7 + 0x6c) = uVar10;
    *(undefined2 *)(unaff_r7 + 0x70) = uVar4;
    puVar25 = puVar20;
    goto LAB_0c1f3cb2;
  }
  unaff_r4 = 1;
  param_3 = unaff_r8;
  goto LAB_0c1f3a82;
LAB_0c1f3854:
  func_0x0c4349c0(iRam200c933c,0,0x2258);
  func_0x0c45c91c(0x200c8ac8);
  func_0x0c2b30cc();
  if (iRam200c934c == 0) {
    iRam200c934c = func_0x0c3dbca6(0x2c67301c,&UNK_0c333acd);
  }
  if (iRam200c9350 == 0) {
    func_0x0c06b0e8(6,0x2c68ab71,0x2c68ab5f,0x2c68cda4);
    iRam200c9350 = func_0x0c3dbca6(0x2c67a418,&UNK_0c32ff89,0);
    func_0x0c06b0e8(6,0x2c68ab98,0x2c68ab5f,0x2c68cda4);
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
  iVar9 = func_0x0c2a76fc(0x200c9188,8,0x2c68abc0);
  if (iVar9 == 0) {
    func_0x0c06b0e8(4,0x2c68abe1,0x2c6c1982,0x2c68cf8f);
    uRam200c9188 = 0;
    uRam200c918c = 0;
  }
  iVar9 = func_0x0c2a76fc(0x200c9190,1,0x2c68ac14);
  if (iVar9 == 0) {
    func_0x0c06b0e8(4,0x2c68abe1,0x2c6c1982,0x2c68cf8f);
    uRam200c9190 = 0;
  }
  iVar9 = func_0x0c2a76fc(0x200c9194,4,0x2c68ac2c);
  if (iVar9 == 0) {
    func_0x0c06b0e8(4,0x2c68abe1,0x2c6c1982,0x2c68cf8f);
    uRam200c9194 = 0;
  }
  func_0x0c06b0e8(6,0x2c68ac4b,0x2c6c1982,0x2c68cf8f);
  if (uRam200c9194 != 0) {
    uVar10 = func_0x0c2b48ec();
    iVar9 = func_0x0c2a76fc(uRam200c9198,uVar10,0x2c68ac90);
    if (iVar9 == 0) {
      uRam200c9194 = 0;
    }
    else {
      for (uVar7 = 0; uVar7 < uRam200c9194; uVar7 = uVar7 + 1) {
        func_0x0c06b0e8(6,0x2c68acab,0x2c6c1982,0x2c68cf8f);
      }
    }
  }
  func_0x0c2b4adc();
  if (cRam200c9007 == '\0') {
    cRam200c9007 = '\x01';
    func_0x0c3dbca6(0x2c673054,&UNK_0c334f51);
    func_0x0c06b0e8(6,0x2c68acc9,0x2c6c1982,0x2c68d43f);
  }
  if (cRam200c9006 == '\0') {
    cRam200c9006 = '\x01';
    func_0x0c3dbca6(0x2c64afbc,&UNK_0c334fc9);
    func_0x0c06b0e8(6,0x2c68acea,0x2c6c1982,0x2c68d264);
  }
  unaff_r11 = (undefined4 *)(unaff_r7 + 0x28);
  func_0x0c4349c0(unaff_r11,0,0x40);
  unaff_r8 = (byte *)(uint)bRam200c8aca;
  func_0x0c4349c0(unaff_r7 + 0x68,0,0x60);
  *(undefined1 *)(unaff_r7 + 0x68) = 5;
  *(undefined1 *)(unaff_r7 + 0x70) = 0x11;
  *(bool *)(unaff_r7 + 0x4e) = unaff_r8 == (byte *)0x1;
  *(undefined4 *)(unaff_r7 + 0x74) = *unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x30);
  *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x5c);
  *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 100);
  func_0x0c2f40fc(unaff_r7 + 0x68);
  func_0x0c06b0e8(6,0x2c68ad05,0x2c6c1982,0x2c68d05b);
  func_0x0c2a776c();
  if (iRam200c8d74 == 0) goto code_r0x0c1f3a66;
  goto LAB_0c1f3aaa;
code_r0x0c1f3a66:
  iRam200c8d74 = 1;
  unaff_r9 = 0x2c68d15b;
  unaff_r10 = 0x2c68ad23;
  *(undefined2 *)(unaff_r7 + 0x68) = 0x908;
  unaff_r6 = (byte *)(unaff_r7 + 0x68);
  unaff_r4 = 0;
  param_3 = &UNK_0c335e15;
LAB_0c1f3a82:
  param_2 = (uint)*unaff_r6;
  param_4 = 0;
  param_1 = 8;
  unaff_r6 = unaff_r6 + 1;
  unaff_r8 = param_3;
  goto code_r0x0c1f3a8c;
LAB_0c1f3cb2:
  do {
    uVar7 = *puVar25;
    *(uint *)(unaff_r7 + 0x14) = (uint)(byte)uVar7;
    iVar8 = func_0x0c3e9fd8(10,(uint)(byte)uVar7,&UNK_0c321809,0);
    if (iVar8 == 0) {
      func_0x0c06b0e8(3,0x2c68ade2,0x2c6cd062,0x2c68d0a1);
    }
    else {
      piVar11 = (int *)func_0x0c1d7e94(0x200a1e54);
      if (piVar11 == (int *)0x0) {
        func_0x0c06b0e8(3,0x2c68ae01,0x2c6cd062,0x2c68d0a1);
        func_0x0c3e6f20(iVar8);
        break;
      }
      *piVar11 = iVar8;
    }
    iVar9 = iVar9 + 1;
    puVar25 = (uint *)((int)puVar25 + 1);
  } while (iVar9 != 10);
  iRam200c9380 = FUN_0c1da288(&UNK_0c31c495,900000,0);
  *(byte *)(iRam200c9380 + 0x14) = *(byte *)(iRam200c9380 + 0x14) | 1;
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c31ab39,0);
  func_0x0c3dbca6(0x2c673054,&UNK_0c31c0c9,0);
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68d3d8);
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68d382);
  iVar9 = func_0x0c2cb04c();
  if (iVar9 != 0) {
    func_0x0c06b0e8(3,0x2c68ae1b,0x2c6526b4,0x2c68d382);
  }
  iVar9 = func_0x0c0649a4(0x200c90d0,0,1);
  if (iVar9 != 0) {
    func_0x0c06b0e8(3,0x2c68ae39,0x2c6526b4,0x2c68d382);
  }
  iVar9 = 0;
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68d08c);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  func_0x0c4349c0(puVar20,0,0x44);
  iRam200c8d90 = func_0x0c3b72fc(0x20);
  if (iRam200c8d90 == 0) {
    uVar10 = 0x2c63b1de;
LAB_0c1f3e84:
    func_0x0c06b0e8(3,uVar10,0x2c6526b4,0x2c68d08c);
LAB_0c1f3e8a:
    func_0x0c06b0e8(3,0x2c68afad,0x2c6526b4,0x2c68d08c);
    func_0x0c46fedc(iRam200c8d90);
    uVar10 = 3;
    uVar16 = 0x2c68d382;
    uVar13 = 0x2c68afbd;
  }
  else {
    iVar14 = func_0x0c2c8dfc(unaff_r7 + 0x1c);
    iVar8 = iVar9;
    if (iVar14 < 0) {
      uVar10 = 0x2c68ae73;
      goto LAB_0c1f3e84;
    }
    for (; iVar8 < *(int *)(unaff_r7 + 0x1c); iVar8 = iVar8 + 1) {
      if (iVar9 != 0) {
        func_0x0c070790(iVar9);
      }
      iVar9 = func_0x0c2c942c(iVar8);
      if (iVar9 == 0) {
        uVar10 = 0x2c63b1de;
LAB_0c1f3fa8:
        func_0x0c06b0e8(3,uVar10,0x2c6526b4,0x2c68d08c);
      }
      else {
        func_0x0c06b0e8(6,0x2c68aeaf,0x2c6526b4,0x2c68d08c);
        iVar14 = func_0x0c2c8b1c(iVar9,puVar20);
        if (iVar14 < 0) {
          uVar10 = 0x2c68ae73;
          goto LAB_0c1f3fa8;
        }
        func_0x0c06b0e8(6,0x2c68aeff,0x2c6526b4,0x2c68d08c);
        if (5 < *(int *)(unaff_r7 + 0x9c)) {
          uVar10 = 0x2c68af22;
          goto LAB_0c1f3fa8;
        }
        iVar14 = func_0x0c07110c(1,0x28);
        *(int *)(unaff_r7 + 0xc) = iVar14 + -8;
        iVar17 = 0;
        *(int *)(unaff_r7 + 0x14) = iVar14;
        puVar25 = puVar20;
        while( true ) {
          *(int *)(unaff_r7 + 0x10) = iVar17;
          if (*(int *)(unaff_r7 + 0x9c) <= *(int *)(unaff_r7 + 0x10)) break;
          func_0x0c06b0e8(6,0x2c68af4e,0x2c6526b4,0x2c68d08c);
          bVar2 = *(byte *)((int)puVar25 + 0x39);
          *(uint *)(unaff_r7 + 4) = (uint)(byte)puVar25[0xe];
          *(uint *)(unaff_r7 + 8) = (uint)bVar2;
          uVar10 = func_0x0c06756c(iVar9);
          uVar13 = *(undefined4 *)(unaff_r7 + 4);
          unaff_r11[1] = *(undefined4 *)(unaff_r7 + 8);
          *unaff_r11 = 0;
          unaff_r11[0xb] = uVar10;
          unaff_r11[0xc] = &UNK_0c348d81;
          unaff_r11[2] = uVar13;
          *(undefined4 **)(unaff_r7 + 0x20) = unaff_r11;
          *(undefined4 *)(unaff_r7 + 0x24) = 0x101;
          uVar28 = func_0x0c3ba268(unaff_r7 + 0x20);
          puVar1 = (undefined8 *)(*(int *)(unaff_r7 + 0xc) + 8);
          *puVar1 = uVar28;
          *(undefined8 **)(unaff_r7 + 0xc) = puVar1;
          iVar17 = *(int *)(unaff_r7 + 0x10) + 1;
          puVar25 = (uint *)((int)puVar25 + 2);
        }
        iVar14 = func_0x0c3b7058(iRam200c8d90,iVar9,*(undefined4 *)(unaff_r7 + 0x14));
        if (iVar14 < 0) {
          func_0x0c064120();
          func_0x0c06b0e8(3,0x2c68af87,0x2c6526b4,0x2c68d08c);
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            func_0x0c070790(*(int *)(unaff_r7 + 0x14));
          }
          iVar8 = -1;
          goto LAB_0c1f405c;
        }
      }
    }
    if (iVar9 != 0) {
      iVar8 = 0;
LAB_0c1f405c:
      func_0x0c070790(iVar9);
      if (iVar8 == 0) goto LAB_0c1f4068;
      goto LAB_0c1f3e8a;
    }
LAB_0c1f4068:
    uVar10 = 6;
    uVar16 = 0x2c68d08c;
    uVar13 = 0x2c648f93;
  }
  func_0x0c06b0e8(uVar10,uVar13,0x2c6526b4,uVar16);
  *puVar20 = (uint)&UNK_0c1a08ed;
  *(undefined **)(unaff_r7 + 0x6c) = &UNK_0c34df1d;
  *(undefined **)(unaff_r7 + 0x70) = &UNK_0c281ab1;
  *(undefined **)(unaff_r7 + 0x74) = &UNK_0c34de59;
  func_0x0c4e1df0(*puVar20,*(undefined4 *)(unaff_r7 + 0x6c),*(undefined4 *)(unaff_r7 + 0x70),
                  *(undefined4 *)(unaff_r7 + 0x74));
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68d382);
  func_0x0c06b0e8(7,0x2c652aff,0x2c68d4e5);
  uRam200bd17a = 1;
  uRam200bd21a = 1;
  iVar9 = func_0x0c122088(0x200bd12c,0x2c652b0c);
  if (iVar9 == -1) {
    uVar10 = 0x2f6;
LAB_0c1f40c6:
    func_0x0c06b0e8(7,0x2c652b19,0x2c68d4b2,uVar10);
LAB_0c1f40d0:
    func_0x0c06b0e8(7,0x2c68afe1,0x2c68d4e5);
  }
  else {
    iVar9 = func_0x0c122088(0x200bd1cc,0x2c652b32);
    if (iVar9 == -1) {
      uVar10 = 0x2fc;
      goto LAB_0c1f40c6;
    }
    func_0x0c0649a4(0x200bd26c,0,1);
    if (iVar9 < 0) goto LAB_0c1f40d0;
    func_0x0c068350(puVar20,0x10,0x2c7aa951,0x200bd0d4);
    *unaff_r11 = 0x2c68aff3;
    unaff_r11[1] = puVar20;
    unaff_r11[2] = 0;
    func_0x0c2cfbdc(3,unaff_r11);
  }
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68d27f);
  uRam200c90cc = func_0x0c3b4534(10,&UNK_0c34d48d,0);
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c34d789,0);
  func_0x0c3b4534(0x1e0001,&UNK_0c34d625,0);
  func_0x0c3b4534(0x1e0005,&UNK_0c34d6f5,0);
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68d27f);
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cd74);
  uVar10 = func_0x0c3002bc(0x2c652b32,0x443);
  uRam200a1e94 = uVar10;
  func_0x0c4349c0(puVar20,0,0x18);
  *(byte *)puVar20 = 5;
  *(undefined4 *)(unaff_r7 + 0x6c) = uVar10;
  iVar9 = func_0x0c3e9c34(puVar20,0,&UNK_0c350dd1);
  if (iVar9 == 0) {
    func_0x0c083370(uRam200a1e94);
    func_0x0c06b0e8(6,0x2c68b000,0x2c6526b4,0x2c68cd74);
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68cd74);
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cdf7);
  puVar25 = puVar20;
  puVar5 = (uint *)0x2c68cad1;
  do {
    puVar18 = puVar5;
    puVar15 = puVar25;
    uVar7 = puVar18[1];
    *puVar15 = *puVar18;
    puVar15[1] = uVar7;
    puVar25 = puVar15 + 2;
    puVar5 = puVar18 + 2;
  } while (puVar18 + 2 != (uint *)0x2c68cae1);
  iVar9 = 0;
  uVar7 = puVar18[3];
  bVar2 = *(byte *)((int)puVar18 + 0xe);
  puVar15[2] = uRam2c68cae1;
  *(short *)(puVar15 + 3) = (short)uVar7;
  *(byte *)((int)puVar15 + 0xe) = bVar2;
  puVar25 = puVar20;
  do {
    uVar7 = *puVar25;
    *(uint *)(unaff_r7 + 0x14) = (uint)(byte)uVar7;
    iVar8 = func_0x0c3e9fd8(5,(uint)(byte)uVar7,&UNK_0c3519f9,0);
    if (iVar8 == 0) {
      func_0x0c06b0e8(3,0x2c68b02f,0x2c6526b4,0x2c68cdf7);
    }
    else {
      piVar11 = (int *)func_0x0c1d7e94(0x200a28a0);
      if (piVar11 == (int *)0x0) {
        func_0x0c3e6f20(iVar8);
        goto LAB_0c1f4386;
      }
      *piVar11 = iVar8;
    }
    iVar9 = iVar9 + 1;
    puVar25 = (uint *)((int)puVar25 + 1);
  } while (iVar9 != 0x17);
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68cdf7);
LAB_0c1f4386:
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cf36);
  *puVar20 = 0;
  iVar9 = func_0x0c2c8bb4(puVar20);
  if (iVar9 != -1) {
    if (*puVar20 == 0) {
      uVar13 = 0x2c652ea3;
      uVar10 = 0x2c64fef1;
LAB_0c1f43ae:
      func_0x0c06b0e8(3,uVar10,0x2c68d390,uVar13);
    }
    else {
      iVar9 = func_0x0c11f9fc(0x200bd12c,0x19);
      if (iVar9 < 0) {
        uVar13 = 0x2c68b04a;
        uVar10 = 0x2c650961;
        goto LAB_0c1f43ae;
      }
    }
    func_0x0c06b0e8(6,0x2c68b086,0x2c6526b4,0x2c68cf36);
  }
  iVar9 = func_0x0c4e1ccc();
  func_0x0c06b0e8(6,0x2c68b095,0x2c6526b4,0x2c68d3d8);
  if (iVar9 != 0) {
    uRam200bb800 = 1;
    iVar9 = func_0x0c11f9fc(iRam200c90c8 + 0x58,0x1f,0x200a1e90);
    if (iVar9 < 0) {
      func_0x0c06b0e8(3,0x2c68b0b6,0x2c6526b4,0x2c68d3d8);
    }
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68d3d8);
  func_0x0c4349f0(0x200c9054,0x200c8d04,0x20);
  func_0x0c2a757c(0x2c68b0d8,&UNK_0c3274b1,0x200c8d04,0x20);
  iVar9 = func_0x0c2a76fc(0x200c8d00,4,0x2c68b0e4);
  if (iVar9 == 0) {
    func_0x0c2a8db4(0x200c8d00,4,0x2c68b0e4);
  }
  iVar9 = func_0x0c2a76fc(0x200c8d24,4,0x2c68b0fe);
  if (iVar9 == 0) {
    func_0x0c2a8db4(0x200c8d24,4,0x2c68b0fe);
  }
  iVar9 = func_0x0c2a76fc(0x200c9918,4,0x2c68b119);
  if (iVar9 == 0) {
    func_0x0c2a8db4(0x200c9918,4,0x2c68b119);
  }
  iVar9 = func_0x0c2a76fc(0x200c8b4c,4,0x2c68b134);
  if (iVar9 == 0) {
    func_0x0c2a8db4(0x200c8b4c,4,0x2c68b134);
  }
  iVar9 = func_0x0c2a76fc(0x200c9500,1,0x2c68b14e);
  if (iVar9 == 0) {
    func_0x0c2a8db4(0x200c9500,1,0x2c68b14e);
  }
  iVar9 = func_0x0c3dbca6(0x2c673054,&UNK_0c329455,0);
  if (iVar9 == 0) {
    func_0x0c06b0e8(3,0x2c68a983,0x2c6d0b82,0x2c68d353);
  }
  else {
    piVar11 = (int *)func_0x0c1d7e94(0x200a1e6c);
    if (piVar11 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c68ae01,0x2c6d0b82,0x2c68d353);
      func_0x0c3e6f20(iVar9);
    }
    else {
      *piVar11 = iVar9;
    }
  }
  func_0x0c2a776c();
  func_0x0c2a776c();
  if (cRam200c8d70 == '\0') {
    cRam200c8d70 = '\x01';
    *(undefined2 *)puVar20 = 0xf0e;
    bVar27 = false;
    puVar25 = puVar20;
    do {
      uVar7 = *puVar25;
      *(uint *)(unaff_r7 + 0x14) = (uint)(byte)uVar7;
      iVar9 = func_0x0c3e9fd8(8,(uint)(byte)uVar7,&UNK_0c32e495,0);
      if (iVar9 == 0) {
        func_0x0c06b0e8(3,0x2c68a91d,0x2c68b163,0x2c68ce77);
      }
      else {
        piVar11 = (int *)func_0x0c1d7e94(0x200a1e60);
        if (piVar11 == (int *)0x0) {
          func_0x0c06b0e8(3,0x2c68ae01,0x2c68b163,0x2c68ce77);
          func_0x0c3e6f20(iVar9);
          break;
        }
        *piVar11 = iVar9;
      }
      if (bVar27) break;
      bVar27 = true;
      puVar25 = (uint *)((int)puVar25 + 1);
    } while( true );
  }
  func_0x0c45c8c8(0x200c930e);
  bVar27 = false;
  *puVar20 = 0x2c63c580;
  *(undefined4 *)(unaff_r7 + 0x6c) = 0x2c673054;
  puVar25 = puVar20;
LAB_0c1f456c:
  uVar7 = *puVar25;
  *(uint *)(unaff_r7 + 0x14) = uVar7;
  iVar9 = func_0x0c3dbca6(uVar7,&UNK_0c32fb89,0);
  if (iVar9 == 0) {
    func_0x0c06b0e8(3,0x2c68a983,0x2c68b163,0x2c68cddb);
LAB_0c1f4590:
    if (bVar27) goto LAB_0c1f468a;
    bVar27 = true;
    puVar25 = puVar25 + 1;
    goto LAB_0c1f456c;
  }
  piVar11 = (int *)func_0x0c1d7e94(0x200a1e78);
  if (piVar11 != (int *)0x0) {
    *piVar11 = iVar9;
    goto LAB_0c1f4590;
  }
  func_0x0c06b0e8(3,0x2c68ae01,0x2c68b163,0x2c68cddb);
  func_0x0c3e6f20(iVar9);
LAB_0c1f468a:
  func_0x0c06b0e8(3,0x2c68b186,0x2c68b171,0x2c68d029);
  for (iVar9 = iRam200a28bc; iVar9 != 0; iVar9 = *(int *)(iVar9 + iRam200a28b8 + 4)) {
    iVar8 = (**(code **)(iRam200a1de8 + 0xc))(iVar9);
    if (iVar8 != 0) {
      func_0x0c2247ec(*(undefined2 *)(iVar8 + 0x10));
      (*pcRam200a1df8)(iVar8);
    }
  }
  iRam200c9074 = func_0x0c3b4534(0xf,&UNK_0c30210d,0,0);
  if (iRam200c9074 == 0) {
    func_0x0c06b0e8(3,0x2c68b1ad,0x2c624167,0x2c68d029);
  }
  iVar9 = func_0x0c41d95c(0x2c68b1d1,0);
  if (iVar9 != 0) {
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
  iVar9 = func_0x0c41d95c(0x2c68b1e9,0);
  func_0x0c06b0e8(6,0x2c68b20b,0x2c68b1ff,0x2c68d029);
  uVar10 = extraout_r1;
  if ((iVar9 != 0) && (iRam200c9348 == 0)) {
    func_0x0c251cfc();
    uVar10 = extraout_r1_00;
  }
  lVar29 = func_0x0c41d90c(0x2c68b22a,uVar10,0xffffffff,0xffffffff);
  iVar8 = (int)((ulonglong)lVar29 >> 0x20);
  uVar7 = (uint)lVar29;
  iVar9 = func_0x0c41d95c(0x2c68b246,0xffffffff);
  func_0x0c06b0e8(6,0x2c68b257,0x2c68b1ff,0x2c68d029);
  if ((lVar29 != -1) && (iVar9 != -1)) {
    func_0x0c03b094(0,puVar20);
    uVar12 = *puVar20;
    iVar14 = *(int *)(unaff_r7 + 0x6c);
    uVar19 = iVar9 * 0xe10;
    iVar17 = iVar8 + ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar19,uVar7);
    bVar27 = uVar12 < uVar19 + uVar7;
    if ((int)((iVar14 - iVar17) - (uint)bVar27) < 0 !=
        (SBORROW4(iVar14,iVar17) != SBORROW4(iVar14 - iVar17,(uint)bVar27))) {
      iVar8 = func_0x0c486984(uVar12 - uVar7,(iVar14 - iVar8) - (uint)(uVar12 < uVar7),0xffffffc4,
                              0xffffffff);
      func_0x0c06b0e8(6,0x2c68b27f,0x2c68b1ff,0x2c68d029);
      func_0x0c3e1900(iVar9 * 0x3c + iVar8);
    }
  }
  iVar9 = 0;
  func_0x0c066740(0x200c9670,0x1fc);
  uRam200c9868 = 0;
  func_0x0c283e78(0x200c9694);
  func_0x0c283ebc(0x200c9828);
  *puVar20 = 0x3b3a2f2e;
  *(undefined2 *)(unaff_r7 + 0x6c) = 0x3d3c;
  do {
    iVar8 = func_0x0c3e9fd8(2,(byte)*puVar20,&UNK_0c30a051,0);
    if (iVar8 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c68b293,0x2c68cf74);
    }
    iVar9 = iVar9 + 1;
    puVar20 = (uint *)((int)puVar20 + 1);
  } while (iVar9 != 6);
  iVar9 = func_0x0c41d95c(0x2c68b2a4,0);
  if (iVar9 != 0) {
    iVar9 = 1;
  }
  uRam200c8ff0 = (undefined1)iVar9;
  iVar9 = func_0x0c41d95c(0x2c68b2c8,0);
  if (iVar9 != 0) {
    iVar9 = 1;
  }
  uRam200c8ff1 = (undefined1)iVar9;
  func_0x0c06b0e8(6,0x2c68b2fb,0x2c68b2ed,0x2c68d029);
  if (iRam200c9910 == 0) {
    func_0x0c06b0e8(6,0x2c68b346,0x2c6b1b91,0x2c68ce6a);
    iRam200c9910 = func_0x0c3dbca6(0x2c67c6f0,&UNK_0c2b5791,0);
    func_0x0c06b0e8(6,0x2c68b373,0x2c6b1b91,0x2c68ce6a);
  }
  func_0x0c237618();
  func_0x0c3e9fd8(0x17,3,&UNK_0c2ba331,0);
  func_0x0c3e9fd8(0x17,4,&UNK_0c2ba331,0);
  func_0x0c3e9fd8(0x17,8,&UNK_0c2ba925,0);
  puVar6 = (undefined4 *)(unaff_r7 + 0x68);
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c2b75e9,0);
  *puVar6 = 0;
  func_0x0c4349c0(unaff_r7 + 0x6c,0,0xfb);
  iVar9 = func_0x0c41d7c0(0x2c643b43,puVar6,0);
  if (iVar9 < 0) {
    func_0x0c06b0e8(3,0x2c68b3a3,0x2c68b399,0x2c68cc4e);
  }
  else {
    *(undefined1 *)(unaff_r7 + 0x166) = 0;
    iVar9 = func_0x0c065b16(puVar6);
    func_0x0c06b0e8(6,0x2c68b3d2,0x2c68b399,0x2c68cc4e);
    if (-1 < iVar9 << 0x1b) {
      uVar10 = 1;
      goto LAB_0c1f491a;
    }
  }
  uVar10 = 0;
LAB_0c1f491a:
  func_0x0c2375c0(uVar10);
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
  iVar8 = func_0x0c2cf0a8(0x200a1e84,1);
  iVar9 = iRam200a1e8c;
  if (iVar8 != 0) {
    for (; iVar9 != 0; iVar9 = *(int *)(iVar9 + iRam200a1e84)) {
      *(undefined4 *)(iVar9 + 0x38) = 5;
      *(undefined4 *)(iVar9 + 0x3c) = 0;
      *(undefined1 *)(iVar9 + 0x48) = 1;
      func_0x0c2cf414(iVar9,0);
    }
  }
  iVar8 = func_0x0c2cf0a8(0x200a28ac,0);
  iVar9 = iRam200a28b4;
  if (iVar8 != 0) {
    for (; iVar9 != 0; iVar9 = *(int *)(iVar9 + iRam200a28ac)) {
      *(undefined4 *)(iVar9 + 0x38) = 5;
      *(undefined4 *)(iVar9 + 0x3c) = 0;
      *(undefined1 *)(iVar9 + 0x48) = 1;
      func_0x0c2cf414(iVar9,0);
      if ((*(char *)(iVar9 + 0x14) != '\x0f') && (*(char *)(iVar9 + 0x21) != '\x02')) {
        func_0x0c46e9f0(iVar9);
      }
    }
  }
  *puVar6 = 0x14111213;
  iVar9 = 0;
  *(undefined2 *)(unaff_r7 + 0x6c) = 0xe0f;
  puVar26 = puVar6;
  do {
    iVar8 = func_0x0c3e9fd8(0x11,*(undefined1 *)puVar26,&UNK_0c353e05,0);
    if (iVar8 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c68b3f7,0x2c68cf58);
    }
    iVar9 = iVar9 + 1;
    puVar26 = (undefined4 *)((int)puVar26 + 1);
  } while (iVar9 != 6);
  iVar9 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c34f4e5,0);
  if (iVar9 == 0) {
    func_0x0c06b0e8(3,0x2c68b405,0x2c68b3f7,0x2c68d4a3);
  }
  if (cRam200c8da0 == '\0') {
    uRam200c8d9c = func_0x0c24a7f8();
    uRam200c8d9d = func_0x0c24a7f8(1);
    uRam200c8d9e = func_0x0c24a7f8(2);
    uRam200c8d9f = func_0x0c24a7f8(3);
    cRam200c8da0 = '\x01';
    func_0x0c06b0e8(6,0x2c68b45e,0x2c68b424,0x2c68cf1e);
  }
  else {
    func_0x0c06b0e8(6,0x2c68b432,0x2c68b424,0x2c68cf1e);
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
  uVar10 = uRam200c8d8c;
  func_0x0c09993c(uRam200c8d8c,0x200c8f98);
  func_0x0c09993c(uVar10,0x200c8f40);
  bVar27 = false;
  uRam200c8d84 = 0x200c8d84;
  uRam200c8d88 = 0x200c8d84;
  func_0x0c2d7868();
  func_0x0c3b4534(0xf0003,&UNK_0c3578fd,0);
  *(undefined2 *)puVar6 = 0x402c;
  while( true ) {
    iVar9 = func_0x0c3e9fd8(2,*(undefined1 *)puVar6,&UNK_0c362e71,0);
    if (iVar9 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c6e7f47,0x2c68d1d7);
    }
    if (bVar27) break;
    bVar27 = true;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  func_0x0c2e6b90();
  func_0x0c06b0e8(6,0x2c68b4d8,0x2c6e7f47,0x2c68d1d7);
  iVar9 = func_0x0c2e6b90();
  if (iVar9 == 2) {
    func_0x0c2247ec(0x3d);
  }
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c363041,0);
  func_0x0c06b0e8(6,0x2c68b4fe,0x2c68b4f3,0x2c68cf43);
  func_0x0c3e9fd8(8,0x53,&UNK_0c3673a5,0);
  return;
}


