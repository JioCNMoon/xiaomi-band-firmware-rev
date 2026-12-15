// FUN_0c6c3598 @ 0xc6c3598  (thumb)

int FUN_0c6c3598(undefined4 param_1)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  ushort *puVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined1 uVar19;
  uint uVar20;
  short *psVar21;
  int iVar22;
  ushort uVar23;
  uint uVar24;
  ushort *puVar25;
  uint uVar26;
  short *psVar27;
  short *psStack_94;
  uint uStack_90;
  short *psStack_8c;
  int iStack_84;
  uint uStack_80;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  
  if (iRam20108e18 == 0) {
    uStack_20 = 0x2cdd1558;
LAB_0c6c35e4:
    iVar9 = FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080);
    return iVar9;
  }
  FUN_0c8a9e68(0x2cc6ba18,0,3);
  (**(code **)(*(int *)(iRam20108e18 + 0xc) + 0x34))();
  iVar9 = iRam200eade4;
  *(undefined1 *)(iRam20108e18 + 0x61) = 1;
  iVar9 = (**(code **)(iVar9 + 0x20))(param_1);
  if (iVar9 == 0) {
    return 0;
  }
  if (iRam20108e18 == 0) {
    uStack_20 = 0x2cdd16b8;
    goto LAB_0c6c35e4;
  }
  if (*(char *)(iRam20108e18 + 0x61) != '\0') {
    *(undefined1 *)(iRam20108e18 + 0x62) = 1;
    return iVar9;
  }
  iStack_84 = func_0x0c597210(iVar9,0);
  iVar15 = iRam20108e18;
  if (iStack_84 == 0) {
    iStack_84 = FUN_0c89e6c8(iVar9);
    iVar9 = iRam20108e18;
    uVar4 = func_0x0c597318();
    *(undefined4 *)(iVar9 + 4) = uVar4;
    func_0x0c5972e8(iStack_84);
    *(undefined1 *)(iRam20108e18 + 0x70) = 0;
  }
  else {
    uVar4 = func_0x0c597318();
    *(undefined4 *)(iVar15 + 4) = uVar4;
  }
  func_0x0c595b38(iStack_84,2,0);
  func_0x0c5975c0(iStack_84,0);
  func_0x0c595bc8(iStack_84,0);
  func_0x0c596568(iStack_84,0);
  func_0x0c595d88(iStack_84,0);
  if (iRam20108e18 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd16a4);
    goto LAB_0c6c2bc2;
  }
  puVar13 = *(ushort **)(iRam20108e18 + 0x24);
  iVar9 = iRam20108e18;
  if (puVar13 == (ushort *)0x0) {
    psStack_94 = *(short **)(iRam20108e18 + 0x20);
    if (psStack_94 == (short *)0x0) {
LAB_0c6c2ed2:
      uVar24 = 2;
      psStack_8c = psStack_94;
      goto LAB_0c6c2d70;
    }
    psStack_94 = *(short **)psStack_94;
    uVar24 = (uint)psStack_94 & 3;
    psStack_8c = (short *)0x0;
LAB_0c6c2d66:
    if (uVar24 != 1) {
      uVar24 = 2;
    }
LAB_0c6c2d70:
    uVar11 = 0;
    uVar26 = 0;
    uStack_90 = 0;
    uStack_80 = 0;
    uVar20 = uVar11;
  }
  else {
    if (*puVar13 == 0) {
      psStack_94 = *(short **)(iRam20108e18 + 0x20);
      if (psStack_94 == (short *)0x0) goto LAB_0c6c2ed2;
      psStack_94 = *(short **)psStack_94;
      uVar24 = (uint)psStack_94 & 3;
      psStack_8c = (short *)0x0;
      goto LAB_0c6c2d66;
    }
    psStack_8c = (short *)func_0x0c596660((uint)*puVar13 * 0x38);
    if (psStack_8c == (short *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc6b6dc,0x2cbd1080,0x2cdd1690);
      puVar6 = *(undefined4 **)(iRam20108e18 + 0x20);
      if (puVar6 != (undefined4 *)0x0) {
LAB_0c6c30da:
        psStack_94 = (short *)*puVar6;
        uVar24 = (uint)psStack_94 & 3;
        iVar9 = iRam20108e18;
        goto LAB_0c6c2d66;
      }
      uVar24 = 2;
      psStack_94 = (short *)0x0;
      iVar9 = iRam20108e18;
      goto LAB_0c6c2d70;
    }
    func_0x0c596e18(&uStack_60,0,0x38);
    iVar9 = iRam20108e18;
    if (*puVar13 == 0) {
      puVar6 = *(undefined4 **)(iRam20108e18 + 0x20);
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c6c30da;
      uVar24 = 2;
      psStack_94 = (short *)0x0;
      goto LAB_0c6c2d70;
    }
    uVar23 = 0;
    psVar27 = psStack_8c;
    puVar25 = puVar13;
    do {
      while( true ) {
        puVar14 = puVar25 + 2;
        uStack_5c = *(undefined4 *)puVar14;
        uStack_58 = *(undefined4 *)(puVar25 + 4);
        uStack_54 = *(undefined4 *)(puVar25 + 6);
        uStack_50 = *(undefined4 *)(puVar25 + 8);
        uStack_4c = *(undefined4 *)(puVar25 + 10);
        uStack_48 = *(undefined4 *)(puVar25 + 0xc);
        uStack_44 = *(undefined4 *)(puVar25 + 0xe);
        uStack_40 = *(undefined4 *)(puVar25 + 0x10);
        uStack_3c = *(undefined4 *)(puVar25 + 0x12);
        uStack_38 = *(undefined4 *)(puVar25 + 0x14);
        uStack_34 = *(undefined4 *)(puVar25 + 0x16);
        uStack_30 = *(undefined4 *)(puVar25 + 0x18);
        uStack_2c = *(undefined4 *)(puVar25 + 0x1a);
        uStack_60 = 0;
        if (iVar9 == 0) break;
        (**(code **)(*(int *)(iVar9 + 0xc) + 0x68))(*(int *)(iVar9 + 0xc),&uStack_60);
        iVar9 = *(int *)(iRam20108e18 + 0x18);
        if (iVar9 != 0) {
          iVar9 = 1;
        }
LAB_0c6c2952:
        uVar19 = (undefined1)iVar9;
        uStack_60 = 5;
        (**(code **)(*(int *)(iRam20108e18 + 0xc) + 0x68))(*(int *)(iRam20108e18 + 0xc),&uStack_60);
        iVar9 = iRam20108e18;
        iVar15 = *(int *)(iRam20108e18 + 0x18);
        if (iVar15 != 0) {
          iVar15 = 1;
        }
        uStack_80._0_1_ = (undefined1)iVar15;
        uVar4 = *(undefined4 *)(puVar25 + 4);
        uVar10 = *(undefined4 *)(puVar25 + 6);
        uVar16 = *(undefined4 *)(puVar25 + 8);
        *(undefined4 *)psVar27 = *(undefined4 *)puVar14;
        *(undefined4 *)(psVar27 + 2) = uVar4;
        *(undefined4 *)(psVar27 + 4) = uVar10;
        *(undefined4 *)(psVar27 + 6) = uVar16;
        uVar4 = *(undefined4 *)(puVar25 + 0xc);
        uVar10 = *(undefined4 *)(puVar25 + 0xe);
        uVar16 = *(undefined4 *)(puVar25 + 0x10);
        *(undefined4 *)(psVar27 + 8) = *(undefined4 *)(puVar25 + 10);
        *(undefined4 *)(psVar27 + 10) = uVar4;
        *(undefined4 *)(psVar27 + 0xc) = uVar10;
        *(undefined4 *)(psVar27 + 0xe) = uVar16;
        uVar4 = *(undefined4 *)(puVar25 + 0x14);
        uVar10 = *(undefined4 *)(puVar25 + 0x16);
        uVar16 = *(undefined4 *)(puVar25 + 0x18);
        *(undefined4 *)(psVar27 + 0x10) = *(undefined4 *)(puVar25 + 0x12);
        *(undefined4 *)(psVar27 + 0x12) = uVar4;
        *(undefined4 *)(psVar27 + 0x14) = uVar10;
        *(undefined4 *)(psVar27 + 0x16) = uVar16;
        *(undefined4 *)(psVar27 + 0x18) = *(undefined4 *)(puVar25 + 0x1a);
LAB_0c6c298a:
        (**(code **)(*(int *)(iVar9 + 0xc) + 0x6c))(*(int *)(iVar9 + 0xc),puVar14);
        iVar9 = iRam20108e18;
        uVar23 = uVar23 + 1;
        uVar4 = *(undefined4 *)(iRam20108e18 + 0x1c);
        *(undefined1 *)((int)psVar27 + 0x35) = uVar19;
        *(char *)(psVar27 + 0x1a) = (char)uVar4;
        *(undefined1 *)(psVar27 + 0x1b) = (undefined1)uStack_80;
        puVar25 = puVar25 + 0x1a;
        uVar20 = (uint)*puVar13;
        psVar27 = psVar27 + 0x1c;
        if (uVar20 <= uVar23) goto LAB_0c6c29be;
      }
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1674);
      uStack_60 = 5;
      iVar9 = 0;
      uVar19 = 0;
      if (iRam20108e18 != 0) goto LAB_0c6c2952;
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1674);
      iVar9 = iRam20108e18;
      uVar4 = *(undefined4 *)(puVar25 + 4);
      uVar10 = *(undefined4 *)(puVar25 + 6);
      uVar16 = *(undefined4 *)(puVar25 + 8);
      *(undefined4 *)psVar27 = *(undefined4 *)puVar14;
      *(undefined4 *)(psVar27 + 2) = uVar4;
      *(undefined4 *)(psVar27 + 4) = uVar10;
      *(undefined4 *)(psVar27 + 6) = uVar16;
      uVar4 = *(undefined4 *)(puVar25 + 0xc);
      uVar10 = *(undefined4 *)(puVar25 + 0xe);
      uVar16 = *(undefined4 *)(puVar25 + 0x10);
      *(undefined4 *)(psVar27 + 8) = *(undefined4 *)(puVar25 + 10);
      *(undefined4 *)(psVar27 + 10) = uVar4;
      *(undefined4 *)(psVar27 + 0xc) = uVar10;
      *(undefined4 *)(psVar27 + 0xe) = uVar16;
      uVar4 = *(undefined4 *)(puVar25 + 0x14);
      uVar10 = *(undefined4 *)(puVar25 + 0x16);
      uVar16 = *(undefined4 *)(puVar25 + 0x18);
      *(undefined4 *)(psVar27 + 0x10) = *(undefined4 *)(puVar25 + 0x12);
      *(undefined4 *)(psVar27 + 0x12) = uVar4;
      *(undefined4 *)(psVar27 + 0x14) = uVar10;
      *(undefined4 *)(psVar27 + 0x16) = uVar16;
      *(undefined4 *)(psVar27 + 0x18) = *(undefined4 *)(puVar25 + 0x1a);
      if (iVar9 != 0) {
        uStack_80._0_1_ = 0;
        goto LAB_0c6c298a;
      }
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1654);
      *(undefined1 *)(psVar27 + 0x1a) = 0;
      *(undefined1 *)((int)psVar27 + 0x35) = 0;
      *(undefined1 *)(psVar27 + 0x1b) = 0;
      uVar20 = (uint)*puVar13;
      uVar23 = uVar23 + 1;
      puVar25 = puVar25 + 0x1a;
      psVar27 = psVar27 + 0x1c;
      iVar9 = iRam20108e18;
    } while (uVar23 < uVar20);
