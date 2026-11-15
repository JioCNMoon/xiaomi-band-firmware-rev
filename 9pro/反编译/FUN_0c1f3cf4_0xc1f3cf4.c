//  @ 0xc1f3cf4  (thumb)

void FUN_0c1f3cf4(undefined4 param_1,int param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined2 uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar11;
  uint *puVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  undefined4 *puVar19;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint *puVar20;
  undefined4 *puVar21;
  undefined4 *unaff_r11;
  bool bVar22;
  undefined8 uVar23;
  longlong lVar24;
  
  func_0x0c4370e4(0x2c68ad92,param_2 + 9,1);
  func_0x0c4370e4(0x2c68ad9e,*unaff_r6 + 0xa0c,1);
  func_0x0c4370e4(0x2c68ada8,*unaff_r6 + 10,0xa02);
  func_0x0c4370e4(0x2c68adb3,*unaff_r6 + 0xde4,0x5550);
  func_0x0c06b0e8(6,0x2c68adba,0x2c6cd062,0x2c68d1ff);
  func_0x0c29bf34();
  iVar17 = *(int *)(*unaff_r6 + 4);
  if (iVar17 == 0) {
    func_0x0c06b0e8(4,0x2c68adcc,0x2c6cd062,0x2c68d1e7);
  }
  else {
    uRam200c9870 = *(undefined2 *)(iVar17 + 200);
    uRam200c9874 = *(undefined2 *)(iVar17 + 0xca);
    uRam200c9876 = *(undefined2 *)(iVar17 + 0xcc);
    uRam200c9878 = *(undefined2 *)(iVar17 + 0xce);
    uRam200c987a = *(undefined2 *)(iVar17 + 0xd0);
    uRam200c987c = *(undefined2 *)(iVar17 + 0xd2);
    uRam200c987e = *(undefined2 *)(iVar17 + 0xd4);
    func_0x0c4718a8(0x200c9884,iVar17 + 0xda,0x20);
    uRam200c9880 = *(undefined4 *)(iVar17 + 0xc4);
    if (*(short *)(iVar17 + 0x17c) != 0) {
      uRam200c98e4 = *(undefined2 *)(iVar17 + 0x17e);
      uRam200c98e6 = *(undefined2 *)(iVar17 + 0x180);
      uRam200c98e8 = *(undefined2 *)(iVar17 + 0x182);
      uRam200c98ea = *(undefined2 *)(iVar17 + 0x184);
      uRam200c98ec = *(undefined2 *)(iVar17 + 0xd4);
    }
    func_0x0c3b4534(0x26,&UNK_0c31c339,0);
    func_0x0c3b4534(0x210003,&UNK_0c31c14d,0);
  }
  uVar3 = uRam2c68cacf;
  uVar8 = uRam2c68cacb;
  puVar18 = (uint *)(unaff_r7 + 0x68);
  iVar17 = 0;
  *puVar18 = *(uint *)(unaff_r5 + 0x67);
  *(undefined4 *)(unaff_r7 + 0x6c) = uVar8;
  *(undefined2 *)(unaff_r7 + 0x70) = uVar3;
  puVar20 = puVar18;
  do {
    uVar10 = *puVar20;
    *(uint *)(unaff_r7 + 0x14) = (uint)(byte)uVar10;
    iVar5 = func_0x0c3e9fd8(10,(uint)(byte)uVar10,&UNK_0c321809,0);
    if (iVar5 == 0) {
      func_0x0c06b0e8(3,0x2c68ade2,0x2c6cd062,0x2c68d0a1);
    }
    else {
      piVar6 = (int *)func_0x0c1d7e94(0x200a1e54);
      if (piVar6 == (int *)0x0) {
        func_0x0c06b0e8(3,0x2c68ae01,0x2c6cd062,0x2c68d0a1);
        func_0x0c3e6f20(iVar5);
        break;
      }
      *piVar6 = iVar5;
    }
    iVar17 = iVar17 + 1;
    puVar20 = (uint *)((int)puVar20 + 1);
  } while (iVar17 != 10);
  iRam200c9380 = FUN_0c1da288(&UNK_0c31c495,900000,0);
  *(byte *)(iRam200c9380 + 0x14) = *(byte *)(iRam200c9380 + 0x14) | 1;
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c31ab39,0);
  func_0x0c3dbca6(0x2c673054,&UNK_0c31c0c9,0);
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68d3d8);
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68d382);
  iVar17 = func_0x0c2cb04c();
  if (iVar17 != 0) {
    func_0x0c06b0e8(3,0x2c68ae1b,0x2c6526b4,0x2c68d382);
  }
  iVar17 = func_0x0c0649a4(0x200c90d0,0,1);
  if (iVar17 != 0) {
    func_0x0c06b0e8(3,0x2c68ae39,0x2c6526b4,0x2c68d382);
  }
  iVar17 = 0;
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68d08c);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  func_0x0c4349c0(puVar18,0,0x44);
  iRam200c8d90 = func_0x0c3b72fc(0x20);
  if (iRam200c8d90 == 0) {
    uVar8 = 0x2c63b1de;
LAB_0c1f3e84:
    func_0x0c06b0e8(3,uVar8,0x2c6526b4,0x2c68d08c);
LAB_0c1f3e8a:
    func_0x0c06b0e8(3,0x2c68afad,0x2c6526b4,0x2c68d08c);
    func_0x0c46fedc(iRam200c8d90);
    uVar8 = 3;
    uVar13 = 0x2c68d382;
    uVar9 = 0x2c68afbd;
  }
  else {
    iVar11 = func_0x0c2c8dfc(unaff_r7 + 0x1c);
    iVar5 = iVar17;
    if (iVar11 < 0) {
      uVar8 = 0x2c68ae73;
      goto LAB_0c1f3e84;
    }
    for (; iVar5 < *(int *)(unaff_r7 + 0x1c); iVar5 = iVar5 + 1) {
      if (iVar17 != 0) {
        func_0x0c070790(iVar17);
      }
      iVar17 = func_0x0c2c942c(iVar5);
      if (iVar17 == 0) {
        uVar8 = 0x2c63b1de;
LAB_0c1f3fa8:
        func_0x0c06b0e8(3,uVar8,0x2c6526b4,0x2c68d08c);
      }
      else {
        func_0x0c06b0e8(6,0x2c68aeaf,0x2c6526b4,0x2c68d08c);
        iVar11 = func_0x0c2c8b1c(iVar17,puVar18);
        if (iVar11 < 0) {
          uVar8 = 0x2c68ae73;
          goto LAB_0c1f3fa8;
        }
        func_0x0c06b0e8(6,0x2c68aeff,0x2c6526b4,0x2c68d08c);
        if (5 < *(int *)(unaff_r7 + 0x9c)) {
          uVar8 = 0x2c68af22;
          goto LAB_0c1f3fa8;
        }
        iVar11 = func_0x0c07110c(1,0x28);
        *(int *)(unaff_r7 + 0xc) = iVar11 + -8;
        iVar16 = 0;
        *(int *)(unaff_r7 + 0x14) = iVar11;
        puVar20 = puVar18;
        while( true ) {
          *(int *)(unaff_r7 + 0x10) = iVar16;
          if (*(int *)(unaff_r7 + 0x9c) <= *(int *)(unaff_r7 + 0x10)) break;
          func_0x0c06b0e8(6,0x2c68af4e,0x2c6526b4,0x2c68d08c);
          bVar2 = *(byte *)((int)puVar20 + 0x39);
          *(uint *)(unaff_r7 + 4) = (uint)(byte)puVar20[0xe];
          *(uint *)(unaff_r7 + 8) = (uint)bVar2;
          uVar8 = func_0x0c06756c(iVar17);
          uVar9 = *(undefined4 *)(unaff_r7 + 4);
          unaff_r11[1] = *(undefined4 *)(unaff_r7 + 8);
          *unaff_r11 = 0;
          unaff_r11[0xb] = uVar8;
          unaff_r11[0xc] = &UNK_0c348d81;
          unaff_r11[2] = uVar9;
          *(undefined4 **)(unaff_r7 + 0x20) = unaff_r11;
          *(undefined4 *)(unaff_r7 + 0x24) = 0x101;
          uVar23 = func_0x0c3ba268(unaff_r7 + 0x20);
          puVar1 = (undefined8 *)(*(int *)(unaff_r7 + 0xc) + 8);
          *puVar1 = uVar23;
          *(undefined8 **)(unaff_r7 + 0xc) = puVar1;
          iVar16 = *(int *)(unaff_r7 + 0x10) + 1;
          puVar20 = (uint *)((int)puVar20 + 2);
        }
        iVar11 = func_0x0c3b7058(iRam200c8d90,iVar17,*(undefined4 *)(unaff_r7 + 0x14));
        if (iVar11 < 0) {
          func_0x0c064120();
          func_0x0c06b0e8(3,0x2c68af87,0x2c6526b4,0x2c68d08c);
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            func_0x0c070790(*(int *)(unaff_r7 + 0x14));
          }
          iVar5 = -1;
          goto LAB_0c1f405c;
        }
      }
    }
    if (iVar17 != 0) {
      iVar5 = 0;
LAB_0c1f405c:
      func_0x0c070790(iVar17);
      if (iVar5 == 0) goto LAB_0c1f4068;
      goto LAB_0c1f3e8a;
    }
