//  @ 0xc1f41bc  (thumb)

void FUN_0c1f41bc(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *unaff_r4;
  undefined4 *puVar11;
  int unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  uint *puVar12;
  undefined4 *puVar13;
  bool bVar14;
  longlong lVar15;
  
  do {
    *(uint *)(unaff_r7 + 0x14) = (uint)*unaff_r8;
    iVar1 = func_0x0c3e9fd8(5);
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c68b02f,0x2c6526b4);
    }
    else {
      piVar2 = (int *)func_0x0c1d7e94();
      if (piVar2 == (int *)0x0) {
        func_0x0c3e6f20(iVar1);
        goto LAB_0c1f4386;
      }
      *piVar2 = iVar1;
    }
    unaff_r6 = unaff_r6 + 1;
    unaff_r8 = unaff_r8 + 1;
  } while (unaff_r6 != 0x17);
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68cdf7);
LAB_0c1f4386:
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cf36);
  *unaff_r4 = 0;
  iVar1 = func_0x0c2c8bb4();
  if (iVar1 != -1) {
    if (*unaff_r4 == 0) {
      uVar7 = 0x2c652ea3;
      uVar5 = 0x2c64fef1;
LAB_0c1f43ae:
      func_0x0c06b0e8(3,uVar5,0x2c68d390,uVar7);
    }
    else {
      iVar1 = func_0x0c11f9fc(0x200bd12c,0x19);
      if (iVar1 < 0) {
        uVar7 = 0x2c68b04a;
        uVar5 = 0x2c650961;
        goto LAB_0c1f43ae;
      }
    }
    func_0x0c06b0e8(6,0x2c68b086,0x2c6526b4,0x2c68cf36);
  }
  iVar1 = func_0x0c4e1ccc();
  func_0x0c06b0e8(6,0x2c68b095,0x2c6526b4,0x2c68d3d8);
  if (iVar1 != 0) {
    uRam200bb800 = 1;
    iVar1 = func_0x0c11f9fc(iRam200c90c8 + 0x58,0x1f,0x200a1e90);
    if (iVar1 < 0) {
      func_0x0c06b0e8(3,0x2c68b0b6,0x2c6526b4,0x2c68d3d8);
    }
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68d3d8);
  func_0x0c4349f0(0x200c9054,0x200c8d04,0x20);
  func_0x0c2a757c(0x2c68b0d8,&UNK_0c3274b1,0x200c8d04,0x20);
  iVar1 = func_0x0c2a76fc(0x200c8d00,4,0x2c68b0e4);
  if (iVar1 == 0) {
    func_0x0c2a8db4(0x200c8d00,4,0x2c68b0e4);
  }
  iVar1 = func_0x0c2a76fc(0x200c8d24,4,0x2c68b0fe);
  if (iVar1 == 0) {
    func_0x0c2a8db4(0x200c8d24,4,0x2c68b0fe);
  }
  iVar1 = func_0x0c2a76fc(0x200c9918,4,0x2c68b119);
  if (iVar1 == 0) {
    func_0x0c2a8db4(0x200c9918,4,0x2c68b119);
  }
  iVar1 = func_0x0c2a76fc(0x200c8b4c,4,0x2c68b134);
  if (iVar1 == 0) {
    func_0x0c2a8db4(0x200c8b4c,4,0x2c68b134);
  }
  iVar1 = func_0x0c2a76fc(0x200c9500,1,0x2c68b14e);
  if (iVar1 == 0) {
    func_0x0c2a8db4(0x200c9500,1,0x2c68b14e);
  }
  iVar1 = func_0x0c3dbca6(0x2c673054,&UNK_0c329455,0);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c68a983,0x2c6d0b82,0x2c68d353);
  }
  else {
    piVar2 = (int *)func_0x0c1d7e94(0x200a1e6c);
    if (piVar2 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c68ae01,0x2c6d0b82,0x2c68d353);
      func_0x0c3e6f20(iVar1);
    }
    else {
      *piVar2 = iVar1;
    }
  }
  func_0x0c2a776c();
  func_0x0c2a776c();
  if (cRam200c8d70 == '\0') {
    cRam200c8d70 = '\x01';
    *(undefined2 *)unaff_r4 = 0xf0e;
    bVar14 = false;
    puVar12 = unaff_r4;
    do {
      uVar8 = *puVar12;
      *(uint *)(unaff_r7 + 0x14) = (uint)(byte)uVar8;
      iVar1 = func_0x0c3e9fd8(8,(uint)(byte)uVar8,&UNK_0c32e495,0);
      if (iVar1 == 0) {
        func_0x0c06b0e8(3,0x2c68a91d,0x2c68b163,0x2c68ce77);
      }
      else {
        piVar2 = (int *)func_0x0c1d7e94(0x200a1e60);
        if (piVar2 == (int *)0x0) {
          func_0x0c06b0e8(3,0x2c68ae01,0x2c68b163,0x2c68ce77);
          func_0x0c3e6f20(iVar1);
          break;
        }
        *piVar2 = iVar1;
      }
      if (bVar14) break;
      bVar14 = true;
      puVar12 = (uint *)((int)puVar12 + 1);
    } while( true );
  }
  func_0x0c45c8c8(0x200c930e);
  bVar14 = false;
  *unaff_r4 = 0x2c63c580;
  unaff_r4[1] = 0x2c673054;
  puVar12 = unaff_r4;