LAB_0c6c29be:
    if (*(undefined4 **)(iVar9 + 0x20) == (undefined4 *)0x0) {
      if (uVar20 == 0) {
        uVar24 = 2;
        psStack_94 = (short *)0x0;
        goto LAB_0c6c2d70;
      }
      uVar24 = 0;
      psStack_94 = (short *)0x0;
    }
    else {
      psStack_94 = (short *)**(undefined4 **)(iVar9 + 0x20);
      uVar24 = (uint)psStack_94 & 3;
      if (uVar20 == 0) goto LAB_0c6c2d66;
    }
    (**(code **)(*(int *)(iVar9 + 0xc) + 0x70))(*(int *)(iVar9 + 0xc),3);
    uStack_80 = *(uint *)(iRam20108e18 + 0x28);
    if (uStack_80 != 0) {
      uStack_80 = 1;
    }
    (**(code **)(*(int *)(iRam20108e18 + 0xc) + 0x70))();
    iVar9 = iRam20108e18;
    if (*(int *)(iRam20108e18 + 0x28) == 0) {
      uStack_90 = 0;
      uVar12 = 0;
      if (uVar24 == 2) goto LAB_0c6c2d8c;
LAB_0c6c2a16:
      uVar11 = 1;
      bVar3 = uVar24 == 1;
      uVar24 = 0;
      uVar26 = (uint)bVar3 << 1;
      uStack_90 = uVar12;
    }
    else {
      uStack_90 = *(uint *)(iRam20108e18 + 0x10);
      if (uStack_90 != 0) {
        uStack_90 = 1;
      }
      uVar12 = uStack_90;
      if (uVar24 != 2) goto LAB_0c6c2a16;
LAB_0c6c2d8c:
      uVar11 = 1;
      uVar24 = 0;
      uVar26 = uVar11;
    }
  }
  psVar27 = *(short **)(iVar9 + 100);
  if (((((*(char *)(iVar9 + 0x70) == '\0') || (*(byte *)(iVar9 + 0x6a) != uVar24)) ||
       (*(byte *)(iVar9 + 0x6e) != uVar26)) ||
      ((*(byte *)(iVar9 + 0x6f) != uStack_80 || (*(byte *)(iVar9 + 0x6b) != uStack_80)))) ||
     ((*(byte *)(iVar9 + 0x6c) != uStack_90 ||
      ((*(byte *)(iVar9 + 0x6d) != uVar11 || (*(ushort *)(iVar9 + 0x68) != uVar20)))))) {
LAB_0c6c2a5a:
    *(char *)(iVar9 + 0x6f) = (char)uStack_80;
    *(short *)(iVar9 + 0x68) = (short)uVar20;
    *(uint *)(iVar9 + 0x6a) =
         uVar24 | (uStack_80 & 0xff) << 8 | (uStack_90 & 0xff) << 0x10 | uVar11 << 0x18;
    iVar15 = *(int *)(iVar9 + 100);
    *(char *)(iVar9 + 0x6e) = (char)uVar26;
    *(undefined1 *)(iVar9 + 0x70) = 1;
    *(short **)(iVar9 + 100) = psStack_8c;
    func_0x0c5972e8(iStack_84);
    uVar4 = uRam2cdd1238;
    iVar9 = iRam20108e18;
    *(undefined4 *)(iRam20108e18 + 0x74) = 0;
    *(undefined4 *)(iVar9 + 0x78) = 0;
    *(undefined4 *)(iVar9 + 0x7c) = 0;
    *(undefined4 *)(iVar9 + 0x80) = 0;
    *(undefined4 *)(iVar9 + 0x84) = 0;
    *(undefined4 *)(iVar9 + 0x88) = 0;
    if (uVar24 == 0) {
      uVar10 = FUN_0c6c5284(iStack_84,0);
      *(undefined4 *)(iRam20108e18 + 0x74) = uVar10;
      func_0x0c596248(uVar10,0x150,0x200007d1);
      func_0x0c597290(uVar10,2,0,0);
      if (uStack_80 == 0) {
        iVar9 = 0x38;
      }
      else {
        puVar6 = (undefined4 *)FUN_0c6c24a4();
        iVar9 = iRam20108e18;
        if (puVar6 != (undefined4 *)0x0) {
          uVar16 = puVar6[1];
          uVar8 = puVar6[2];
          uVar18 = puVar6[3];
          *(undefined4 *)(iRam20108e18 + 0x2c) = *puVar6;
          *(undefined4 *)(iVar9 + 0x30) = uVar16;
          *(undefined4 *)(iVar9 + 0x34) = uVar8;
          *(undefined4 *)(iVar9 + 0x38) = uVar18;
          uVar16 = puVar6[5];
          uVar8 = puVar6[6];
          uVar18 = puVar6[7];
          *(undefined4 *)(iVar9 + 0x3c) = puVar6[4];
          *(undefined4 *)(iVar9 + 0x40) = uVar16;
          *(undefined4 *)(iVar9 + 0x44) = uVar8;
          *(undefined4 *)(iVar9 + 0x48) = uVar18;
          uVar16 = puVar6[9];
          uVar8 = puVar6[10];
          uVar18 = puVar6[0xb];
          *(undefined4 *)(iVar9 + 0x4c) = puVar6[8];
          *(undefined4 *)(iVar9 + 0x50) = uVar16;
          *(undefined4 *)(iVar9 + 0x54) = uVar8;
          *(undefined4 *)(iVar9 + 0x58) = uVar18;
          *(undefined4 *)(iVar9 + 0x5c) = puVar6[0xc];
        }
        uVar16 = FUN_0c6c2070(uVar10,3);
        *(undefined4 *)(iRam20108e18 + 0x78) = uVar16;
        func_0x0c597290(uVar16,2,0,0x38);
        func_0x0c5974f0(uVar16);
        iVar9 = func_0x0c596fa0(uVar16);
        iVar9 = iVar9 + 0x50;
      }
      if (uStack_90 != 0) {
        uVar16 = FUN_0c6c2070(uVar10,1);
        *(undefined4 *)(iRam20108e18 + 0x7c) = uVar16;
        func_0x0c597290(uVar16,2,0,iVar9);
        func_0x0c5974f0(uVar16);
        iVar5 = func_0x0c596fa0(uVar16);
        iVar9 = iVar9 + iVar5 + 0x1e;
      }
      uVar16 = FUN_0c6c2070(uVar10,2);
      *(undefined4 *)(iRam20108e18 + 0x80) = uVar16;
      func_0x0c597290(uVar16,2,0,iVar9);
      func_0x0c5974f0(uVar16);
      iVar5 = func_0x0c596fa0(uVar16);
      iVar9 = iVar9 + iVar5;
      if (uVar26 == 1) {
        iVar5 = FUN_0c8753e0(uVar10);
        func_0x0c596248(iVar5,0x144,0x58);
        FUN_0c87552c(iVar5,0x222222);
        iVar9 = iVar9 + 0x10;
        uVar16 = FUN_0ca41974(uRam2cdc3d8c);
        FUN_0c8755f8(iVar5,0x2cbe8de4,uVar16);
        func_0x0c595e50(iVar5,0xc6c1d31,4,0);
        *(int *)(iRam20108e18 + 0x84) = iVar5;
      }
      else if (uVar26 == 2) {
        iVar5 = FUN_0c6c5284(uVar10,0);
        func_0x0c596248(iVar5,0x200007d1);
        func_0x0c596128(iVar5,0);
        func_0x0c595d68(iVar5,0,2,2);
        func_0x0c5975c0(iVar5,0);
        func_0x0c595bc8(iVar5,0);
        func_0x0c596568(iVar5,0);
        func_0x0c595d88(iVar5,0);
        func_0x0c597180(iVar5,10,0);
        func_0x0c597290(iVar5,9,0);
        uVar16 = func_0x0c595bb0(iVar5);
        func_0x0c597388();
        func_0x0c596248(uVar16,0x24);
        func_0x0c5964b8(uVar16,0x10);
        func_0x0c596cf0(uVar16,0x100000);
        iVar7 = FUN_0c5f7db8(uVar16);
        if (*(int *)(iVar7 + 0x44) == 0) {
          uVar24 = 0x100;
        }
        else {
          uVar24 = 0x2400 / *(int *)(iVar7 + 0x44) & 0xffff;
        }
        func_0x0c597708(iVar7,uVar24);
        uStack_60 = CONCAT13(uStack_60._3_1_,0x999999);
        func_0x0c597000(iVar7,uStack_60,0);
        func_0x0c596d80(iVar7,0xff,0);
        func_0x0c597290(iVar7,9,0);
        uVar16 = func_0x0c597170(iVar5);
        FUN_0c909364(uVar16,0x20119f5c,0xff,0);
        func_0x0c5966a0(uVar16,0x999999,0);
        iVar9 = iVar9 + 0xc;
        uVar8 = FUN_0ca41974(uRam2cdc3d9c);
        func_0x0c595c20(uVar16,uVar8);
        *(int *)(iRam20108e18 + 0x84) = iVar5;
      }
      else {
        iVar5 = *(int *)(iRam20108e18 + 0x84);
      }
      if (iVar5 != 0) {
        func_0x0c597290(iVar5,2,0,iVar9);
      }
      func_0x0c595d88(uVar10,0x20,0);
      if (uStack_80 != 0) {
        uVar10 = func_0x0c5965a8(iStack_84);
        func_0x0c5963e8(uVar10,0x2cc6b750);
        func_0x0c597290(uVar10,5,0);
        func_0x0c596cf0(uVar10,0x40000);
        uVar10 = FUN_0c8753e0(iStack_84);
        func_0x0c596248(uVar10,0x144,0x58);
        uVar16 = FUN_0c909348(0x20119f74);
        FUN_0c87559c(uVar10,uVar16);
        func_0x0c597290(uVar10,5,0,0xfffffffc);
        func_0x0c596cf0(uVar10,0x40000);
        *(undefined4 *)(iRam20108e18 + 0x88) = uVar10;
        FUN_0c6c1ab0(uVar10);
      }
      uVar10 = (**(code **)(iRam200eb21c + 0x24))(0x43);
      FUN_0c89e6e4(iStack_84,uVar10,1,0,0);
    }
    else if (((uint)psStack_94 & 3) == 1) {
      uVar10 = FUN_0c6c5284(iStack_84,0);
      func_0x0c596248(uVar10,0x200007d1);
      func_0x0c596128(uVar10,1);
      func_0x0c595d68(uVar10,0,2);
      func_0x0c597180(uVar10,10,0);
      func_0x0c597290(uVar10,9,0,0);
      uVar16 = FUN_0c5f7db8(uVar10);
      FUN_0c874a3c(uVar16,0x430005,0xc6c1b89,0);
      uVar10 = func_0x0c597170(uVar10);
      FUN_0c909364(uVar10,0x20119f68,0xff,0);
      uVar16 = FUN_0ca41974(uRam2cdc3d9c);
      func_0x0c595c20(uVar10,uVar16);
      func_0x0c595b38(uVar10,2,0);
      uVar10 = (**(code **)(iRam200eb21c + 0x24))(0x43);
      FUN_0c89e6e4(iStack_84,uVar10,1,0,0);
    }
    else {
      iVar9 = FUN_0c5f91d0(iStack_84);
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_60 = FUN_0ca41974(uRam2cdc3d8c);
      uStack_5c = 0xc6c246d;
      uVar10 = FUN_0ca41974(uRam2cdc3d98);
      uVar16 = FUN_0ca41974(uRam2cdd1234);
      FUN_0c5f9294(iVar9,0,0x2cc6ba24,uVar10,uVar16,&uStack_60,1);
      func_0x0c597290(iVar9,2,0,0x38);
      func_0x0c596670(iVar9,0x1a8);
      func_0x0c596078(iVar9,0xc);
      uVar16 = *(undefined4 *)(iVar9 + 0xa4);
      func_0x0c5966a0(*(undefined4 *)(iVar9 + 0xa0),0xffffff,0);
      func_0x0c5966a0(uVar16,0xcccccc,0);
      uVar10 = FUN_0c909348(0x20119f80);
      func_0x0c595d58(uVar16,uVar10,0);
      uVar10 = *(undefined4 *)(iVar9 + 0xb8);
      func_0x0c596248(uVar10,0x144,0x58);
      func_0x0c5964d0(uVar10,0x1f1f1f,0);
      uVar10 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(iVar9,uVar10,0xa0000);
      uVar10 = (**(code **)(iRam200eb21c + 0x24))(0x43);
      FUN_0c89e6e4(iStack_84,uVar10,1,0,0);
    }
    uVar10 = FUN_0c89e7cc(iStack_84);
    uVar4 = FUN_0ca41974(uVar4);
    FUN_0c5f97ec(uVar10,uVar4);
    if (iVar15 != 0) {
      func_0x0c596b38(iVar15);
    }
  }
  else {
    if (uVar20 != 0) {
      psVar21 = psStack_8c;
      do {
        if ((((psVar21[0x1a] != psVar27[0x1a]) || ((char)psVar21[0x1b] != (char)psVar27[0x1b])) ||
            (*psVar21 != *psVar27)) || (iVar9 = FUN_0ca4ed90(psVar21 + 1,psVar27 + 1,6), iVar9 != 0)
           ) {
LAB_0c6c2e36:
          iVar9 = iRam20108e18;
          iVar15 = *(int *)(iRam20108e18 + 100);
          if (*(ushort *)(iRam20108e18 + 0x68) != uVar20) goto LAB_0c6c2a5a;
          uVar23 = 0;
          psVar27 = psStack_8c;
          iVar5 = iVar15;
          goto LAB_0c6c2e5a;
        }
        iVar9 = FUN_0ca4eea8(psVar21 + 4,psVar27 + 4,0x20);
        psVar21 = psVar21 + 0x1c;
        psVar27 = psVar27 + 0x1c;
        if (iVar9 != 0) goto LAB_0c6c2e36;
      } while (psStack_8c + uVar20 * 0x1c != psVar21);
    }
    if (psStack_8c != (short *)0x0) {
      func_0x0c596b38(psStack_8c);
    }
  }
