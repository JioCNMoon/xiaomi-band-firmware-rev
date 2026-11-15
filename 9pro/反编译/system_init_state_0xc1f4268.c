// system_init_state @ 0xc1f4268  (thumb)

void system_init_state(void)

{
  undefined8 *puVar1;
  byte bVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar10;
  uint *puVar11;
  undefined4 uVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  uint *unaff_r4;
  undefined4 *puVar16;
  int unaff_r5;
  int iVar17;
  int unaff_r6;
  int unaff_r7;
  uint *puVar18;
  undefined4 *puVar19;
  undefined4 *unaff_r11;
  bool bVar20;
  undefined8 uVar21;
  longlong lVar22;
  
  for (; unaff_r6 < *(int *)(unaff_r7 + 0x1c); unaff_r6 = unaff_r6 + 1) {
    if (unaff_r5 != 0) {
      func_0x0c070790(unaff_r5);
    }
    unaff_r5 = func_0x0c2c942c(unaff_r6);
    if (unaff_r5 == 0) {
      uVar4 = 0x2c63b1de;
LAB_0c1f3fa8:
      func_0x0c06b0e8(3,uVar4,0x2c6526b4);
    }
    else {
      func_0x0c06b0e8(6,0x2c68aeaf,0x2c6526b4);
      iVar17 = func_0x0c2c8b1c(unaff_r5);
      if (iVar17 < 0) {
        uVar4 = 0x2c68ae73;
        goto LAB_0c1f3fa8;
      }
      func_0x0c06b0e8(6,0x2c68aeff,0x2c6526b4);
      if (5 < (int)unaff_r4[0xd]) {
        uVar4 = 0x2c68af22;
        goto LAB_0c1f3fa8;
      }
      iVar17 = func_0x0c07110c(1,0x28);
      *(int *)(unaff_r7 + 0xc) = iVar17 + -8;
      iVar6 = 0;
      *(int *)(unaff_r7 + 0x14) = iVar17;
      puVar18 = unaff_r4;
      while( true ) {
        *(int *)(unaff_r7 + 0x10) = iVar6;
        if ((int)unaff_r4[0xd] <= *(int *)(unaff_r7 + 0x10)) break;
        func_0x0c06b0e8(6,0x2c68af4e,0x2c6526b4);
        bVar2 = *(byte *)((int)puVar18 + 0x39);
        *(uint *)(unaff_r7 + 4) = (uint)(byte)puVar18[0xe];
        *(uint *)(unaff_r7 + 8) = (uint)bVar2;
        uVar4 = func_0x0c06756c(unaff_r5);
        uVar9 = *(undefined4 *)(unaff_r7 + 4);
        unaff_r11[1] = *(undefined4 *)(unaff_r7 + 8);
        *unaff_r11 = 0;
        unaff_r11[0xb] = uVar4;
        unaff_r11[0xc] = &UNK_0c348d81;
        unaff_r11[2] = uVar9;
        *(undefined4 **)(unaff_r7 + 0x20) = unaff_r11;
        *(undefined4 *)(unaff_r7 + 0x24) = 0x101;
        uVar21 = func_0x0c3ba268(unaff_r7 + 0x20);
        puVar1 = (undefined8 *)(*(int *)(unaff_r7 + 0xc) + 8);
        *puVar1 = uVar21;
        *(undefined8 **)(unaff_r7 + 0xc) = puVar1;
        iVar6 = *(int *)(unaff_r7 + 0x10) + 1;
        puVar18 = (uint *)((int)puVar18 + 2);
      }
      iVar17 = func_0x0c3b7058(uRam200c8d90,unaff_r5,*(undefined4 *)(unaff_r7 + 0x14));
      if (iVar17 < 0) {
        func_0x0c064120();
        func_0x0c06b0e8(3,0x2c68af87,0x2c6526b4,0x2c68d08c);
        if (*(int *)(unaff_r7 + 0x14) != 0) {
          func_0x0c070790(*(int *)(unaff_r7 + 0x14));
        }
        iVar17 = -1;
        goto LAB_0c1f405c;
      }
    }
  }
  if (unaff_r5 == 0) {
LAB_0c1f4068:
    uVar4 = 6;
    uVar12 = 0x2c68d08c;
    uVar9 = 0x2c648f93;
  }
  else {
    iVar17 = 0;
LAB_0c1f405c:
    func_0x0c070790(unaff_r5);
    if (iVar17 == 0) goto LAB_0c1f4068;
    func_0x0c06b0e8(3,0x2c68afad,0x2c6526b4,0x2c68d08c);
    func_0x0c46fedc(uRam200c8d90);
    uVar4 = 3;
    uVar12 = 0x2c68d382;
    uVar9 = 0x2c68afbd;
  }
  func_0x0c06b0e8(uVar4,uVar9,0x2c6526b4,uVar12);
  *unaff_r4 = (uint)&UNK_0c1a08ed;
  unaff_r4[1] = (uint)&UNK_0c34df1d;
  unaff_r4[2] = (uint)&UNK_0c281ab1;
  unaff_r4[3] = (uint)&UNK_0c34de59;
  func_0x0c4e1df0(*unaff_r4,unaff_r4[1],unaff_r4[2],unaff_r4[3]);
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68d382);
  func_0x0c06b0e8(7,0x2c652aff,0x2c68d4e5);
  uRam200bd17a = 1;
  uRam200bd21a = 1;
  iVar17 = func_0x0c122088(0x200bd12c,0x2c652b0c);
  if (iVar17 == -1) {
    uVar4 = 0x2f6;
LAB_0c1f40c6:
    func_0x0c06b0e8(7,0x2c652b19,0x2c68d4b2,uVar4);
LAB_0c1f40d0:
    func_0x0c06b0e8(7,0x2c68afe1,0x2c68d4e5);
  }
  else {
    iVar17 = func_0x0c122088(0x200bd1cc,0x2c652b32);
    if (iVar17 == -1) {
      uVar4 = 0x2fc;
      goto LAB_0c1f40c6;
    }
    func_0x0c0649a4(0x200bd26c,0,1);
    if (iVar17 < 0) goto LAB_0c1f40d0;
    func_0x0c068350();
    *unaff_r11 = 0x2c68aff3;
    unaff_r11[1] = unaff_r4;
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
  uVar5 = func_0x0c3002bc(0x2c652b32,0x443);
  uRam200a1e94 = uVar5;
  func_0x0c4349c0();
  *(byte *)unaff_r4 = 5;
  unaff_r4[1] = uVar5;
  iVar17 = func_0x0c3e9c34();
  if (iVar17 == 0) {
    func_0x0c083370(uRam200a1e94);
    func_0x0c06b0e8(6,0x2c68b000,0x2c6526b4,0x2c68cd74);
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68cd74);
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cdf7);
  puVar18 = unaff_r4;
  puVar3 = (uint *)0x2c68cad1;
  do {
    puVar13 = puVar3;
    puVar11 = puVar18;
    uVar5 = puVar13[1];
    *puVar11 = *puVar13;
    puVar11[1] = uVar5;
    puVar18 = puVar11 + 2;
    puVar3 = puVar13 + 2;
  } while (puVar13 + 2 != (uint *)0x2c68cae1);
  iVar17 = 0;
  uVar5 = puVar13[3];
  bVar2 = *(byte *)((int)puVar13 + 0xe);
  puVar11[2] = uRam2c68cae1;
  *(short *)(puVar11 + 3) = (short)uVar5;
  *(byte *)((int)puVar11 + 0xe) = bVar2;
  puVar18 = unaff_r4;
  do {
    uVar5 = *puVar18;
    *(uint *)(unaff_r7 + 0x14) = (uint)(byte)uVar5;
    iVar6 = func_0x0c3e9fd8(5,(uint)(byte)uVar5,&UNK_0c3519f9,0);
    if (iVar6 == 0) {
      func_0x0c06b0e8(3,0x2c68b02f,0x2c6526b4,0x2c68cdf7);
    }
    else {
      piVar7 = (int *)func_0x0c1d7e94(0x200a28a0);
      if (piVar7 == (int *)0x0) {
        func_0x0c3e6f20(iVar6);
        goto LAB_0c1f4386;
      }
      *piVar7 = iVar6;
    }
    iVar17 = iVar17 + 1;
    puVar18 = (uint *)((int)puVar18 + 1);
  } while (iVar17 != 0x17);
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68cdf7);
LAB_0c1f4386:
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cf36);
  *unaff_r4 = 0;
  iVar17 = func_0x0c2c8bb4();
  if (iVar17 != -1) {
    if (*unaff_r4 == 0) {
      uVar9 = 0x2c652ea3;
      uVar4 = 0x2c64fef1;
LAB_0c1f43ae:
      func_0x0c06b0e8(3,uVar4,0x2c68d390,uVar9);
    }
    else {
      iVar17 = func_0x0c11f9fc(0x200bd12c,0x19);
      if (iVar17 < 0) {
        uVar9 = 0x2c68b04a;
        uVar4 = 0x2c650961;
        goto LAB_0c1f43ae;
      }
    }
    func_0x0c06b0e8(6,0x2c68b086,0x2c6526b4,0x2c68cf36);
  }
  iVar17 = func_0x0c4e1ccc();
  func_0x0c06b0e8(6,0x2c68b095,0x2c6526b4,0x2c68d3d8);
  if (iVar17 != 0) {
    uRam200bb800 = 1;
    iVar17 = func_0x0c11f9fc(iRam200c90c8 + 0x58,0x1f,0x200a1e90);
    if (iVar17 < 0) {
      func_0x0c06b0e8(3,0x2c68b0b6,0x2c6526b4,0x2c68d3d8);
    }
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68d3d8);
  func_0x0c4349f0(0x200c9054,0x200c8d04,0x20);
  func_0x0c2a757c(0x2c68b0d8,&UNK_0c3274b1,0x200c8d04,0x20);
  iVar17 = func_0x0c2a76fc(0x200c8d00,4,0x2c68b0e4);
  if (iVar17 == 0) {
    func_0x0c2a8db4(0x200c8d00,4,0x2c68b0e4);
  }
  iVar17 = func_0x0c2a76fc(0x200c8d24,4,0x2c68b0fe);
  if (iVar17 == 0) {
    func_0x0c2a8db4(0x200c8d24,4,0x2c68b0fe);
  }
  iVar17 = func_0x0c2a76fc(0x200c9918,4,0x2c68b119);
  if (iVar17 == 0) {
    func_0x0c2a8db4(0x200c9918,4,0x2c68b119);
  }
  iVar17 = func_0x0c2a76fc(0x200c8b4c,4,0x2c68b134);
  if (iVar17 == 0) {
    func_0x0c2a8db4(0x200c8b4c,4,0x2c68b134);
  }
  iVar17 = func_0x0c2a76fc(0x200c9500,1,0x2c68b14e);
  if (iVar17 == 0) {
    func_0x0c2a8db4(0x200c9500,1,0x2c68b14e);
  }
  iVar17 = func_0x0c3dbca6(0x2c673054,&UNK_0c329455,0);
  if (iVar17 == 0) {
    func_0x0c06b0e8(3,0x2c68a983,0x2c6d0b82,0x2c68d353);
  }
  else {
    piVar7 = (int *)func_0x0c1d7e94(0x200a1e6c);
    if (piVar7 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c68ae01,0x2c6d0b82,0x2c68d353);
      func_0x0c3e6f20(iVar17);
    }
    else {
      *piVar7 = iVar17;
    }
  }
  func_0x0c2a776c();
  func_0x0c2a776c();
  if (cRam200c8d70 == '\0') {
    cRam200c8d70 = '\x01';
    *(undefined2 *)unaff_r4 = 0xf0e;
    bVar20 = false;
    puVar18 = unaff_r4;
    do {
      uVar5 = *puVar18;
      *(uint *)(unaff_r7 + 0x14) = (uint)(byte)uVar5;
      iVar17 = func_0x0c3e9fd8(8,(uint)(byte)uVar5,&UNK_0c32e495,0);
      if (iVar17 == 0) {
        func_0x0c06b0e8(3,0x2c68a91d,0x2c68b163,0x2c68ce77);
      }
      else {
        piVar7 = (int *)func_0x0c1d7e94(0x200a1e60);
        if (piVar7 == (int *)0x0) {
          func_0x0c06b0e8(3,0x2c68ae01,0x2c68b163,0x2c68ce77);
          func_0x0c3e6f20(iVar17);
          break;
        }
        *piVar7 = iVar17;
      }
      if (bVar20) break;
      bVar20 = true;
      puVar18 = (uint *)((int)puVar18 + 1);
    } while( true );
  }
  func_0x0c45c8c8(0x200c930e);
  bVar20 = false;
  *unaff_r4 = 0x2c63c580;
  unaff_r4[1] = 0x2c673054;
  puVar18 = unaff_r4;