LAB_0c1f456c:
  uVar8 = *puVar12;
  *(uint *)(unaff_r7 + 0x14) = uVar8;
  iVar1 = func_0x0c3dbca6(uVar8,&UNK_0c32fb89,0);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c68a983,0x2c68b163,0x2c68cddb);
LAB_0c1f4590:
    if (bVar14) goto LAB_0c1f468a;
    bVar14 = true;
    puVar12 = puVar12 + 1;
    goto LAB_0c1f456c;
  }
  piVar2 = (int *)func_0x0c1d7e94(0x200a1e78);
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar1;
    goto LAB_0c1f4590;
  }
  func_0x0c06b0e8(3,0x2c68ae01,0x2c68b163,0x2c68cddb);
  func_0x0c3e6f20(iVar1);
LAB_0c1f468a:
  func_0x0c06b0e8(3,0x2c68b186,0x2c68b171,0x2c68d029);
  for (iVar1 = iRam200a28bc; iVar1 != 0; iVar1 = *(int *)(iVar1 + iRam200a28b8 + 4)) {
    iVar4 = (**(code **)(iRam200a1de8 + 0xc))(iVar1);
    if (iVar4 != 0) {
      func_0x0c2247ec(*(undefined2 *)(iVar4 + 0x10));
      (*pcRam200a1df8)(iVar4);
    }
  }
  iRam200c9074 = func_0x0c3b4534(0xf,&UNK_0c30210d,0,0);
  if (iRam200c9074 == 0) {
    func_0x0c06b0e8(3,0x2c68b1ad,0x2c624167,0x2c68d029);
  }
  iVar1 = func_0x0c41d95c(0x2c68b1d1,0);
  if (iVar1 != 0) {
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
  iVar1 = func_0x0c41d95c(0x2c68b1e9,0);
  func_0x0c06b0e8(6,0x2c68b20b,0x2c68b1ff,0x2c68d029);
  uVar5 = extraout_r1;
  if ((iVar1 != 0) && (iRam200c9348 == 0)) {
    func_0x0c251cfc();
    uVar5 = extraout_r1_00;
  }
  lVar15 = func_0x0c41d90c(0x2c68b22a,uVar5,0xffffffff,0xffffffff);
  iVar4 = (int)((ulonglong)lVar15 >> 0x20);
  uVar8 = (uint)lVar15;
  iVar1 = func_0x0c41d95c(0x2c68b246,0xffffffff);
  func_0x0c06b0e8(6,0x2c68b257,0x2c68b1ff,0x2c68d029);
  if ((lVar15 != -1) && (iVar1 != -1)) {
    func_0x0c03b094(0);
    uVar3 = *unaff_r4;
    uVar6 = unaff_r4[1];
    uVar9 = iVar1 * 0xe10;
    iVar10 = iVar4 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar8);
    bVar14 = uVar3 < uVar9 + uVar8;
    if ((int)((uVar6 - iVar10) - (uint)bVar14) < 0 !=
        (SBORROW4(uVar6,iVar10) != SBORROW4(uVar6 - iVar10,(uint)bVar14))) {
      iVar4 = func_0x0c486984(uVar3 - uVar8,(uVar6 - iVar4) - (uint)(uVar3 < uVar8),0xffffffc4,
                              0xffffffff);
      func_0x0c06b0e8(6,0x2c68b27f,0x2c68b1ff,0x2c68d029);
      func_0x0c3e1900(iVar1 * 0x3c + iVar4);
    }
  }
  iVar1 = 0;
  func_0x0c066740(0x200c9670,0x1fc);
  uRam200c9868 = 0;
  func_0x0c283e78(0x200c9694);
  func_0x0c283ebc(0x200c9828);
  *unaff_r4 = 0x3b3a2f2e;
  *(undefined2 *)(unaff_r4 + 1) = 0x3d3c;
  do {
    iVar4 = func_0x0c3e9fd8(2,(byte)*unaff_r4,&UNK_0c30a051,0);
    if (iVar4 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c68b293,0x2c68cf74);
    }
    iVar1 = iVar1 + 1;
    unaff_r4 = (uint *)((int)unaff_r4 + 1);
  } while (iVar1 != 6);
  iVar1 = func_0x0c41d95c(0x2c68b2a4,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam200c8ff0 = (undefined1)iVar1;
  iVar1 = func_0x0c41d95c(0x2c68b2c8,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam200c8ff1 = (undefined1)iVar1;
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
  puVar11 = (undefined4 *)(unaff_r7 + 0x68);
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c2b75e9,0);
  *puVar11 = 0;
  func_0x0c4349c0(unaff_r7 + 0x6c,0,0xfb);
  iVar1 = func_0x0c41d7c0(0x2c643b43,puVar11,0);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c68b3a3,0x2c68b399,0x2c68cc4e);
  }
  else {
    *(undefined1 *)(unaff_r7 + 0x166) = 0;
    iVar1 = func_0x0c065b16(puVar11);
    func_0x0c06b0e8(6,0x2c68b3d2,0x2c68b399,0x2c68cc4e);
    if (-1 < iVar1 << 0x1b) {
      uVar5 = 1;
      goto LAB_0c1f491a;
    }
  }
  uVar5 = 0;
