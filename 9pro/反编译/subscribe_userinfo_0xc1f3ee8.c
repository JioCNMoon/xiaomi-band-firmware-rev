// subscribe_userinfo @ 0xc1f3ee8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1f3f22) */
/* WARNING: Removing unreachable block (ram,0x0c1f3f3e) */
/* WARNING: Removing unreachable block (ram,0x0c1f3f4a) */
/* WARNING: Removing unreachable block (ram,0x0c1f3f5a) */
/* WARNING: Removing unreachable block (ram,0x0c1f3f66) */

void subscribe_userinfo(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                       undefined4 param_5,undefined4 *param_6,uint param_7,undefined4 param_8)

{
  undefined8 *puVar1;
  byte bVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar12;
  uint *puVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  uint *unaff_r4;
  uint unaff_r6;
  int iVar18;
  int unaff_r7;
  undefined4 unaff_r8;
  uint *puVar19;
  undefined4 unaff_r9;
  undefined4 *unaff_r11;
  char in_ZR;
  bool bVar20;
  undefined8 uVar21;
  longlong lVar22;
  
  if (in_ZR == '\0') {
    puVar4 = (undefined4 *)&stack0x000002e8;
    *param_4 = 0xc;
    param_4[1] = param_4;
    param_4[2] = unaff_r4;
    param_4[3] = puVar4;
    puVar9 = (undefined4 *)(unaff_r6 >> 0x10);
    *puVar9 = 0xc;
    puVar9[1] = param_3;
    puVar9[2] = param_4;
    puVar9[3] = unaff_r6;
    puVar9 = &param_6;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        func_0x0c070790(puVar4);
      }
      puVar4 = (undefined4 *)func_0x0c2c942c(puVar9);
      if (puVar4 == (undefined4 *)0x0) {
        uVar10 = 0x2c63b1de;
LAB_0c1f3fa8:
        func_0x0c06b0e8(3,uVar10,unaff_r8,unaff_r9);
      }
      else {
        param_6 = puVar4;
        func_0x0c06b0e8(6,0x2c68aeaf,unaff_r8,unaff_r9);
        iVar18 = func_0x0c2c8b1c(puVar4,unaff_r4);
        if (iVar18 < 0) {
          uVar10 = 0x2c68ae73;
          goto LAB_0c1f3fa8;
        }
        func_0x0c06b0e8(6,0x2c68aeff,unaff_r8,unaff_r9);
        if (5 < (int)unaff_r4[0xd]) {
          uVar10 = 0x2c68af22;
          goto LAB_0c1f3fa8;
        }
        iVar18 = func_0x0c07110c(1,0x28);
        *(int *)(unaff_r7 + 0xc) = iVar18 + -8;
        iVar6 = 0;
        *(int *)(unaff_r7 + 0x14) = iVar18;
        puVar19 = unaff_r4;
        while( true ) {
          *(int *)(unaff_r7 + 0x10) = iVar6;
          if ((int)unaff_r4[0xd] <= *(int *)(unaff_r7 + 0x10)) break;
          param_7 = (uint)*(byte *)((int)puVar19 + 0x39);
          param_6 = (undefined4 *)(uint)(byte)puVar19[0xe];
          func_0x0c06b0e8(6,0x2c68af4e,unaff_r8,unaff_r9);
          bVar2 = *(byte *)((int)puVar19 + 0x39);
          *(uint *)(unaff_r7 + 4) = (uint)(byte)puVar19[0xe];
          *(uint *)(unaff_r7 + 8) = (uint)bVar2;
          uVar10 = func_0x0c06756c(puVar4);
          uVar11 = *(undefined4 *)(unaff_r7 + 4);
          unaff_r11[1] = *(undefined4 *)(unaff_r7 + 8);
          *unaff_r11 = 0;
          unaff_r11[0xb] = uVar10;
          unaff_r11[0xc] = &UNK_0c348d81;
          unaff_r11[2] = uVar11;
          *(undefined4 **)(unaff_r7 + 0x20) = unaff_r11;
          *(undefined4 *)(unaff_r7 + 0x24) = 0x101;
          uVar21 = func_0x0c3ba268(unaff_r7 + 0x20);
          puVar1 = (undefined8 *)(*(int *)(unaff_r7 + 0xc) + 8);
          *puVar1 = uVar21;
          *(undefined8 **)(unaff_r7 + 0xc) = puVar1;
          iVar6 = *(int *)(unaff_r7 + 0x10) + 1;
          puVar19 = (uint *)((int)puVar19 + 2);
        }
        iVar18 = func_0x0c3b7058(iRam200c8d90,puVar4,*(undefined4 *)(unaff_r7 + 0x14));
        if (iVar18 < 0) {
          func_0x0c064120();
          func_0x0c06b0e8(3,0x2c68af87,0x2c6526b4,0x2c68d08c);
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            func_0x0c070790(*(int *)(unaff_r7 + 0x14));
          }
          iVar18 = -1;
          goto LAB_0c1f405c;
        }
      }
      puVar9 = (undefined4 *)((int)puVar9 + 1);