LAB_0c6c2bc2:
  func_0x0c595d70(iStack_84,*(undefined4 *)(iRam20108e18 + 4),0);
  return iStack_84;
LAB_0c6c2e5a:
  if (uVar20 <= uVar23) {
    pcVar1 = (char *)(iRam20108e18 + 0x6a);
    *(short **)(iRam20108e18 + 100) = psStack_8c;
    if (*pcVar1 == '\0') {
      iVar5 = *(int *)(iVar9 + 0x74);
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2cc6b700,0x2cbd1080,0x2cdd1640);
        *(undefined1 *)(iRam20108e18 + 0x70) = 0;
      }
      else {
        if (*(char *)(iVar9 + 0x6b) == '\0') {
          iVar9 = 0x38;
        }
        else {
          puVar6 = (undefined4 *)FUN_0c6c24a4();
          iVar9 = iRam20108e18;
          if (puVar6 != (undefined4 *)0x0) {
            uVar4 = puVar6[1];
            uVar10 = puVar6[2];
            uVar16 = puVar6[3];
            *(undefined4 *)(iRam20108e18 + 0x2c) = *puVar6;
            *(undefined4 *)(iVar9 + 0x30) = uVar4;
            *(undefined4 *)(iVar9 + 0x34) = uVar10;
            *(undefined4 *)(iVar9 + 0x38) = uVar16;
            uVar4 = puVar6[5];
            uVar10 = puVar6[6];
            uVar16 = puVar6[7];
            *(undefined4 *)(iVar9 + 0x3c) = puVar6[4];
            *(undefined4 *)(iVar9 + 0x40) = uVar4;
            *(undefined4 *)(iVar9 + 0x44) = uVar10;
            *(undefined4 *)(iVar9 + 0x48) = uVar16;
            uVar4 = puVar6[9];
            uVar10 = puVar6[10];
            uVar16 = puVar6[0xb];
            *(undefined4 *)(iVar9 + 0x4c) = puVar6[8];
            *(undefined4 *)(iVar9 + 0x50) = uVar4;
            *(undefined4 *)(iVar9 + 0x54) = uVar10;
            *(undefined4 *)(iVar9 + 0x58) = uVar16;
            *(undefined4 *)(iVar9 + 0x5c) = puVar6[0xc];
          }
          uVar4 = *(undefined4 *)(iRam20108e18 + 0x78);
          FUN_0c6c2580(uVar4,3);
          func_0x0c597290(uVar4,2,0,0x38);
          func_0x0c5974f0(uVar4);
          iVar9 = func_0x0c596fa0(uVar4);
          iVar9 = iVar9 + 0x50;
        }
        if (*(char *)(iRam20108e18 + 0x6c) != '\0') {
          uVar4 = *(undefined4 *)(iRam20108e18 + 0x7c);
          FUN_0c6c2580(uVar4,1);
          func_0x0c597290(uVar4,2,0,iVar9);
          func_0x0c5974f0(uVar4);
          iVar7 = func_0x0c596fa0(uVar4);
          iVar9 = iVar9 + iVar7 + 0x1e;
        }
        uVar4 = *(undefined4 *)(iRam20108e18 + 0x80);
        FUN_0c6c2580(uVar4,2);
        func_0x0c597290(uVar4,2,0,iVar9);
        func_0x0c5974f0(uVar4);
        iVar7 = func_0x0c596fa0(uVar4);
        if (*(int *)(iRam20108e18 + 0x84) != 0) {
          if (*(char *)(iRam20108e18 + 0x6e) == '\x01') {
            iVar22 = 0x10;
          }
          else {
            iVar22 = 0xc;
          }
          func_0x0c597290(*(int *)(iRam20108e18 + 0x84),2,0,iVar22 + iVar9 + iVar7);
        }
        func_0x0c595d88(iVar5,0x20,0);
        if (*(int *)(iRam20108e18 + 0x88) != 0) {
          FUN_0c6c1ab0();
        }
      }
    }
    if (iVar15 != 0) {
      func_0x0c596b38(iVar15);
    }
    goto LAB_0c6c2bc2;
  }
  uVar12 = (uint)*(byte *)(psVar27 + 0x1a);
  uVar17 = (uint)*(byte *)(iVar5 + 0x34);
  if ((uVar12 == 0) || ((char)psVar27[0x1b] != '\0')) {
    if (uVar17 != 0) {
      iVar7 = 0;
      goto LAB_0c6c329e;
    }
  }
  else {
    if (uVar17 == 0) goto LAB_0c6c2a5a;
    iVar7 = 0xb;
LAB_0c6c329e:
    if (*(char *)(iVar5 + 0x36) == '\0') {
      iVar22 = 0xb;
    }
    else {
      iVar22 = 0;
    }
    if (iVar22 != iVar7) goto LAB_0c6c2a5a;
  }
  cVar2 = *(char *)(iVar5 + 0x35);
  if (*(char *)((int)psVar27 + 0x35) == '\0') {
    if (cVar2 != '\0') {
      iVar7 = 0;
LAB_0c6c2e90:
      iVar22 = uVar17 - 2;
      if (iVar22 != 0) {
        iVar22 = 1;
      }
      goto LAB_0c6c2e9a;
    }
  }
  else {
    iVar7 = uVar12 - 2;
    if (iVar7 != 0) {
      iVar7 = 1;
    }
    if (cVar2 != '\0') goto LAB_0c6c2e90;
    iVar22 = 0;
LAB_0c6c2e9a:
    if ((iVar22 != iVar7) || (*(char *)((int)psVar27 + 0x35) != cVar2)) goto LAB_0c6c2a5a;
  }
  uVar23 = uVar23 + 1;
  psVar27 = psVar27 + 0x1c;
  iVar5 = iVar5 + 0x38;
  if ((uVar12 == 2) != (uVar17 == 2)) goto LAB_0c6c2a5a;
  goto LAB_0c6c2e5a;
}