LAB_0c1f456c:
  uVar5 = *puVar18;
  *(uint *)(unaff_r7 + 0x14) = uVar5;
  iVar17 = func_0x0c3dbca6(uVar5,&UNK_0c32fb89,0);
  if (iVar17 == 0) {
    func_0x0c06b0e8(3,0x2c68a983,0x2c68b163,0x2c68cddb);
LAB_0c1f4590:
    if (bVar20) goto LAB_0c1f468a;
    bVar20 = true;
    puVar18 = puVar18 + 1;
    goto LAB_0c1f456c;
  }
  piVar7 = (int *)func_0x0c1d7e94(0x200a1e78);
  if (piVar7 != (int *)0x0) {
    *piVar7 = iVar17;
    goto LAB_0c1f4590;
  }
  func_0x0c06b0e8(3,0x2c68ae01,0x2c68b163,0x2c68cddb);
  func_0x0c3e6f20(iVar17);
LAB_0c1f468a:
  func_0x0c06b0e8(3,0x2c68b186,0x2c68b171,0x2c68d029);
  for (iVar17 = iRam200a28bc; iVar17 != 0; iVar17 = *(int *)(iVar17 + iRam200a28b8 + 4)) {
    iVar6 = (**(code **)(iRam200a1de8 + 0xc))(iVar17);
    if (iVar6 != 0) {
      func_0x0c2247ec(*(undefined2 *)(iVar6 + 0x10));
      (*pcRam200a1df8)(iVar6);
    }
  }
  iRam200c9074 = func_0x0c3b4534(0xf,&UNK_0c30210d,0,0);
  if (iRam200c9074 == 0) {
    func_0x0c06b0e8(3,0x2c68b1ad,0x2c624167,0x2c68d029);
  }
  iVar17 = func_0x0c41d95c(0x2c68b1d1,0);
  if (iVar17 != 0) {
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
  iVar17 = func_0x0c41d95c(0x2c68b1e9,0);
  func_0x0c06b0e8(6,0x2c68b20b,0x2c68b1ff,0x2c68d029);
  uVar4 = extraout_r1;
  if ((iVar17 != 0) && (iRam200c9348 == 0)) {
    func_0x0c251cfc();
    uVar4 = extraout_r1_00;
  }
  lVar22 = func_0x0c41d90c(0x2c68b22a,uVar4,0xffffffff,0xffffffff);
  iVar6 = (int)((ulonglong)lVar22 >> 0x20);
  uVar5 = (uint)lVar22;
  iVar17 = func_0x0c41d95c(0x2c68b246,0xffffffff);
  func_0x0c06b0e8(6,0x2c68b257,0x2c68b1ff,0x2c68d029);
  if ((lVar22 != -1) && (iVar17 != -1)) {
    func_0x0c03b094(0);
    uVar8 = *unaff_r4;
    uVar10 = unaff_r4[1];
    uVar14 = iVar17 * 0xe10;
    iVar15 = iVar6 + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar5);
    bVar20 = uVar8 < uVar14 + uVar5;
    if ((int)((uVar10 - iVar15) - (uint)bVar20) < 0 !=
        (SBORROW4(uVar10,iVar15) != SBORROW4(uVar10 - iVar15,(uint)bVar20))) {
      iVar6 = func_0x0c486984(uVar8 - uVar5,(uVar10 - iVar6) - (uint)(uVar8 < uVar5),0xffffffc4,
                              0xffffffff);
      func_0x0c06b0e8(6,0x2c68b27f,0x2c68b1ff,0x2c68d029);
      func_0x0c3e1900(iVar17 * 0x3c + iVar6);
    }
  }
  iVar17 = 0;
  func_0x0c066740(0x200c9670,0x1fc);
  uRam200c9868 = 0;
  func_0x0c283e78(0x200c9694);
  func_0x0c283ebc(0x200c9828);
  *unaff_r4 = 0x3b3a2f2e;
  *(undefined2 *)(unaff_r4 + 1) = 0x3d3c;
  do {
    iVar6 = func_0x0c3e9fd8(2,(byte)*unaff_r4,&UNK_0c30a051,0);
    if (iVar6 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c68b293,0x2c68cf74);
    }
    iVar17 = iVar17 + 1;
    unaff_r4 = (uint *)((int)unaff_r4 + 1);
  } while (iVar17 != 6);
  iVar17 = func_0x0c41d95c(0x2c68b2a4,0);
  if (iVar17 != 0) {
    iVar17 = 1;
  }
  uRam200c8ff0 = (undefined1)iVar17;
  iVar17 = func_0x0c41d95c(0x2c68b2c8,0);
  if (iVar17 != 0) {
    iVar17 = 1;
  }
  uRam200c8ff1 = (undefined1)iVar17;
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
  puVar16 = (undefined4 *)(unaff_r7 + 0x68);
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c2b75e9,0);
  *puVar16 = 0;
  func_0x0c4349c0(unaff_r7 + 0x6c,0,0xfb);
  iVar17 = func_0x0c41d7c0(0x2c643b43,puVar16,0);
  if (iVar17 < 0) {
    func_0x0c06b0e8(3,0x2c68b3a3,0x2c68b399,0x2c68cc4e);
  }
  else {
    *(undefined1 *)(unaff_r7 + 0x166) = 0;
    iVar17 = func_0x0c065b16(puVar16);
    func_0x0c06b0e8(6,0x2c68b3d2,0x2c68b399,0x2c68cc4e);
    if (-1 < iVar17 << 0x1b) {
      uVar4 = 1;
      goto LAB_0c1f491a;
    }
  }
  uVar4 = 0;