LAB_0c1f3fb0:
    } while ((int)puVar9 < *(int *)(unaff_r7 + 0x1c));
    if (puVar4 != (undefined4 *)0x0) {
      iVar18 = 0;
LAB_0c1f405c:
      func_0x0c070790(puVar4);
      if (iVar18 != 0) goto LAB_0c1f3e8a;
    }
    uVar10 = 6;
    uVar14 = 0x2c68d08c;
    uVar11 = 0x2c648f93;
  }
  else {
    if (param_1 != 0) {
      func_0x0c06b0e8(3,0x2c68ae1b,0x2c6526b4,0x2c68d382);
    }
    iVar18 = func_0x0c0649a4(0x200c90d0,0,1);
    if (iVar18 != 0) {
      func_0x0c06b0e8(3,0x2c68ae39,0x2c6526b4,0x2c68d382);
    }
    func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68d08c);
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    func_0x0c4349c0();
    iRam200c8d90 = func_0x0c3b72fc(0x20);
    puVar4 = (undefined4 *)0x0;
    if (iRam200c8d90 == 0) {
      uVar10 = 0x2c63b1de;
    }
    else {
      iVar18 = func_0x0c2c8dfc(unaff_r7 + 0x1c);
      if (-1 < iVar18) {
        unaff_r9 = 0x2c68d08c;
        unaff_r8 = 0x2c6526b4;
        puVar9 = puVar4;
        goto LAB_0c1f3fb0;
      }
      uVar10 = 0x2c68ae73;
    }
    func_0x0c06b0e8(3,uVar10,0x2c6526b4,0x2c68d08c);