LAB_0c1f491a:
  func_0x0c2375c0(uVar5);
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
  uVar8 = (uint)bRam200c8f38;
  if (uVar8 == 0) {
    func_0x0c09993c(uRam200c8d8c,0x200c8e60);
    bRam200c8f38 = 1;
    uRam200c8e60 = uVar8;
    func_0x0c3b4534(0x20002,&UNK_0c30f8dd,0,0);
  }
  iVar4 = func_0x0c2cf0a8(0x200a1e84,1);
  iVar1 = iRam200a1e8c;
  if (iVar4 != 0) {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + iRam200a1e84)) {
      *(undefined4 *)(iVar1 + 0x38) = 5;
      *(undefined4 *)(iVar1 + 0x3c) = 0;
      *(undefined1 *)(iVar1 + 0x48) = 1;
      func_0x0c2cf414(iVar1,0);
    }
  }
  iVar4 = func_0x0c2cf0a8(0x200a28ac,0);
  iVar1 = iRam200a28b4;
  if (iVar4 != 0) {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + iRam200a28ac)) {
      *(undefined4 *)(iVar1 + 0x38) = 5;
      *(undefined4 *)(iVar1 + 0x3c) = 0;
      *(undefined1 *)(iVar1 + 0x48) = 1;
      func_0x0c2cf414(iVar1,0);
      if ((*(char *)(iVar1 + 0x14) != '\x0f') && (*(char *)(iVar1 + 0x21) != '\x02')) {
        func_0x0c46e9f0(iVar1);
      }
    }
  }
  *puVar11 = 0x14111213;
  iVar1 = 0;
  *(undefined2 *)(unaff_r7 + 0x6c) = 0xe0f;
  puVar13 = puVar11;
  do {
    iVar4 = func_0x0c3e9fd8(0x11,*(undefined1 *)puVar13,&UNK_0c353e05,0);
    if (iVar4 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c68b3f7,0x2c68cf58);
    }
    iVar1 = iVar1 + 1;
    puVar13 = (undefined4 *)((int)puVar13 + 1);
  } while (iVar1 != 6);
  iVar1 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c34f4e5,0);
  if (iVar1 == 0) {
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
  uVar5 = uRam200c8d8c;
  func_0x0c09993c(uRam200c8d8c,0x200c8f98);
  func_0x0c09993c(uVar5,0x200c8f40);
  bVar14 = false;
  uRam200c8d84 = 0x200c8d84;
  uRam200c8d88 = 0x200c8d84;
  func_0x0c2d7868();
  func_0x0c3b4534(0xf0003,&UNK_0c3578fd,0);
  *(undefined2 *)puVar11 = 0x402c;
  while( true ) {
    iVar1 = func_0x0c3e9fd8(2,*(undefined1 *)puVar11,&UNK_0c362e71,0);
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c6e7f47,0x2c68d1d7);
    }
    if (bVar14) break;
    bVar14 = true;
    puVar11 = (undefined4 *)((int)puVar11 + 1);
  }
  func_0x0c2e6b90();
  func_0x0c06b0e8(6,0x2c68b4d8,0x2c6e7f47,0x2c68d1d7);
  iVar1 = func_0x0c2e6b90();
  if (iVar1 == 2) {
    func_0x0c2247ec(0x3d);
  }
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c363041,0);
  func_0x0c06b0e8(6,0x2c68b4fe,0x2c68b4f3,0x2c68cf43);
  func_0x0c3e9fd8(8,0x53,&UNK_0c3673a5,0);
  return;
}


