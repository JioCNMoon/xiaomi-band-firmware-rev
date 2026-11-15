// miwear_alarm_init @ 0xc1f4314  (thumb)

void miwear_alarm_init(void)

{
  undefined1 uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint unaff_r6;
  uint *puVar17;
  undefined4 *unaff_r11;
  bool bVar18;
  longlong lVar19;
  
  puVar14 = (uint *)(unaff_r6 >> 0x10);
  uVar16 = unaff_r6 >> 0x10;
  iVar4 = func_0x0c122088(uVar16 + 0xf8,0x2c652b32);
  if (iVar4 == -1) {
    func_0x0c06b0e8(7,0x2c652b19,0x2c68d4b2,0x2fc);
LAB_0c1f40d0:
    func_0x0c06b0e8(7,0x2c68afe1,0x2c68d4e5);
  }
  else {
    func_0x0c0649a4(uVar16 + 0x198,0);
    if (iVar4 < 0) goto LAB_0c1f40d0;
    func_0x0c068350(puVar14,0x10,0x2c7aa951,uVar16);
    *unaff_r11 = 0x2c68aff3;
    unaff_r11[1] = puVar14;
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
  uVar16 = func_0x0c3002bc(0x2c652b32,0x443);
  uRam200a1e94 = uVar16;
  func_0x0c4349c0(puVar14,0,0x18);
  *(undefined1 *)puVar14 = 5;
  puVar14[1] = uVar16;
  iVar4 = func_0x0c3e9c34(puVar14,0,&UNK_0c350dd1);
  if (iVar4 == 0) {
    func_0x0c083370(uRam200a1e94);
    func_0x0c06b0e8(6,0x2c68b000,0x2c6526b4,0x2c68cd74);
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68cd74);
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cdf7);
  puVar17 = puVar14;
  puVar2 = (uint *)0x2c68cad1;
  do {
    puVar10 = puVar2;
    puVar9 = puVar17;
    uVar16 = puVar10[1];
    *puVar9 = *puVar10;
    puVar9[1] = uVar16;
    puVar17 = puVar9 + 2;
    puVar2 = puVar10 + 2;
  } while (puVar10 + 2 != (uint *)0x2c68cae1);
  iVar4 = 0;
  uVar16 = puVar10[3];
  uVar1 = *(undefined1 *)((int)puVar10 + 0xe);
  puVar9[2] = uRam2c68cae1;
  *(short *)(puVar9 + 3) = (short)uVar16;
  *(undefined1 *)((int)puVar9 + 0xe) = uVar1;
  puVar17 = puVar14;
  do {
    iVar3 = func_0x0c3e9fd8(5,(char)*puVar17,&UNK_0c3519f9,0);
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c68b02f,0x2c6526b4,0x2c68cdf7);
    }
    else {
      piVar5 = (int *)func_0x0c1d7e94(0x200a28a0);
      if (piVar5 == (int *)0x0) {
        func_0x0c3e6f20(iVar3);
        goto LAB_0c1f4386;
      }
      *piVar5 = iVar3;
    }
    iVar4 = iVar4 + 1;
    puVar17 = (uint *)((int)puVar17 + 1);
  } while (iVar4 != 0x17);
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68cdf7);
LAB_0c1f4386:
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cf36);
  *puVar14 = 0;
  iVar4 = func_0x0c2c8bb4(puVar14);
  if (iVar4 != -1) {
    if (*puVar14 == 0) {
      uVar11 = 0x2c652ea3;
      uVar7 = 0x2c64fef1;
LAB_0c1f43ae:
      func_0x0c06b0e8(3,uVar7,0x2c68d390,uVar11);
    }
    else {
      iVar4 = func_0x0c11f9fc(0x200bd12c,0x19);
      if (iVar4 < 0) {
        uVar11 = 0x2c68b04a;
        uVar7 = 0x2c650961;
        goto LAB_0c1f43ae;
      }
    }
    func_0x0c06b0e8(6,0x2c68b086,0x2c6526b4,0x2c68cf36);
  }
  iVar4 = func_0x0c4e1ccc();
  func_0x0c06b0e8(6,0x2c68b095,0x2c6526b4,0x2c68d3d8);
  if (iVar4 != 0) {
    uRam200bb800 = 1;
    iVar4 = func_0x0c11f9fc(iRam200c90c8 + 0x58,0x1f,0x200a1e90);
    if (iVar4 < 0) {
      func_0x0c06b0e8(3,0x2c68b0b6,0x2c6526b4,0x2c68d3d8);
    }
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68d3d8);
  func_0x0c4349f0(0x200c9054,0x200c8d04,0x20);
  func_0x0c2a757c(0x2c68b0d8,&UNK_0c3274b1,0x200c8d04,0x20);
  iVar4 = func_0x0c2a76fc(0x200c8d00,4,0x2c68b0e4);
  if (iVar4 == 0) {
    func_0x0c2a8db4(0x200c8d00,4,0x2c68b0e4);
  }
  iVar4 = func_0x0c2a76fc(0x200c8d24,4,0x2c68b0fe);
  if (iVar4 == 0) {
    func_0x0c2a8db4(0x200c8d24,4,0x2c68b0fe);
  }
  iVar4 = func_0x0c2a76fc(0x200c9918,4,0x2c68b119);
  if (iVar4 == 0) {
    func_0x0c2a8db4(0x200c9918,4,0x2c68b119);
  }
  iVar4 = func_0x0c2a76fc(0x200c8b4c,4,0x2c68b134);
  if (iVar4 == 0) {
    func_0x0c2a8db4(0x200c8b4c,4,0x2c68b134);
  }
  iVar4 = func_0x0c2a76fc(0x200c9500,1,0x2c68b14e);
  if (iVar4 == 0) {
    func_0x0c2a8db4(0x200c9500,1,0x2c68b14e);
  }
  iVar4 = func_0x0c3dbca6(0x2c673054,&UNK_0c329455,0);
  if (iVar4 == 0) {
    func_0x0c06b0e8(3,0x2c68a983,0x2c6d0b82,0x2c68d353);
  }
  else {
    piVar5 = (int *)func_0x0c1d7e94(0x200a1e6c);
    if (piVar5 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c68ae01,0x2c6d0b82,0x2c68d353);
      func_0x0c3e6f20(iVar4);
    }
    else {
      *piVar5 = iVar4;
    }
  }
  func_0x0c2a776c();
  func_0x0c2a776c();
  if (cRam200c8d70 == '\0') {
    cRam200c8d70 = '\x01';
    *(undefined2 *)puVar14 = 0xf0e;
    bVar18 = false;
    puVar17 = puVar14;
    do {
      iVar4 = func_0x0c3e9fd8(8,(char)*puVar17,&UNK_0c32e495,0);
      if (iVar4 == 0) {
        func_0x0c06b0e8(3,0x2c68a91d,0x2c68b163,0x2c68ce77);
      }
      else {
        piVar5 = (int *)func_0x0c1d7e94(0x200a1e60);
        if (piVar5 == (int *)0x0) {
          func_0x0c06b0e8(3,0x2c68ae01,0x2c68b163,0x2c68ce77);
          func_0x0c3e6f20(iVar4);
          break;
        }
        *piVar5 = iVar4;
      }
      if (bVar18) break;
      bVar18 = true;
      puVar17 = (uint *)((int)puVar17 + 1);
    } while( true );
  }
  func_0x0c45c8c8(0x200c930e);
  bVar18 = false;
  *puVar14 = 0x2c63c580;
  puVar14[1] = 0x2c673054;
  puVar17 = puVar14;