LAB_0c1f3e8a:
    func_0x0c06b0e8(3,0x2c68afad,0x2c6526b4,0x2c68d08c);
    func_0x0c46fedc(iRam200c8d90);
    uVar10 = 3;
    uVar14 = 0x2c68d382;
    uVar11 = 0x2c68afbd;
  }
  func_0x0c06b0e8(uVar10,uVar11,0x2c6526b4,uVar14);
  *unaff_r4 = (uint)&UNK_0c1a08ed;
  unaff_r4[1] = (uint)&UNK_0c34df1d;
  unaff_r4[2] = (uint)&UNK_0c281ab1;
  unaff_r4[3] = (uint)&UNK_0c34de59;
  func_0x0c4e1df0(*unaff_r4,unaff_r4[1],unaff_r4[2],unaff_r4[3]);
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68d382);
  func_0x0c06b0e8(7,0x2c652aff,0x2c68d4e5);
  uRam200bd17a = 1;
  uRam200bd21a = 1;
  iVar18 = func_0x0c122088(0x200bd12c,0x2c652b0c);
  if (iVar18 == -1) {
    uVar10 = 0x2f6;
LAB_0c1f40c6:
    func_0x0c06b0e8(7,0x2c652b19,0x2c68d4b2,uVar10);
LAB_0c1f40d0:
    func_0x0c06b0e8(7,0x2c68afe1,0x2c68d4e5);
  }
  else {
    iVar18 = func_0x0c122088(0x200bd1cc,0x2c652b32);
    if (iVar18 == -1) {
      uVar10 = 0x2fc;
      goto LAB_0c1f40c6;
    }
    func_0x0c0649a4(0x200bd26c,0,1);
    if (iVar18 < 0) goto LAB_0c1f40d0;
    func_0x0c068350(unaff_r4,0x10,0x2c7aa951,0x200bd0d4);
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
  func_0x0c4349c0(unaff_r4,0,0x18);
  *(byte *)unaff_r4 = 5;
  unaff_r4[1] = uVar5;
  iVar18 = func_0x0c3e9c34(unaff_r4,0,&UNK_0c350dd1);
  if (iVar18 == 0) {
    func_0x0c083370(uRam200a1e94);
    func_0x0c06b0e8(6,0x2c68b000,0x2c6526b4,0x2c68cd74);
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68cd74);
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cdf7);
  puVar19 = unaff_r4;
  puVar3 = (uint *)0x2c68cad1;
  do {
    puVar15 = puVar3;
    puVar13 = puVar19;
    uVar5 = puVar15[1];
    *puVar13 = *puVar15;
    puVar13[1] = uVar5;
    puVar19 = puVar13 + 2;
    puVar3 = puVar15 + 2;
  } while (puVar15 + 2 != (uint *)0x2c68cae1);
  iVar18 = 0;
  uVar5 = puVar15[3];
  bVar2 = *(byte *)((int)puVar15 + 0xe);
  puVar13[2] = uRam2c68cae1;
  *(short *)(puVar13 + 3) = (short)uVar5;
  *(byte *)((int)puVar13 + 0xe) = bVar2;
  puVar19 = unaff_r4;
  do {
    uVar5 = *puVar19;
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
    iVar18 = iVar18 + 1;
    puVar19 = (uint *)((int)puVar19 + 1);
  } while (iVar18 != 0x17);
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68cdf7);
LAB_0c1f4386:
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cf36);
  *unaff_r4 = 0;
  iVar18 = func_0x0c2c8bb4(unaff_r4);
  if (iVar18 != -1) {
    if (*unaff_r4 == 0) {
      uVar11 = 0x2c652ea3;
      uVar10 = 0x2c64fef1;
LAB_0c1f43ae:
      func_0x0c06b0e8(3,uVar10,0x2c68d390,uVar11);
    }
    else {
      iVar18 = func_0x0c11f9fc(0x200bd12c,0x19);
      if (iVar18 < 0) {
        uVar11 = 0x2c68b04a;
        uVar10 = 0x2c650961;
        goto LAB_0c1f43ae;
      }
    }
    func_0x0c06b0e8(6,0x2c68b086,0x2c6526b4,0x2c68cf36);
  }
  iVar18 = func_0x0c4e1ccc();
  func_0x0c06b0e8(6,0x2c68b095,0x2c6526b4,0x2c68d3d8);
  if (iVar18 != 0) {
    uRam200bb800 = 1;
    iVar18 = func_0x0c11f9fc(iRam200c90c8 + 0x58,0x1f,0x200a1e90);
    if (iVar18 < 0) {
      func_0x0c06b0e8(3,0x2c68b0b6,0x2c6526b4,0x2c68d3d8);
    }
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68d3d8);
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
    func_0x0c06b0e8(3,0x2c68a983,0x2c6d0b82,0x2c68d353);
  }
  else {
    piVar7 = (int *)func_0x0c1d7e94(0x200a1e6c);
    if (piVar7 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c68ae01,0x2c6d0b82,0x2c68d353);
      func_0x0c3e6f20(iVar18);
    }
    else {
      *piVar7 = iVar18;
    }
  }
  func_0x0c2a776c();
  func_0x0c2a776c();
  if (cRam200c8d70 == '\0') {
    cRam200c8d70 = '\x01';
    *(undefined2 *)unaff_r4 = 0xf0e;
    bVar20 = false;
    puVar19 = unaff_r4;
    do {
      uVar5 = *puVar19;
      *(uint *)(unaff_r7 + 0x14) = (uint)(byte)uVar5;
      iVar18 = func_0x0c3e9fd8(8,(uint)(byte)uVar5,&UNK_0c32e495,0);
      if (iVar18 == 0) {
        func_0x0c06b0e8(3,0x2c68a91d,0x2c68b163,0x2c68ce77);
      }
      else {
        piVar7 = (int *)func_0x0c1d7e94(0x200a1e60);
        if (piVar7 == (int *)0x0) {
          func_0x0c06b0e8(3,0x2c68ae01,0x2c68b163,0x2c68ce77);
          func_0x0c3e6f20(iVar18);
          break;
        }
        *piVar7 = iVar18;
      }
      if (bVar20) break;
      bVar20 = true;
      puVar19 = (uint *)((int)puVar19 + 1);
    } while( true );
  }
  func_0x0c45c8c8(0x200c930e);
  bVar20 = false;
  *unaff_r4 = 0x2c63c580;
  unaff_r4[1] = 0x2c673054;
  puVar19 = unaff_r4;
