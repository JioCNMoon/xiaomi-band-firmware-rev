// netlink_monitor_context_create @ 0xc1f3f70  (thumb)

void netlink_monitor_context_create(void)

{
  undefined8 *puVar1;
  byte bVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int extraout_r1;
  undefined4 uVar9;
  uint uVar10;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  undefined4 *puVar19;
  int unaff_r5;
  undefined1 *puVar20;
  int *unaff_r7;
  int iVar21;
  uint *puVar22;
  undefined4 *puVar23;
  undefined4 *unaff_r11;
  bool bVar24;
  undefined8 uVar25;
  longlong lVar26;
  
  puVar20 = &stack0x000001cc;
  iVar21 = unaff_r7[4];
  iVar7 = unaff_r7[1] + *unaff_r7;
  uVar12 = (uint)puVar20 >> 0x10;
  puVar18 = (uint *)(uVar12 - 1);
  do {
    if (unaff_r5 != 0) {
      func_0x0c070790(unaff_r5,iVar7);
    }
    unaff_r5 = func_0x0c2c942c(puVar20);
    if (unaff_r5 == 0) {
      uVar8 = 0x2c63b1de;
LAB_0c1f3fa8:
      func_0x0c06b0e8(3,uVar8);
      iVar7 = extraout_r1;
    }
    else {
      func_0x0c06b0e8(6,0x2c68aeaf);
      iVar7 = func_0x0c2c8b1c(unaff_r5,puVar18);
      if (iVar7 < 0) {
        uVar8 = 0x2c68ae73;
        goto LAB_0c1f3fa8;
      }
      func_0x0c06b0e8(6,0x2c68aeff);
      if (5 < *(int *)(uVar12 + 0x33)) {
        uVar8 = 0x2c68af22;
        goto LAB_0c1f3fa8;
      }
      iVar7 = func_0x0c07110c(1,0x28);
      *(int *)(iVar21 + 0xc) = iVar7 + -8;
      iVar4 = 0;
      *(int *)(iVar21 + 0x14) = iVar7;
      puVar22 = puVar18;
      while( true ) {
        *(int *)(iVar21 + 0x10) = iVar4;
        if (*(int *)(uVar12 + 0x33) <= *(int *)(iVar21 + 0x10)) break;
        func_0x0c06b0e8(6,0x2c68af4e);
        bVar2 = *(byte *)((int)puVar22 + 0x39);
        *(uint *)(iVar21 + 4) = (uint)(byte)puVar22[0xe];
        *(uint *)(iVar21 + 8) = (uint)bVar2;
        uVar8 = func_0x0c06756c(unaff_r5);
        uVar9 = *(undefined4 *)(iVar21 + 4);
        unaff_r11[1] = *(undefined4 *)(iVar21 + 8);
        *unaff_r11 = 0;
        unaff_r11[0xb] = uVar8;
        unaff_r11[0xc] = &UNK_0c348d81;
        unaff_r11[2] = uVar9;
        *(undefined4 **)(iVar21 + 0x20) = unaff_r11;
        *(undefined4 *)(iVar21 + 0x24) = 0x101;
        uVar25 = func_0x0c3ba268(iVar21 + 0x20);
        puVar1 = (undefined8 *)(*(int *)(iVar21 + 0xc) + 8);
        *puVar1 = uVar25;
        *(undefined8 **)(iVar21 + 0xc) = puVar1;
        iVar4 = *(int *)(iVar21 + 0x10) + 1;
        puVar22 = (uint *)((int)puVar22 + 2);
      }
      uVar25 = func_0x0c3b7058(uRam200c8d90,unaff_r5,*(undefined4 *)(iVar21 + 0x14));
      iVar7 = (int)((ulonglong)uVar25 >> 0x20);
      if ((int)uVar25 < 0) {
        func_0x0c064120();
        func_0x0c06b0e8(3,0x2c68af87,0x2c6526b4,0x2c68d08c);
        if (*(int *)(iVar21 + 0x14) != 0) {
          func_0x0c070790(*(int *)(iVar21 + 0x14));
        }
        iVar7 = -1;
        goto LAB_0c1f405c;
      }
    }
    puVar20 = puVar20 + 1;
  } while ((int)puVar20 < *(int *)(iVar21 + 0x1c));
  if (unaff_r5 == 0) {
LAB_0c1f4068:
    uVar8 = 6;
    uVar14 = 0x2c68d08c;
    uVar9 = 0x2c648f93;
  }
  else {
    iVar7 = 0;
LAB_0c1f405c:
    func_0x0c070790(unaff_r5);
    if (iVar7 == 0) goto LAB_0c1f4068;
    func_0x0c06b0e8(3,0x2c68afad,0x2c6526b4,0x2c68d08c);
    func_0x0c46fedc(uRam200c8d90);
    uVar8 = 3;
    uVar14 = 0x2c68d382;
    uVar9 = 0x2c68afbd;
  }
  func_0x0c06b0e8(uVar8,uVar9,0x2c6526b4,uVar14);
  *puVar18 = (uint)&UNK_0c1a08ed;
  *(undefined **)(uVar12 + 3) = &UNK_0c34df1d;
  *(undefined **)(uVar12 + 7) = &UNK_0c281ab1;
  *(undefined **)(uVar12 + 0xb) = &UNK_0c34de59;
  func_0x0c4e1df0(*puVar18,*(undefined4 *)(uVar12 + 3),*(undefined4 *)(uVar12 + 7),
                  *(undefined4 *)(uVar12 + 0xb));
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68d382);
  func_0x0c06b0e8(7,0x2c652aff,0x2c68d4e5);
  uRam200bd17a = 1;
  uRam200bd21a = 1;
  iVar7 = func_0x0c122088(0x200bd12c,0x2c652b0c);
  if (iVar7 == -1) {
    uVar8 = 0x2f6;
LAB_0c1f40c6:
    func_0x0c06b0e8(7,0x2c652b19,0x2c68d4b2,uVar8);
LAB_0c1f40d0:
    func_0x0c06b0e8(7,0x2c68afe1,0x2c68d4e5);
  }
  else {
    iVar7 = func_0x0c122088(0x200bd1cc,0x2c652b32);
    if (iVar7 == -1) {
      uVar8 = 0x2fc;
      goto LAB_0c1f40c6;
    }
    func_0x0c0649a4(0x200bd26c,0,1);
    if (iVar7 < 0) goto LAB_0c1f40d0;
    func_0x0c068350(puVar18,0x10,0x2c7aa951,0x200bd0d4);
    *unaff_r11 = 0x2c68aff3;
    unaff_r11[1] = puVar18;
    unaff_r11[2] = 0;
    func_0x0c2cfbdc(3);
  }
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68d27f);
  uRam200c90cc = func_0x0c3b4534(10,&UNK_0c34d48d,0);
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c34d789,0);
  func_0x0c3b4534(0x1e0001,&UNK_0c34d625,0);
  func_0x0c3b4534(0x1e0005,&UNK_0c34d6f5,0);
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68d27f);
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cd74);
  uVar8 = func_0x0c3002bc(0x2c652b32,0x443);
  uRam200a1e94 = uVar8;
  func_0x0c4349c0(puVar18,0,0x18);
  *(byte *)puVar18 = 5;
  *(undefined4 *)(uVar12 + 3) = uVar8;
  iVar7 = func_0x0c3e9c34(puVar18,0,&UNK_0c350dd1);
  if (iVar7 == 0) {
    func_0x0c083370(uRam200a1e94);
    func_0x0c06b0e8(6,0x2c68b000,0x2c6526b4,0x2c68cd74);
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68cd74);
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cdf7);
  puVar22 = puVar18;
  puVar3 = (uint *)0x2c68cad1;
  do {
    puVar15 = puVar3;
    puVar13 = puVar22;
    uVar10 = puVar15[1];
    *puVar13 = *puVar15;
    puVar13[1] = uVar10;
    puVar22 = puVar13 + 2;
    puVar3 = puVar15 + 2;
  } while (puVar15 + 2 != (uint *)0x2c68cae1);
  iVar7 = 0;
  uVar10 = puVar15[3];
  bVar2 = *(byte *)((int)puVar15 + 0xe);
  puVar13[2] = uRam2c68cae1;
  *(short *)(puVar13 + 3) = (short)uVar10;
  *(byte *)((int)puVar13 + 0xe) = bVar2;
  puVar22 = puVar18;
  do {
    uVar10 = *puVar22;
    *(uint *)(iVar21 + 0x14) = (uint)(byte)uVar10;
    iVar4 = func_0x0c3e9fd8(5,(uint)(byte)uVar10,&UNK_0c3519f9,0);
    if (iVar4 == 0) {
      func_0x0c06b0e8(3,0x2c68b02f,0x2c6526b4,0x2c68cdf7);
    }
    else {
      piVar5 = (int *)func_0x0c1d7e94(0x200a28a0);
      if (piVar5 == (int *)0x0) {
        func_0x0c3e6f20(iVar4);
        goto LAB_0c1f4386;
      }
      *piVar5 = iVar4;
    }
    iVar7 = iVar7 + 1;
    puVar22 = (uint *)((int)puVar22 + 1);
  } while (iVar7 != 0x17);
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68cdf7);
LAB_0c1f4386:
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cf36);
  *puVar18 = 0;
  iVar7 = func_0x0c2c8bb4(puVar18);
  if (iVar7 != -1) {
    if (*puVar18 == 0) {
      uVar9 = 0x2c652ea3;
      uVar8 = 0x2c64fef1;
LAB_0c1f43ae:
      func_0x0c06b0e8(3,uVar8,0x2c68d390,uVar9);
    }
    else {
      iVar7 = func_0x0c11f9fc(0x200bd12c,0x19);
      if (iVar7 < 0) {
        uVar9 = 0x2c68b04a;
        uVar8 = 0x2c650961;
        goto LAB_0c1f43ae;
      }
    }
    func_0x0c06b0e8(6,0x2c68b086,0x2c6526b4,0x2c68cf36);
  }
  iVar7 = func_0x0c4e1ccc();
  func_0x0c06b0e8(6,0x2c68b095,0x2c6526b4,0x2c68d3d8);
  if (iVar7 != 0) {
    uRam200bb800 = 1;
    iVar7 = func_0x0c11f9fc(iRam200c90c8 + 0x58,0x1f,0x200a1e90);
    if (iVar7 < 0) {
      func_0x0c06b0e8(3,0x2c68b0b6,0x2c6526b4,0x2c68d3d8);
    }
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68d3d8);
  func_0x0c4349f0(0x200c9054,0x200c8d04,0x20);
  func_0x0c2a757c(0x2c68b0d8,&UNK_0c3274b1,0x200c8d04,0x20);
  iVar7 = func_0x0c2a76fc(0x200c8d00,4,0x2c68b0e4);
  if (iVar7 == 0) {
    func_0x0c2a8db4(0x200c8d00,4,0x2c68b0e4);
  }
  iVar7 = func_0x0c2a76fc(0x200c8d24,4,0x2c68b0fe);
  if (iVar7 == 0) {
    func_0x0c2a8db4(0x200c8d24,4,0x2c68b0fe);
  }
  iVar7 = func_0x0c2a76fc(0x200c9918,4,0x2c68b119);
  if (iVar7 == 0) {
    func_0x0c2a8db4(0x200c9918,4,0x2c68b119);
  }
  iVar7 = func_0x0c2a76fc(0x200c8b4c,4,0x2c68b134);
  if (iVar7 == 0) {
    func_0x0c2a8db4(0x200c8b4c,4,0x2c68b134);
  }
  iVar7 = func_0x0c2a76fc(0x200c9500,1,0x2c68b14e);
  if (iVar7 == 0) {
    func_0x0c2a8db4(0x200c9500,1,0x2c68b14e);
  }
  iVar7 = func_0x0c3dbca6(0x2c673054,&UNK_0c329455,0);
  if (iVar7 == 0) {
    func_0x0c06b0e8(3,0x2c68a983,0x2c6d0b82,0x2c68d353);
  }
  else {
    piVar5 = (int *)func_0x0c1d7e94(0x200a1e6c);
    if (piVar5 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c68ae01,0x2c6d0b82,0x2c68d353);
      func_0x0c3e6f20(iVar7);
    }
    else {
      *piVar5 = iVar7;
    }
  }
  func_0x0c2a776c();
  func_0x0c2a776c();
  if (cRam200c8d70 == '\0') {
    cRam200c8d70 = '\x01';
    *(undefined2 *)puVar18 = 0xf0e;
    bVar24 = false;
    puVar22 = puVar18;
    do {
      uVar10 = *puVar22;
      *(uint *)(iVar21 + 0x14) = (uint)(byte)uVar10;
      iVar7 = func_0x0c3e9fd8(8,(uint)(byte)uVar10,&UNK_0c32e495,0);
      if (iVar7 == 0) {
        func_0x0c06b0e8(3,0x2c68a91d,0x2c68b163,0x2c68ce77);
      }
      else {
        piVar5 = (int *)func_0x0c1d7e94(0x200a1e60);
        if (piVar5 == (int *)0x0) {
          func_0x0c06b0e8(3,0x2c68ae01,0x2c68b163,0x2c68ce77);
          func_0x0c3e6f20(iVar7);
          break;
        }
        *piVar5 = iVar7;
      }
      if (bVar24) break;
      bVar24 = true;
      puVar22 = (uint *)((int)puVar22 + 1);
    } while( true );
  }
  func_0x0c45c8c8(0x200c930e);
  bVar24 = false;
  *puVar18 = 0x2c63c580;
  *(undefined4 *)(uVar12 + 3) = 0x2c673054;
  puVar22 = puVar18;