LAB_0c1f4068:
    uVar8 = 6;
    uVar13 = 0x2c68d08c;
    uVar9 = 0x2c648f93;
  }
  func_0x0c06b0e8(uVar8,uVar9,0x2c6526b4,uVar13);
  *puVar18 = (uint)&UNK_0c1a08ed;
  *(undefined **)(unaff_r7 + 0x6c) = &UNK_0c34df1d;
  *(undefined **)(unaff_r7 + 0x70) = &UNK_0c281ab1;
  *(undefined **)(unaff_r7 + 0x74) = &UNK_0c34de59;
  func_0x0c4e1df0(*puVar18,*(undefined4 *)(unaff_r7 + 0x6c),*(undefined4 *)(unaff_r7 + 0x70),
                  *(undefined4 *)(unaff_r7 + 0x74));
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68d382);
  func_0x0c06b0e8(7,0x2c652aff,0x2c68d4e5);
  uRam200bd17a = 1;
  uRam200bd21a = 1;
  iVar17 = func_0x0c122088(0x200bd12c,0x2c652b0c);
  if (iVar17 == -1) {
    uVar8 = 0x2f6;
LAB_0c1f40c6:
    func_0x0c06b0e8(7,0x2c652b19,0x2c68d4b2,uVar8);
LAB_0c1f40d0:
    func_0x0c06b0e8(7,0x2c68afe1,0x2c68d4e5);
  }
  else {
    iVar17 = func_0x0c122088(0x200bd1cc,0x2c652b32);
    if (iVar17 == -1) {
      uVar8 = 0x2fc;
      goto LAB_0c1f40c6;
    }
    func_0x0c0649a4(0x200bd26c,0,1);
    if (iVar17 < 0) goto LAB_0c1f40d0;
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
  *(undefined4 *)(unaff_r7 + 0x6c) = uVar8;
  iVar17 = func_0x0c3e9c34(puVar18,0,&UNK_0c350dd1);
  if (iVar17 == 0) {
    func_0x0c083370(uRam200a1e94);
    func_0x0c06b0e8(6,0x2c68b000,0x2c6526b4,0x2c68cd74);
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68cd74);
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cdf7);
  puVar20 = puVar18;
  puVar4 = (uint *)0x2c68cad1;
  do {
    puVar14 = puVar4;
    puVar12 = puVar20;
    uVar10 = puVar14[1];
    *puVar12 = *puVar14;
    puVar12[1] = uVar10;
    puVar20 = puVar12 + 2;
    puVar4 = puVar14 + 2;
  } while (puVar14 + 2 != (uint *)0x2c68cae1);
  iVar17 = 0;
  uVar10 = puVar14[3];
  bVar2 = *(byte *)((int)puVar14 + 0xe);
  puVar12[2] = uRam2c68cae1;
  *(short *)(puVar12 + 3) = (short)uVar10;
  *(byte *)((int)puVar12 + 0xe) = bVar2;
  puVar20 = puVar18;
  do {
    uVar10 = *puVar20;
    *(uint *)(unaff_r7 + 0x14) = (uint)(byte)uVar10;
    iVar5 = func_0x0c3e9fd8(5,(uint)(byte)uVar10,&UNK_0c3519f9,0);
    if (iVar5 == 0) {
      func_0x0c06b0e8(3,0x2c68b02f,0x2c6526b4,0x2c68cdf7);
    }
    else {
      piVar6 = (int *)func_0x0c1d7e94(0x200a28a0);
      if (piVar6 == (int *)0x0) {
        func_0x0c3e6f20(iVar5);
        goto LAB_0c1f4386;
      }
      *piVar6 = iVar5;
    }
    iVar17 = iVar17 + 1;
    puVar20 = (uint *)((int)puVar20 + 1);
  } while (iVar17 != 0x17);
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68cdf7);
LAB_0c1f4386:
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cf36);
  *puVar18 = 0;
  iVar17 = func_0x0c2c8bb4(puVar18);
  if (iVar17 != -1) {
    if (*puVar18 == 0) {
      uVar9 = 0x2c652ea3;
      uVar8 = 0x2c64fef1;
LAB_0c1f43ae:
      func_0x0c06b0e8(3,uVar8,0x2c68d390,uVar9);
    }
    else {
      iVar17 = func_0x0c11f9fc(0x200bd12c,0x19);
      if (iVar17 < 0) {
        uVar9 = 0x2c68b04a;
        uVar8 = 0x2c650961;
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
    piVar6 = (int *)func_0x0c1d7e94(0x200a1e6c);
    if (piVar6 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c68ae01,0x2c6d0b82,0x2c68d353);
      func_0x0c3e6f20(iVar17);
    }
    else {
      *piVar6 = iVar17;
    }
  }
  func_0x0c2a776c();
  func_0x0c2a776c();
  if (cRam200c8d70 == '\0') {
    cRam200c8d70 = '\x01';
    *(undefined2 *)puVar18 = 0xf0e;
    bVar22 = false;
    puVar20 = puVar18;
    do {
      uVar10 = *puVar20;
      *(uint *)(unaff_r7 + 0x14) = (uint)(byte)uVar10;
      iVar17 = func_0x0c3e9fd8(8,(uint)(byte)uVar10,&UNK_0c32e495,0);
      if (iVar17 == 0) {
        func_0x0c06b0e8(3,0x2c68a91d,0x2c68b163,0x2c68ce77);
      }
      else {
        piVar6 = (int *)func_0x0c1d7e94(0x200a1e60);
        if (piVar6 == (int *)0x0) {
          func_0x0c06b0e8(3,0x2c68ae01,0x2c68b163,0x2c68ce77);
          func_0x0c3e6f20(iVar17);
          break;
        }
        *piVar6 = iVar17;
      }
      if (bVar22) break;
      bVar22 = true;
      puVar20 = (uint *)((int)puVar20 + 1);
    } while( true );
  }
  func_0x0c45c8c8(0x200c930e);
  bVar22 = false;
  *puVar18 = 0x2c63c580;
  *(undefined4 *)(unaff_r7 + 0x6c) = 0x2c673054;
  puVar20 = puVar18;
LAB_0c1f456c:
  uVar10 = *puVar20;
  *(uint *)(unaff_r7 + 0x14) = uVar10;
  iVar17 = func_0x0c3dbca6(uVar10,&UNK_0c32fb89,0);
  if (iVar17 == 0) {
    func_0x0c06b0e8(3,0x2c68a983,0x2c68b163,0x2c68cddb);
LAB_0c1f4590:
    if (bVar22) goto LAB_0c1f468a;
    bVar22 = true;
    puVar20 = puVar20 + 1;
    goto LAB_0c1f456c;
  }
  piVar6 = (int *)func_0x0c1d7e94(0x200a1e78);
  if (piVar6 != (int *)0x0) {
    *piVar6 = iVar17;
    goto LAB_0c1f4590;
  }
  func_0x0c06b0e8(3,0x2c68ae01,0x2c68b163,0x2c68cddb);
  func_0x0c3e6f20(iVar17);
LAB_0c1f468a:
  func_0x0c06b0e8(3,0x2c68b186,0x2c68b171,0x2c68d029);
  for (iVar17 = iRam200a28bc; iVar17 != 0; iVar17 = *(int *)(iVar17 + iRam200a28b8 + 4)) {
    iVar5 = (**(code **)(iRam200a1de8 + 0xc))(iVar17);
    if (iVar5 != 0) {
      func_0x0c2247ec(*(undefined2 *)(iVar5 + 0x10));
      (*pcRam200a1df8)(iVar5);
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
  uVar8 = extraout_r1;
  if ((iVar17 != 0) && (iRam200c9348 == 0)) {
    func_0x0c251cfc();
    uVar8 = extraout_r1_00;
  }
  lVar24 = func_0x0c41d90c(0x2c68b22a,uVar8,0xffffffff,0xffffffff);
  iVar5 = (int)((ulonglong)lVar24 >> 0x20);
  uVar10 = (uint)lVar24;
  iVar17 = func_0x0c41d95c(0x2c68b246,0xffffffff);
  func_0x0c06b0e8(6,0x2c68b257,0x2c68b1ff,0x2c68d029);
  if ((lVar24 != -1) && (iVar17 != -1)) {
    func_0x0c03b094(0,puVar18);
    uVar7 = *puVar18;
    iVar11 = *(int *)(unaff_r7 + 0x6c);
    uVar15 = iVar17 * 0xe10;
    iVar16 = iVar5 + ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar10);
    bVar22 = uVar7 < uVar15 + uVar10;
    if ((int)((iVar11 - iVar16) - (uint)bVar22) < 0 !=
        (SBORROW4(iVar11,iVar16) != SBORROW4(iVar11 - iVar16,(uint)bVar22))) {
      iVar5 = func_0x0c486984(uVar7 - uVar10,(iVar11 - iVar5) - (uint)(uVar7 < uVar10),0xffffffc4,
                              0xffffffff);
      func_0x0c06b0e8(6,0x2c68b27f,0x2c68b1ff,0x2c68d029);
      func_0x0c3e1900(iVar17 * 0x3c + iVar5);
    }
  }
  iVar17 = 0;
  func_0x0c066740(0x200c9670,0x1fc);
  uRam200c9868 = 0;
  func_0x0c283e78(0x200c9694);
  func_0x0c283ebc(0x200c9828);
  *puVar18 = 0x3b3a2f2e;
  *(undefined2 *)(unaff_r7 + 0x6c) = 0x3d3c;
  do {
    iVar5 = func_0x0c3e9fd8(2,(byte)*puVar18,&UNK_0c30a051,0);
    if (iVar5 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c68b293,0x2c68cf74);
    }
    iVar17 = iVar17 + 1;
    puVar18 = (uint *)((int)puVar18 + 1);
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
  puVar19 = (undefined4 *)(unaff_r7 + 0x68);
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c2b75e9,0);
  *puVar19 = 0;
  func_0x0c4349c0(unaff_r7 + 0x6c,0,0xfb);
  iVar17 = func_0x0c41d7c0(0x2c643b43,puVar19,0);
  if (iVar17 < 0) {
    func_0x0c06b0e8(3,0x2c68b3a3,0x2c68b399,0x2c68cc4e);
  }
  else {
    *(undefined1 *)(unaff_r7 + 0x166) = 0;
    iVar17 = func_0x0c065b16(puVar19);
    func_0x0c06b0e8(6,0x2c68b3d2,0x2c68b399,0x2c68cc4e);
    if (-1 < iVar17 << 0x1b) {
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
  uVar10 = (uint)bRam200c8f38;
  if (uVar10 == 0) {
    func_0x0c09993c(uRam200c8d8c,0x200c8e60);
    bRam200c8f38 = 1;
    uRam200c8e60 = uVar10;
    func_0x0c3b4534(0x20002,&UNK_0c30f8dd,0,0);
  }
  iVar5 = func_0x0c2cf0a8(0x200a1e84,1);
  iVar17 = iRam200a1e8c;
  if (iVar5 != 0) {
    for (; iVar17 != 0; iVar17 = *(int *)(iVar17 + iRam200a1e84)) {
      *(undefined4 *)(iVar17 + 0x38) = 5;
      *(undefined4 *)(iVar17 + 0x3c) = 0;
      *(undefined1 *)(iVar17 + 0x48) = 1;
      func_0x0c2cf414(iVar17,0);
    }
  }
  iVar5 = func_0x0c2cf0a8(0x200a28ac,0);
  iVar17 = iRam200a28b4;
  if (iVar5 != 0) {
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
  *puVar19 = 0x14111213;
  iVar17 = 0;
  *(undefined2 *)(unaff_r7 + 0x6c) = 0xe0f;
  puVar21 = puVar19;
  do {
    iVar5 = func_0x0c3e9fd8(0x11,*(undefined1 *)puVar21,&UNK_0c353e05,0);
    if (iVar5 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c68b3f7,0x2c68cf58);
    }
    iVar17 = iVar17 + 1;
    puVar21 = (undefined4 *)((int)puVar21 + 1);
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
  uVar8 = uRam200c8d8c;
  func_0x0c09993c(uRam200c8d8c,0x200c8f98);
  func_0x0c09993c(uVar8,0x200c8f40);
  bVar22 = false;
  uRam200c8d84 = 0x200c8d84;
  uRam200c8d88 = 0x200c8d84;
  func_0x0c2d7868();
  func_0x0c3b4534(0xf0003,&UNK_0c3578fd,0);
  *(undefined2 *)puVar19 = 0x402c;
  while( true ) {
    iVar17 = func_0x0c3e9fd8(2,*(undefined1 *)puVar19,&UNK_0c362e71,0);
    if (iVar17 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c6e7f47,0x2c68d1d7);
    }
    if (bVar22) break;
    bVar22 = true;
    puVar19 = (undefined4 *)((int)puVar19 + 1);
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