LAB_0c1f456c:
  uVar5 = *puVar19;
  *(uint *)(unaff_r7 + 0x14) = uVar5;
  iVar18 = func_0x0c3dbca6(uVar5,&UNK_0c32fb89,0);
  if (iVar18 == 0) {
    func_0x0c06b0e8(3,0x2c68a983,0x2c68b163,0x2c68cddb);
LAB_0c1f4590:
    if (bVar20) goto LAB_0c1f468a;
    bVar20 = true;
    puVar19 = puVar19 + 1;
    goto LAB_0c1f456c;
  }
  piVar7 = (int *)func_0x0c1d7e94(0x200a1e78);
  if (piVar7 != (int *)0x0) {
    *piVar7 = iVar18;
    goto LAB_0c1f4590;
  }
  func_0x0c06b0e8(3,0x2c68ae01,0x2c68b163,0x2c68cddb);
  func_0x0c3e6f20(iVar18);
LAB_0c1f468a:
  func_0x0c06b0e8(3,0x2c68b186,0x2c68b171,0x2c68d029);
  for (iVar18 = iRam200a28bc; iVar18 != 0; iVar18 = *(int *)(iVar18 + iRam200a28b8 + 4)) {
    iVar6 = (**(code **)(iRam200a1de8 + 0xc))(iVar18);
    if (iVar6 != 0) {
      func_0x0c2247ec(*(undefined2 *)(iVar6 + 0x10));
      (*pcRam200a1df8)(iVar6);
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
  func_0x0c06b0e8(6,0x2c68b20b,0x2c68b1ff,0x2c68d029);
  uVar10 = extraout_r1;
  if ((iVar18 != 0) && (iRam200c9348 == 0)) {
    func_0x0c251cfc();
    uVar10 = extraout_r1_00;
  }
  lVar22 = func_0x0c41d90c(0x2c68b22a,uVar10,0xffffffff,0xffffffff);
  iVar6 = (int)((ulonglong)lVar22 >> 0x20);
  uVar5 = (uint)lVar22;
  iVar18 = func_0x0c41d95c(0x2c68b246,0xffffffff);
  _param_7 = lVar22;
  func_0x0c06b0e8(6,0x2c68b257,0x2c68b1ff,0x2c68d029);
  if ((lVar22 != -1) && (iVar18 != -1)) {
    func_0x0c03b094(0,unaff_r4);
    uVar8 = *unaff_r4;
    uVar12 = unaff_r4[1];
    uVar16 = iVar18 * 0xe10;
    iVar17 = iVar6 + ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar5);
    bVar20 = uVar8 < uVar16 + uVar5;
    if ((int)((uVar12 - iVar17) - (uint)bVar20) < 0 !=
        (SBORROW4(uVar12,iVar17) != SBORROW4(uVar12 - iVar17,(uint)bVar20))) {
      iVar6 = func_0x0c486984(uVar8 - uVar5,(uVar12 - iVar6) - (uint)(uVar8 < uVar5),0xffffffc4,
                              0xffffffff);
      func_0x0c06b0e8(6,0x2c68b27f,0x2c68b1ff,0x2c68d029);
      func_0x0c3e1900(iVar18 * 0x3c + iVar6);
    }
  }
  iVar18 = 0;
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
    iVar18 = iVar18 + 1;
    unaff_r4 = (uint *)((int)unaff_r4 + 1);
  } while (iVar18 != 6);
  iVar18 = func_0x0c41d95c(0x2c68b2a4,0);
  if (iVar18 != 0) {
    iVar18 = 1;
  }
  uRam200c8ff0 = (undefined1)iVar18;
  param_6 = (undefined4 *)func_0x0c41d95c(0x2c68b2c8,0);
  if (param_6 != (undefined4 *)0x0) {
    param_6 = (undefined4 *)0x1;
  }
  uRam200c8ff1 = SUB41(param_6,0);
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
  puVar4 = (undefined4 *)(unaff_r7 + 0x68);
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c2b75e9,0);
  *puVar4 = 0;
  func_0x0c4349c0(unaff_r7 + 0x6c,0,0xfb);
  iVar18 = func_0x0c41d7c0(0x2c643b43,puVar4,0);
  if (iVar18 < 0) {
    func_0x0c06b0e8(3,0x2c68b3a3,0x2c68b399,0x2c68cc4e);
  }
  else {
    *(undefined1 *)(unaff_r7 + 0x166) = 0;
    uVar5 = func_0x0c065b16(puVar4);
    param_6 = (undefined4 *)uVar5;
    func_0x0c06b0e8(6,0x2c68b3d2,0x2c68b399,0x2c68cc4e);
    if (-1 < (int)(uVar5 << 0x1b)) {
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
  uVar5 = (uint)bRam200c8f38;
  if (uVar5 == 0) {
    func_0x0c09993c(uRam200c8d8c,0x200c8e60);
    bRam200c8f38 = 1;
    uRam200c8e60 = uVar5;
    func_0x0c3b4534(0x20002,&UNK_0c30f8dd,0,0);
  }
  iVar6 = func_0x0c2cf0a8(0x200a1e84,1);
  iVar18 = iRam200a1e8c;
  if (iVar6 != 0) {
    for (; iVar18 != 0; iVar18 = *(int *)(iVar18 + iRam200a1e84)) {
      *(undefined4 *)(iVar18 + 0x38) = 5;
      *(undefined4 *)(iVar18 + 0x3c) = 0;
      *(undefined1 *)(iVar18 + 0x48) = 1;
      func_0x0c2cf414(iVar18,0);
    }
  }
  iVar6 = func_0x0c2cf0a8(0x200a28ac,0);
  iVar18 = iRam200a28b4;
  if (iVar6 != 0) {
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
  *puVar4 = 0x14111213;
  iVar18 = 0;
  *(undefined2 *)(unaff_r7 + 0x6c) = 0xe0f;
  puVar9 = puVar4;
  do {
    iVar6 = func_0x0c3e9fd8(0x11,*(undefined1 *)puVar9,&UNK_0c353e05,0);
    if (iVar6 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c68b3f7,0x2c68cf58);
    }
    iVar18 = iVar18 + 1;
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  } while (iVar18 != 6);
  iVar18 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c34f4e5,0);
  if (iVar18 == 0) {
    func_0x0c06b0e8(3,0x2c68b405,0x2c68b3f7,0x2c68d4a3);
  }
  if (cRam200c8da0 == '\0') {
    uRam200c8d9c = func_0x0c24a7f8();
    bRam200c8d9d = func_0x0c24a7f8(1);
    bRam200c8d9e = func_0x0c24a7f8(2);
    uVar10 = func_0x0c24a7f8(3);
    uRam200c8d9f = (undefined1)uVar10;
    cRam200c8da0 = '\x01';
    param_7 = (uint)bRam200c8d9e;
    param_6 = (undefined4 *)(uint)bRam200c8d9d;
    param_8 = uVar10;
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
  bVar20 = false;
  uRam200c8d84 = 0x200c8d84;
  uRam200c8d88 = 0x200c8d84;
  func_0x0c2d7868();
  func_0x0c3b4534(0xf0003,&UNK_0c3578fd,0);
  *(undefined2 *)puVar4 = 0x402c;
  while( true ) {
    iVar18 = func_0x0c3e9fd8(2,*(undefined1 *)puVar4,&UNK_0c362e71,0);
    if (iVar18 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c6e7f47,0x2c68d1d7);
    }
    if (bVar20) break;
    bVar20 = true;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  func_0x0c2e6b90();
  func_0x0c06b0e8(6,0x2c68b4d8,0x2c6e7f47,0x2c68d1d7);
  iVar18 = func_0x0c2e6b90();
  if (iVar18 == 2) {
    func_0x0c2247ec(0x3d);
  }
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c363041,0);
  func_0x0c06b0e8(6,0x2c68b4fe,0x2c68b4f3,0x2c68cf43);
  func_0x0c3e9fd8(8,0x53,&UNK_0c3673a5,0);
  return;
}