LAB_0c1f456c:
  uVar10 = *puVar22;
  *(uint *)(iVar21 + 0x14) = uVar10;
  iVar7 = func_0x0c3dbca6(uVar10,&UNK_0c32fb89,0);
  if (iVar7 == 0) {
    func_0x0c06b0e8(3,0x2c68a983,0x2c68b163,0x2c68cddb);
LAB_0c1f4590:
    if (bVar24) goto LAB_0c1f468a;
    bVar24 = true;
    puVar22 = puVar22 + 1;
    goto LAB_0c1f456c;
  }
  piVar5 = (int *)func_0x0c1d7e94(0x200a1e78);
  if (piVar5 != (int *)0x0) {
    *piVar5 = iVar7;
    goto LAB_0c1f4590;
  }
  func_0x0c06b0e8(3,0x2c68ae01,0x2c68b163,0x2c68cddb);
  func_0x0c3e6f20(iVar7);
LAB_0c1f468a:
  func_0x0c06b0e8(3,0x2c68b186,0x2c68b171,0x2c68d029);
  for (iVar7 = iRam200a28bc; iVar7 != 0; iVar7 = *(int *)(iVar7 + iRam200a28b8 + 4)) {
    iVar4 = (**(code **)(iRam200a1de8 + 0xc))(iVar7);
    if (iVar4 != 0) {
      func_0x0c2247ec(*(undefined2 *)(iVar4 + 0x10));
      (*pcRam200a1df8)(iVar4);
    }
  }
  iRam200c9074 = func_0x0c3b4534(0xf,&UNK_0c30210d,0,0);
  if (iRam200c9074 == 0) {
    func_0x0c06b0e8(3,0x2c68b1ad,0x2c624167,0x2c68d029);
  }
  iVar7 = func_0x0c41d95c(0x2c68b1d1,0);
  if (iVar7 != 0) {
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
  iVar7 = func_0x0c41d95c(0x2c68b1e9,0);
  func_0x0c06b0e8(6,0x2c68b20b,0x2c68b1ff,0x2c68d029);
  uVar8 = extraout_r1_00;
  if ((iVar7 != 0) && (iRam200c9348 == 0)) {
    func_0x0c251cfc();
    uVar8 = extraout_r1_01;
  }
  lVar26 = func_0x0c41d90c(0x2c68b22a,uVar8,0xffffffff,0xffffffff);
  iVar4 = (int)((ulonglong)lVar26 >> 0x20);
  uVar10 = (uint)lVar26;
  iVar7 = func_0x0c41d95c(0x2c68b246,0xffffffff);
  func_0x0c06b0e8(6,0x2c68b257,0x2c68b1ff,0x2c68d029);
  if ((lVar26 != -1) && (iVar7 != -1)) {
    func_0x0c03b094(0,puVar18);
    uVar6 = *puVar18;
    iVar11 = *(int *)(uVar12 + 3);
    uVar16 = iVar7 * 0xe10;
    iVar17 = iVar4 + ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar10);
    bVar24 = uVar6 < uVar16 + uVar10;
    if ((int)((iVar11 - iVar17) - (uint)bVar24) < 0 !=
        (SBORROW4(iVar11,iVar17) != SBORROW4(iVar11 - iVar17,(uint)bVar24))) {
      iVar4 = func_0x0c486984(uVar6 - uVar10,(iVar11 - iVar4) - (uint)(uVar6 < uVar10),0xffffffc4,
                              0xffffffff);
      func_0x0c06b0e8(6,0x2c68b27f,0x2c68b1ff,0x2c68d029);
      func_0x0c3e1900(iVar7 * 0x3c + iVar4);
    }
  }
  iVar7 = 0;
  func_0x0c066740(0x200c9670,0x1fc);
  uRam200c9868 = 0;
  func_0x0c283e78(0x200c9694);
  func_0x0c283ebc(0x200c9828);
  *puVar18 = 0x3b3a2f2e;
  *(undefined2 *)(uVar12 + 3) = 0x3d3c;
  do {
    iVar4 = func_0x0c3e9fd8(2,(byte)*puVar18,&UNK_0c30a051,0);
    if (iVar4 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c68b293,0x2c68cf74);
    }
    iVar7 = iVar7 + 1;
    puVar18 = (uint *)((int)puVar18 + 1);
  } while (iVar7 != 6);
  iVar7 = func_0x0c41d95c(0x2c68b2a4,0);
  if (iVar7 != 0) {
    iVar7 = 1;
  }
  uRam200c8ff0 = (undefined1)iVar7;
  iVar7 = func_0x0c41d95c(0x2c68b2c8,0);
  if (iVar7 != 0) {
    iVar7 = 1;
  }
  uRam200c8ff1 = (undefined1)iVar7;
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
  puVar19 = (undefined4 *)(iVar21 + 0x68);
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c2b75e9,0);
  *puVar19 = 0;
  func_0x0c4349c0(iVar21 + 0x6c,0,0xfb);
  iVar7 = func_0x0c41d7c0(0x2c643b43,puVar19,0);
  if (iVar7 < 0) {
    func_0x0c06b0e8(3,0x2c68b3a3,0x2c68b399,0x2c68cc4e);
  }
  else {
    *(undefined1 *)(iVar21 + 0x166) = 0;
    iVar7 = func_0x0c065b16(puVar19);
    func_0x0c06b0e8(6,0x2c68b3d2,0x2c68b399,0x2c68cc4e);
    if (-1 < iVar7 << 0x1b) {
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
  uVar12 = (uint)bRam200c8f38;
  if (uVar12 == 0) {
    func_0x0c09993c(uRam200c8d8c,0x200c8e60);
    bRam200c8f38 = 1;
    uRam200c8e60 = uVar12;
    func_0x0c3b4534(0x20002,&UNK_0c30f8dd,0,0);
  }
  iVar4 = func_0x0c2cf0a8(0x200a1e84,1);
  iVar7 = iRam200a1e8c;
  if (iVar4 != 0) {
    for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + iRam200a1e84)) {
      *(undefined4 *)(iVar7 + 0x38) = 5;
      *(undefined4 *)(iVar7 + 0x3c) = 0;
      *(undefined1 *)(iVar7 + 0x48) = 1;
      func_0x0c2cf414(iVar7,0);
    }
  }
  iVar4 = func_0x0c2cf0a8(0x200a28ac,0);
  iVar7 = iRam200a28b4;
  if (iVar4 != 0) {
    for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + iRam200a28ac)) {
      *(undefined4 *)(iVar7 + 0x38) = 5;
      *(undefined4 *)(iVar7 + 0x3c) = 0;
      *(undefined1 *)(iVar7 + 0x48) = 1;
      func_0x0c2cf414(iVar7,0);
      if ((*(char *)(iVar7 + 0x14) != '\x0f') && (*(char *)(iVar7 + 0x21) != '\x02')) {
        func_0x0c46e9f0(iVar7);
      }
    }
  }
  *puVar19 = 0x14111213;
  iVar7 = 0;
  *(undefined2 *)(iVar21 + 0x6c) = 0xe0f;
  puVar23 = puVar19;
  do {
    iVar21 = func_0x0c3e9fd8(0x11,*(undefined1 *)puVar23,&UNK_0c353e05,0);
    if (iVar21 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c68b3f7,0x2c68cf58);
    }
    iVar7 = iVar7 + 1;
    puVar23 = (undefined4 *)((int)puVar23 + 1);
  } while (iVar7 != 6);
  iVar7 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c34f4e5,0);
  if (iVar7 == 0) {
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
  uVar8 = uRam200c8d8c;
  func_0x0c09993c(uRam200c8d8c,0x200c8f98);
  func_0x0c09993c(uVar8,0x200c8f40);
  bVar24 = false;
  uRam200c8d84 = 0x200c8d84;
  uRam200c8d88 = 0x200c8d84;
  func_0x0c2d7868();
  func_0x0c3b4534(0xf0003,&UNK_0c3578fd,0);
  *(undefined2 *)puVar19 = 0x402c;
  while( true ) {
    iVar7 = func_0x0c3e9fd8(2,*(undefined1 *)puVar19,&UNK_0c362e71,0);
    if (iVar7 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c6e7f47,0x2c68d1d7);
    }
    if (bVar24) break;
    bVar24 = true;
    puVar19 = (undefined4 *)((int)puVar19 + 1);
  }
  func_0x0c2e6b90();
  func_0x0c06b0e8(6,0x2c68b4d8,0x2c6e7f47,0x2c68d1d7);
  iVar7 = func_0x0c2e6b90();
  if (iVar7 == 2) {
    func_0x0c2247ec(0x3d);
  }
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c363041,0);
  func_0x0c06b0e8(6,0x2c68b4fe,0x2c68b4f3,0x2c68cf43);
  func_0x0c3e9fd8(8,0x53,&UNK_0c3673a5,0);
  return;
}