LAB_0c1f491a:
  func_0x0c2375c0(uVar4);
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
  uVar5 = (uint)bRam200c8f38;
  if (uVar5 == 0) {
    func_0x0c09993c(uRam200c8d8c,0x200c8e60);
    bRam200c8f38 = 1;
    uRam200c8e60 = uVar5;
    func_0x0c3b4534(0x20002,&UNK_0c30f8dd,0,0);
  }
  iVar6 = func_0x0c2cf0a8(0x200a1e84,1);
  iVar17 = iRam200a1e8c;
  if (iVar6 != 0) {
    for (; iVar17 != 0; iVar17 = *(int *)(iVar17 + iRam200a1e84)) {
      *(undefined4 *)(iVar17 + 0x38) = 5;
      *(undefined4 *)(iVar17 + 0x3c) = 0;
      *(undefined1 *)(iVar17 + 0x48) = 1;
      func_0x0c2cf414(iVar17,0);
    }
  }
  iVar6 = func_0x0c2cf0a8(0x200a28ac,0);
  iVar17 = iRam200a28b4;
  if (iVar6 != 0) {
    for (; iVar17 != 0; iVar17 = *(int *)(iVar17 + iRam200a28ac)) {
      *(undefined4 *)(iVar17 + 0x38) = 5;
      *(undefined4 *)(iVar17 + 0x3c) = 0;
      *(undefined1 *)(iVar17 + 0x48) = 1;
      func_0x0c2cf414(iVar17,0);
      if ((*(char *)(iVar17 + 0x14) != '\x0f') && (*(char *)(iVar17 + 0x21) != '\x02')) {
        func_0x0c46e9f0(iVar17);
      }
    }
  }
  *puVar16 = 0x14111213;
  iVar17 = 0;
  *(undefined2 *)(unaff_r7 + 0x6c) = 0xe0f;
  puVar19 = puVar16;
  do {
    iVar6 = func_0x0c3e9fd8(0x11,*(undefined1 *)puVar19,&UNK_0c353e05,0);
    if (iVar6 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c68b3f7,0x2c68cf58);
    }
    iVar17 = iVar17 + 1;
    puVar19 = (undefined4 *)((int)puVar19 + 1);
  } while (iVar17 != 6);
  iVar17 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c34f4e5,0);
  if (iVar17 == 0) {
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
  uVar4 = uRam200c8d8c;
  func_0x0c09993c(uRam200c8d8c,0x200c8f98);
  func_0x0c09993c(uVar4,0x200c8f40);
  bVar20 = false;
  uRam200c8d84 = 0x200c8d84;
  uRam200c8d88 = 0x200c8d84;
  func_0x0c2d7868();
  func_0x0c3b4534(0xf0003,&UNK_0c3578fd,0);
  *(undefined2 *)puVar16 = 0x402c;
  while( true ) {
    iVar17 = func_0x0c3e9fd8(2,*(undefined1 *)puVar16,&UNK_0c362e71,0);
    if (iVar17 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c6e7f47,0x2c68d1d7);
    }
    if (bVar20) break;
    bVar20 = true;
    puVar16 = (undefined4 *)((int)puVar16 + 1);
  }
  func_0x0c2e6b90();
  func_0x0c06b0e8(6,0x2c68b4d8,0x2c6e7f47,0x2c68d1d7);
  iVar17 = func_0x0c2e6b90();
  if (iVar17 == 2) {
    func_0x0c2247ec(0x3d);
  }
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c363041,0);
  func_0x0c06b0e8(6,0x2c68b4fe,0x2c68b4f3,0x2c68cf43);
  func_0x0c3e9fd8(8,0x53,&UNK_0c3673a5,0);
  return;
}