LAB_0c1f456c:
  iVar4 = func_0x0c3dbca6(*puVar17,&UNK_0c32fb89,0);
  if (iVar4 == 0) {
    func_0x0c06b0e8(3,0x2c68a983,0x2c68b163,0x2c68cddb);
LAB_0c1f4590:
    if (bVar18) goto LAB_0c1f468a;
    bVar18 = true;
    puVar17 = puVar17 + 1;
    goto LAB_0c1f456c;
  }
  piVar5 = (int *)func_0x0c1d7e94(0x200a1e78);
  if (piVar5 != (int *)0x0) {
    *piVar5 = iVar4;
    goto LAB_0c1f4590;
  }
  func_0x0c06b0e8(3,0x2c68ae01,0x2c68b163,0x2c68cddb);
  func_0x0c3e6f20(iVar4);
LAB_0c1f468a:
  func_0x0c06b0e8(3,0x2c68b186,0x2c68b171,0x2c68d029);
  for (iVar4 = iRam200a28bc; iVar4 != 0; iVar4 = *(int *)(iVar4 + iRam200a28b8 + 4)) {
    iVar3 = (**(code **)(iRam200a1de8 + 0xc))(iVar4);
    if (iVar3 != 0) {
      func_0x0c2247ec(*(undefined2 *)(iVar3 + 0x10));
      (*pcRam200a1df8)(iVar3);
    }
  }
  iRam200c9074 = func_0x0c3b4534(0xf,&UNK_0c30210d,0,0);
  if (iRam200c9074 == 0) {
    func_0x0c06b0e8(3,0x2c68b1ad,0x2c624167,0x2c68d029);
  }
  iVar4 = func_0x0c41d95c(0x2c68b1d1,0);
  if (iVar4 != 0) {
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
  iVar4 = func_0x0c41d95c(0x2c68b1e9,0);
  func_0x0c06b0e8(6,0x2c68b20b,0x2c68b1ff,0x2c68d029);
  uVar7 = extraout_r1;
  if ((iVar4 != 0) && (iRam200c9348 == 0)) {
    func_0x0c251cfc();
    uVar7 = extraout_r1_00;
  }
  lVar19 = func_0x0c41d90c(0x2c68b22a,uVar7,0xffffffff,0xffffffff);
  iVar3 = (int)((ulonglong)lVar19 >> 0x20);
  uVar16 = (uint)lVar19;
  iVar4 = func_0x0c41d95c(0x2c68b246,0xffffffff);
  func_0x0c06b0e8(6,0x2c68b257,0x2c68b1ff,0x2c68d029);
  if ((lVar19 != -1) && (iVar4 != -1)) {
    func_0x0c03b094(0,puVar14);
    uVar6 = *puVar14;
    uVar8 = puVar14[1];
    uVar12 = iVar4 * 0xe10;
    iVar13 = iVar3 + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar16);
    bVar18 = uVar6 < uVar12 + uVar16;
    if ((int)((uVar8 - iVar13) - (uint)bVar18) < 0 !=
        (SBORROW4(uVar8,iVar13) != SBORROW4(uVar8 - iVar13,(uint)bVar18))) {
      iVar3 = func_0x0c486984(uVar6 - uVar16,(uVar8 - iVar3) - (uint)(uVar6 < uVar16),0xffffffc4,
                              0xffffffff);
      func_0x0c06b0e8(6,0x2c68b27f,0x2c68b1ff,0x2c68d029);
      func_0x0c3e1900(iVar4 * 0x3c + iVar3);
    }
  }
  iVar4 = 0;
  func_0x0c066740(0x200c9670,0x1fc);
  uRam200c9868 = 0;
  func_0x0c283e78(0x200c9694);
  func_0x0c283ebc(0x200c9828);
  *puVar14 = 0x3b3a2f2e;
  *(undefined2 *)(puVar14 + 1) = 0x3d3c;
  do {
    iVar3 = func_0x0c3e9fd8(2,(char)*puVar14,&UNK_0c30a051,0);
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c68b293,0x2c68cf74);
    }
    iVar4 = iVar4 + 1;
    puVar14 = (uint *)((int)puVar14 + 1);
  } while (iVar4 != 6);
  iVar4 = func_0x0c41d95c(0x2c68b2a4,0);
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  uRam200c8ff0 = (undefined1)iVar4;
  iVar4 = func_0x0c41d95c(0x2c68b2c8,0);
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  uRam200c8ff1 = (undefined1)iVar4;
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
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c2b75e9,0);
  func_0x0c4349c0(&stack0x00000260,0,0xfb);
  iVar4 = func_0x0c41d7c0(0x2c643b43,&stack0x0000025c,0);
  if (iVar4 < 0) {
    func_0x0c06b0e8(3,0x2c68b3a3,0x2c68b399,0x2c68cc4e);
  }
  else {
    iVar4 = func_0x0c065b16(&stack0x0000025c);
    func_0x0c06b0e8(6,0x2c68b3d2,0x2c68b399,0x2c68cc4e);
    if (-1 < iVar4 << 0x1b) {
      uVar7 = 1;
      goto LAB_0c1f491a;
    }
  }
  uVar7 = 0;
LAB_0c1f491a:
  func_0x0c2375c0(uVar7);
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
  uVar16 = (uint)bRam200c8f38;
  if (uVar16 == 0) {
    func_0x0c09993c(uRam200c8d8c,0x200c8e60);
    bRam200c8f38 = 1;
    uRam200c8e60 = uVar16;
    func_0x0c3b4534(0x20002,&UNK_0c30f8dd,0,0);
  }
  iVar3 = func_0x0c2cf0a8(0x200a1e84,1);
  iVar4 = iRam200a1e8c;
  if (iVar3 != 0) {
    for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + iRam200a1e84)) {
      *(undefined4 *)(iVar4 + 0x38) = 5;
      *(undefined4 *)(iVar4 + 0x3c) = 0;
      *(undefined1 *)(iVar4 + 0x48) = 1;
      func_0x0c2cf414(iVar4,0);
    }
  }
  iVar3 = func_0x0c2cf0a8(0x200a28ac,0);
  iVar4 = iRam200a28b4;
  if (iVar3 != 0) {
    for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + iRam200a28ac)) {
      *(undefined4 *)(iVar4 + 0x38) = 5;
      *(undefined4 *)(iVar4 + 0x3c) = 0;
      *(undefined1 *)(iVar4 + 0x48) = 1;
      func_0x0c2cf414(iVar4,0);
      if ((*(char *)(iVar4 + 0x14) != '\x0f') && (*(char *)(iVar4 + 0x21) != '\x02')) {
        func_0x0c46e9f0(iVar4);
      }
    }
  }
  iVar4 = 0;
  puVar15 = &stack0x0000025c;
  do {
    iVar3 = func_0x0c3e9fd8(0x11,*puVar15,&UNK_0c353e05,0);
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c68b3f7,0x2c68cf58);
    }
    iVar4 = iVar4 + 1;
    puVar15 = puVar15 + 1;
  } while (iVar4 != 6);
  iVar4 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c34f4e5,0);
  if (iVar4 == 0) {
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
  uVar7 = uRam200c8d8c;
  func_0x0c09993c(uRam200c8d8c,0x200c8f98);
  func_0x0c09993c(uVar7,0x200c8f40);
  bVar18 = false;
  uRam200c8d84 = 0x200c8d84;
  uRam200c8d88 = 0x200c8d84;
  func_0x0c2d7868();
  func_0x0c3b4534(0xf0003,&UNK_0c3578fd,0);
  puVar15 = &stack0x0000025c;
  while( true ) {
    iVar4 = func_0x0c3e9fd8(2,*puVar15,&UNK_0c362e71,0);
    if (iVar4 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c6e7f47,0x2c68d1d7);
    }
    if (bVar18) break;
    bVar18 = true;
    puVar15 = puVar15 + 1;
  }
  func_0x0c2e6b90();
  func_0x0c06b0e8(6,0x2c68b4d8,0x2c6e7f47,0x2c68d1d7);
  iVar4 = func_0x0c2e6b90();
  if (iVar4 == 2) {
    func_0x0c2247ec(0x3d);
  }
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c363041,0);
  func_0x0c06b0e8(6,0x2c68b4fe,0x2c68b4f3,0x2c68cf43);
  func_0x0c3e9fd8(8,0x53,&UNK_0c3673a5,0);
  return;
}


