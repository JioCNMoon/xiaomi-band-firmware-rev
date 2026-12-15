// FUN_0c6c2852 @ 0xc6c2852  (thumb)

int FUN_0c6c2852(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  ushort *puVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined1 uVar18;
  int iVar19;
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
  
  iStack_84 = func_0x0c597210(param_1,0);
  iVar19 = iRam20108e18;
  if (iStack_84 == 0) {
    iStack_84 = FUN_0c89e6c8(param_1);
    iVar19 = iRam20108e18;
    uVar4 = func_0x0c597318();
    *(undefined4 *)(iVar19 + 4) = uVar4;
LAB_0c6c2c86:
    func_0x0c5972e8(iStack_84);
    *(undefined1 *)(iRam20108e18 + 0x70) = 0;
  }
  else {
    uVar4 = func_0x0c597318();
    *(undefined4 *)(iVar19 + 4) = uVar4;
    if (param_4 != 0) goto LAB_0c6c2c86;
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
  puVar12 = *(ushort **)(iRam20108e18 + 0x24);
  iVar19 = iRam20108e18;
  if (puVar12 == (ushort *)0x0) {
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
    uVar10 = 0;
    uVar26 = 0;
    uStack_90 = 0;
    uStack_80 = 0;
    uVar20 = uVar10;
  }
  else {
    if (*puVar12 == 0) {
      psStack_94 = *(short **)(iRam20108e18 + 0x20);
      if (psStack_94 == (short *)0x0) goto LAB_0c6c2ed2;
      psStack_94 = *(short **)psStack_94;
      uVar24 = (uint)psStack_94 & 3;
      psStack_8c = (short *)0x0;
      goto LAB_0c6c2d66;
    }
    psStack_8c = (short *)func_0x0c596660((uint)*puVar12 * 0x38);
    if (psStack_8c == (short *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc6b6dc,0x2cbd1080,0x2cdd1690);
      puVar6 = *(undefined4 **)(iRam20108e18 + 0x20);
      if (puVar6 != (undefined4 *)0x0) {
LAB_0c6c30da:
        psStack_94 = (short *)*puVar6;
        uVar24 = (uint)psStack_94 & 3;
        iVar19 = iRam20108e18;
        goto LAB_0c6c2d66;
      }
      uVar24 = 2;
      psStack_94 = (short *)0x0;
      iVar19 = iRam20108e18;
      goto LAB_0c6c2d70;
    }
    func_0x0c596e18(&uStack_60,0,0x38);
    iVar19 = iRam20108e18;
    if (*puVar12 == 0) {
      puVar6 = *(undefined4 **)(iRam20108e18 + 0x20);
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c6c30da;
      uVar24 = 2;
      psStack_94 = (short *)0x0;
      goto LAB_0c6c2d70;
    }
    uVar23 = 0;
    psVar27 = psStack_8c;
    puVar25 = puVar12;
    do {
      while( true ) {
        puVar13 = puVar25 + 2;
        uStack_5c = *(undefined4 *)puVar13;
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
        if (iVar19 == 0) break;
        (**(code **)(*(int *)(iVar19 + 0xc) + 0x68))(*(int *)(iVar19 + 0xc),&uStack_60);
        iVar19 = *(int *)(iRam20108e18 + 0x18);
        if (iVar19 != 0) {
          iVar19 = 1;
        }
LAB_0c6c2952:
        uVar18 = (undefined1)iVar19;
        uStack_60 = 5;
        (**(code **)(*(int *)(iRam20108e18 + 0xc) + 0x68))(*(int *)(iRam20108e18 + 0xc),&uStack_60);
        iVar19 = iRam20108e18;
        iVar14 = *(int *)(iRam20108e18 + 0x18);
        if (iVar14 != 0) {
          iVar14 = 1;
        }
        uStack_80._0_1_ = (undefined1)iVar14;
        uVar4 = *(undefined4 *)(puVar25 + 4);
        uVar9 = *(undefined4 *)(puVar25 + 6);
        uVar15 = *(undefined4 *)(puVar25 + 8);
        *(undefined4 *)psVar27 = *(undefined4 *)puVar13;
        *(undefined4 *)(psVar27 + 2) = uVar4;
        *(undefined4 *)(psVar27 + 4) = uVar9;
        *(undefined4 *)(psVar27 + 6) = uVar15;
        uVar4 = *(undefined4 *)(puVar25 + 0xc);
        uVar9 = *(undefined4 *)(puVar25 + 0xe);
        uVar15 = *(undefined4 *)(puVar25 + 0x10);
        *(undefined4 *)(psVar27 + 8) = *(undefined4 *)(puVar25 + 10);
        *(undefined4 *)(psVar27 + 10) = uVar4;
        *(undefined4 *)(psVar27 + 0xc) = uVar9;
        *(undefined4 *)(psVar27 + 0xe) = uVar15;
        uVar4 = *(undefined4 *)(puVar25 + 0x14);
        uVar9 = *(undefined4 *)(puVar25 + 0x16);
        uVar15 = *(undefined4 *)(puVar25 + 0x18);
        *(undefined4 *)(psVar27 + 0x10) = *(undefined4 *)(puVar25 + 0x12);
        *(undefined4 *)(psVar27 + 0x12) = uVar4;
        *(undefined4 *)(psVar27 + 0x14) = uVar9;
        *(undefined4 *)(psVar27 + 0x16) = uVar15;
        *(undefined4 *)(psVar27 + 0x18) = *(undefined4 *)(puVar25 + 0x1a);
LAB_0c6c298a:
        (**(code **)(*(int *)(iVar19 + 0xc) + 0x6c))(*(int *)(iVar19 + 0xc),puVar13);
        iVar19 = iRam20108e18;
        uVar23 = uVar23 + 1;
        uVar4 = *(undefined4 *)(iRam20108e18 + 0x1c);
        *(undefined1 *)((int)psVar27 + 0x35) = uVar18;
        *(char *)(psVar27 + 0x1a) = (char)uVar4;
        *(undefined1 *)(psVar27 + 0x1b) = (undefined1)uStack_80;
        puVar25 = puVar25 + 0x1a;
        uVar20 = (uint)*puVar12;
        psVar27 = psVar27 + 0x1c;
        if (uVar20 <= uVar23) goto LAB_0c6c29be;
      }
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1674);
      uStack_60 = 5;
      iVar19 = 0;
      uVar18 = 0;
      if (iRam20108e18 != 0) goto LAB_0c6c2952;
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1674);
      iVar19 = iRam20108e18;
      uVar4 = *(undefined4 *)(puVar25 + 4);
      uVar9 = *(undefined4 *)(puVar25 + 6);
      uVar15 = *(undefined4 *)(puVar25 + 8);
      *(undefined4 *)psVar27 = *(undefined4 *)puVar13;
      *(undefined4 *)(psVar27 + 2) = uVar4;
      *(undefined4 *)(psVar27 + 4) = uVar9;
      *(undefined4 *)(psVar27 + 6) = uVar15;
      uVar4 = *(undefined4 *)(puVar25 + 0xc);
      uVar9 = *(undefined4 *)(puVar25 + 0xe);
      uVar15 = *(undefined4 *)(puVar25 + 0x10);
      *(undefined4 *)(psVar27 + 8) = *(undefined4 *)(puVar25 + 10);
      *(undefined4 *)(psVar27 + 10) = uVar4;
      *(undefined4 *)(psVar27 + 0xc) = uVar9;
      *(undefined4 *)(psVar27 + 0xe) = uVar15;
      uVar4 = *(undefined4 *)(puVar25 + 0x14);
      uVar9 = *(undefined4 *)(puVar25 + 0x16);
      uVar15 = *(undefined4 *)(puVar25 + 0x18);
      *(undefined4 *)(psVar27 + 0x10) = *(undefined4 *)(puVar25 + 0x12);
      *(undefined4 *)(psVar27 + 0x12) = uVar4;
      *(undefined4 *)(psVar27 + 0x14) = uVar9;
      *(undefined4 *)(psVar27 + 0x16) = uVar15;
      *(undefined4 *)(psVar27 + 0x18) = *(undefined4 *)(puVar25 + 0x1a);
      if (iVar19 != 0) {
        uStack_80._0_1_ = 0;
        goto LAB_0c6c298a;
      }
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1654);
      *(undefined1 *)(psVar27 + 0x1a) = 0;
      *(undefined1 *)((int)psVar27 + 0x35) = 0;
      *(undefined1 *)(psVar27 + 0x1b) = 0;
      uVar20 = (uint)*puVar12;
      uVar23 = uVar23 + 1;
      puVar25 = puVar25 + 0x1a;
      psVar27 = psVar27 + 0x1c;
      iVar19 = iRam20108e18;
    } while (uVar23 < uVar20);
LAB_0c6c29be:
    if (*(undefined4 **)(iVar19 + 0x20) == (undefined4 *)0x0) {
      if (uVar20 == 0) {
        uVar24 = 2;
        psStack_94 = (short *)0x0;
        goto LAB_0c6c2d70;
      }
      uVar24 = 0;
      psStack_94 = (short *)0x0;
    }
    else {
      psStack_94 = (short *)**(undefined4 **)(iVar19 + 0x20);
      uVar24 = (uint)psStack_94 & 3;
      if (uVar20 == 0) goto LAB_0c6c2d66;
    }
    (**(code **)(*(int *)(iVar19 + 0xc) + 0x70))(*(int *)(iVar19 + 0xc),3);
    uStack_80 = *(uint *)(iRam20108e18 + 0x28);
    if (uStack_80 != 0) {
      uStack_80 = 1;
    }
    (**(code **)(*(int *)(iRam20108e18 + 0xc) + 0x70))();
    iVar19 = iRam20108e18;
    if (*(int *)(iRam20108e18 + 0x28) == 0) {
      uStack_90 = 0;
      uVar11 = 0;
      if (uVar24 != 2) goto LAB_0c6c2a16;
LAB_0c6c2d8c:
      uVar10 = 1;
      uVar24 = 0;
      uVar26 = uVar10;
    }
    else {
      uStack_90 = *(uint *)(iRam20108e18 + 0x10);
      if (uStack_90 != 0) {
        uStack_90 = 1;
      }
      uVar11 = uStack_90;
      if (uVar24 == 2) goto LAB_0c6c2d8c;
LAB_0c6c2a16:
      uVar10 = 1;
      bVar3 = uVar24 == 1;
      uVar24 = 0;
      uVar26 = (uint)bVar3 << 1;
      uStack_90 = uVar11;
    }
  }
  psVar27 = *(short **)(iVar19 + 100);
  if ((((((param_4 == 0) && (*(char *)(iVar19 + 0x70) != '\0')) &&
        (*(byte *)(iVar19 + 0x6a) == uVar24)) &&
       ((*(byte *)(iVar19 + 0x6e) == uVar26 && (*(byte *)(iVar19 + 0x6f) == uStack_80)))) &&
      ((*(byte *)(iVar19 + 0x6b) == uStack_80 &&
       ((*(byte *)(iVar19 + 0x6c) == uStack_90 && (*(byte *)(iVar19 + 0x6d) == uVar10)))))) &&
     (*(ushort *)(iVar19 + 0x68) == uVar20)) {
    if (uVar20 != 0) {
      psVar21 = psStack_8c;
      do {
        if ((((psVar21[0x1a] != psVar27[0x1a]) || ((char)psVar21[0x1b] != (char)psVar27[0x1b])) ||
            (*psVar21 != *psVar27)) ||
           (iVar19 = FUN_0ca4ed90(psVar21 + 1,psVar27 + 1,6), iVar19 != 0)) {
LAB_0c6c2e36:
          iVar19 = iRam20108e18;
          iVar14 = *(int *)(iRam20108e18 + 100);
          if (*(ushort *)(iRam20108e18 + 0x68) != uVar20) goto LAB_0c6c2a5a;
          uVar23 = 0;
          psVar27 = psStack_8c;
          iVar5 = iVar14;
          goto LAB_0c6c2e5a;
        }
        iVar19 = FUN_0ca4eea8(psVar21 + 4,psVar27 + 4,0x20);
        psVar21 = psVar21 + 0x1c;
        psVar27 = psVar27 + 0x1c;
        if (iVar19 != 0) goto LAB_0c6c2e36;
      } while (psStack_8c + uVar20 * 0x1c != psVar21);
    }
    if (psStack_8c != (short *)0x0) {
      func_0x0c596b38(psStack_8c);
    }
  }
  else {
LAB_0c6c2a5a:
    *(char *)(iVar19 + 0x6f) = (char)uStack_80;
    *(short *)(iVar19 + 0x68) = (short)uVar20;
    *(uint *)(iVar19 + 0x6a) =
         uVar24 | (uStack_80 & 0xff) << 8 | (uStack_90 & 0xff) << 0x10 | uVar10 << 0x18;
    iVar14 = *(int *)(iVar19 + 100);
    *(char *)(iVar19 + 0x6e) = (char)uVar26;
    *(undefined1 *)(iVar19 + 0x70) = 1;
    *(short **)(iVar19 + 100) = psStack_8c;
    func_0x0c5972e8(iStack_84);
    uVar4 = uRam2cdd1238;
    iVar19 = iRam20108e18;
    *(undefined4 *)(iRam20108e18 + 0x74) = 0;
    *(undefined4 *)(iVar19 + 0x78) = 0;
    *(undefined4 *)(iVar19 + 0x7c) = 0;
    *(undefined4 *)(iVar19 + 0x80) = 0;
    *(undefined4 *)(iVar19 + 0x84) = 0;
    *(undefined4 *)(iVar19 + 0x88) = 0;
    if (uVar24 == 0) {
      uVar9 = FUN_0c6c5284(iStack_84,0);
      *(undefined4 *)(iRam20108e18 + 0x74) = uVar9;
      func_0x0c596248(uVar9,0x150,0x200007d1);
      func_0x0c597290(uVar9,2,0,0);
      if (uStack_80 == 0) {
        iVar19 = 0x38;
      }
      else {
        puVar6 = (undefined4 *)FUN_0c6c24a4();
        iVar19 = iRam20108e18;
        if (puVar6 != (undefined4 *)0x0) {
          uVar15 = puVar6[1];
          uVar8 = puVar6[2];
          uVar17 = puVar6[3];
          *(undefined4 *)(iRam20108e18 + 0x2c) = *puVar6;
          *(undefined4 *)(iVar19 + 0x30) = uVar15;
          *(undefined4 *)(iVar19 + 0x34) = uVar8;
          *(undefined4 *)(iVar19 + 0x38) = uVar17;
          uVar15 = puVar6[5];
          uVar8 = puVar6[6];
          uVar17 = puVar6[7];
          *(undefined4 *)(iVar19 + 0x3c) = puVar6[4];
          *(undefined4 *)(iVar19 + 0x40) = uVar15;
          *(undefined4 *)(iVar19 + 0x44) = uVar8;
          *(undefined4 *)(iVar19 + 0x48) = uVar17;
          uVar15 = puVar6[9];
          uVar8 = puVar6[10];
          uVar17 = puVar6[0xb];
          *(undefined4 *)(iVar19 + 0x4c) = puVar6[8];
          *(undefined4 *)(iVar19 + 0x50) = uVar15;
          *(undefined4 *)(iVar19 + 0x54) = uVar8;
          *(undefined4 *)(iVar19 + 0x58) = uVar17;
          *(undefined4 *)(iVar19 + 0x5c) = puVar6[0xc];
        }
        uVar15 = FUN_0c6c2070(uVar9,3);
        *(undefined4 *)(iRam20108e18 + 0x78) = uVar15;
        func_0x0c597290(uVar15,2,0,0x38);
        func_0x0c5974f0(uVar15);
        iVar19 = func_0x0c596fa0(uVar15);
        iVar19 = iVar19 + 0x50;
      }
      if (uStack_90 != 0) {
        uVar15 = FUN_0c6c2070(uVar9,1);
        *(undefined4 *)(iRam20108e18 + 0x7c) = uVar15;
        func_0x0c597290(uVar15,2,0,iVar19);
        func_0x0c5974f0(uVar15);
        iVar5 = func_0x0c596fa0(uVar15);
        iVar19 = iVar19 + iVar5 + 0x1e;
      }
      uVar15 = FUN_0c6c2070(uVar9,2);
      *(undefined4 *)(iRam20108e18 + 0x80) = uVar15;
      func_0x0c597290(uVar15,2,0,iVar19);
      func_0x0c5974f0(uVar15);
      iVar5 = func_0x0c596fa0(uVar15);
      iVar19 = iVar19 + iVar5;
      if (uVar26 == 1) {
        iVar5 = FUN_0c8753e0(uVar9);
        func_0x0c596248(iVar5,0x144,0x58);
        FUN_0c87552c(iVar5,0x222222);
        iVar19 = iVar19 + 0x10;
        uVar15 = FUN_0ca41974(uRam2cdc3d8c);
        FUN_0c8755f8(iVar5,0x2cbe8de4,uVar15);
        func_0x0c595e50(iVar5,0xc6c1d31,4,0);
        *(int *)(iRam20108e18 + 0x84) = iVar5;
      }
      else if (uVar26 == 2) {
        iVar5 = FUN_0c6c5284(uVar9,0);
        func_0x0c596248(iVar5,0x200007d1);
        func_0x0c596128(iVar5,0);
        func_0x0c595d68(iVar5,0,2,2);
        func_0x0c5975c0(iVar5,0);
        func_0x0c595bc8(iVar5,0);
        func_0x0c596568(iVar5,0);
        func_0x0c595d88(iVar5,0);
        func_0x0c597180(iVar5,10,0);
        func_0x0c597290(iVar5,9,0);
        uVar15 = func_0x0c595bb0(iVar5);
        func_0x0c597388();
        func_0x0c596248(uVar15,0x24);
        func_0x0c5964b8(uVar15,0x10);
        func_0x0c596cf0(uVar15,0x100000);
        iVar7 = FUN_0c5f7db8(uVar15);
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
        uVar15 = func_0x0c597170(iVar5);
        FUN_0c909364(uVar15,0x20119f5c,0xff,0);
        func_0x0c5966a0(uVar15,0x999999,0);
        iVar19 = iVar19 + 0xc;
        uVar8 = FUN_0ca41974(uRam2cdc3d9c);
        func_0x0c595c20(uVar15,uVar8);
        *(int *)(iRam20108e18 + 0x84) = iVar5;
      }
      else {
        iVar5 = *(int *)(iRam20108e18 + 0x84);
      }
      if (iVar5 != 0) {
        func_0x0c597290(iVar5,2,0,iVar19);
      }
      func_0x0c595d88(uVar9,0x20,0);
      if (uStack_80 != 0) {
        uVar9 = func_0x0c5965a8(iStack_84);
        func_0x0c5963e8(uVar9,0x2cc6b750);
        func_0x0c597290(uVar9,5,0);
        func_0x0c596cf0(uVar9,0x40000);
        uVar9 = FUN_0c8753e0(iStack_84);
        func_0x0c596248(uVar9,0x144,0x58);
        uVar15 = FUN_0c909348(0x20119f74);
        FUN_0c87559c(uVar9,uVar15);
        func_0x0c597290(uVar9,5,0,0xfffffffc);
        func_0x0c596cf0(uVar9,0x40000);
        *(undefined4 *)(iRam20108e18 + 0x88) = uVar9;
        FUN_0c6c1ab0(uVar9);
      }
      uVar9 = (**(code **)(iRam200eb21c + 0x24))(0x43);
      FUN_0c89e6e4(iStack_84,uVar9,1,0,0);
    }
    else if (((uint)psStack_94 & 3) == 1) {
      uVar9 = FUN_0c6c5284(iStack_84,0);
      func_0x0c596248(uVar9,0x200007d1);
      func_0x0c596128(uVar9,1);
      func_0x0c595d68(uVar9,0,2);
      func_0x0c597180(uVar9,10,0);
      func_0x0c597290(uVar9,9,0,0);
      uVar15 = FUN_0c5f7db8(uVar9);
      FUN_0c874a3c(uVar15,0x430005,0xc6c1b89,0);
      uVar9 = func_0x0c597170(uVar9);
      FUN_0c909364(uVar9,0x20119f68,0xff,0);
      uVar15 = FUN_0ca41974(uRam2cdc3d9c);
      func_0x0c595c20(uVar9,uVar15);
      func_0x0c595b38(uVar9,2,0);
      uVar9 = (**(code **)(iRam200eb21c + 0x24))(0x43);
      FUN_0c89e6e4(iStack_84,uVar9,1,0,0);
    }
    else {
      iVar19 = FUN_0c5f91d0(iStack_84);
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_60 = FUN_0ca41974(uRam2cdc3d8c);
      uStack_5c = 0xc6c246d;
      uVar9 = FUN_0ca41974(uRam2cdc3d98);
      uVar15 = FUN_0ca41974(uRam2cdd1234);
      FUN_0c5f9294(iVar19,0,0x2cc6ba24,uVar9,uVar15,&uStack_60,1);
      func_0x0c597290(iVar19,2,0,0x38);
      func_0x0c596670(iVar19,0x1a8);
      func_0x0c596078(iVar19,0xc);
      uVar15 = *(undefined4 *)(iVar19 + 0xa4);
      func_0x0c5966a0(*(undefined4 *)(iVar19 + 0xa0),0xffffff,0);
      func_0x0c5966a0(uVar15,0xcccccc,0);
      uVar9 = FUN_0c909348(0x20119f80);
      func_0x0c595d58(uVar15,uVar9,0);
      uVar9 = *(undefined4 *)(iVar19 + 0xb8);
      func_0x0c596248(uVar9,0x144,0x58);
      func_0x0c5964d0(uVar9,0x1f1f1f,0);
      uVar9 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(iVar19,uVar9,0xa0000);
      uVar9 = (**(code **)(iRam200eb21c + 0x24))(0x43);
      FUN_0c89e6e4(iStack_84,uVar9,1,0,0);
    }
    uVar9 = FUN_0c89e7cc(iStack_84);
    uVar4 = FUN_0ca41974(uVar4);
    FUN_0c5f97ec(uVar9,uVar4);
    if (iVar14 != 0) {
      func_0x0c596b38(iVar14);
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
      iVar5 = *(int *)(iVar19 + 0x74);
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2cc6b700,0x2cbd1080,0x2cdd1640);
        *(undefined1 *)(iRam20108e18 + 0x70) = 0;
      }
      else {
        if (*(char *)(iVar19 + 0x6b) == '\0') {
          iVar19 = 0x38;
        }
        else {
          puVar6 = (undefined4 *)FUN_0c6c24a4();
          iVar19 = iRam20108e18;
          if (puVar6 != (undefined4 *)0x0) {
            uVar4 = puVar6[1];
            uVar9 = puVar6[2];
            uVar15 = puVar6[3];
            *(undefined4 *)(iRam20108e18 + 0x2c) = *puVar6;
            *(undefined4 *)(iVar19 + 0x30) = uVar4;
            *(undefined4 *)(iVar19 + 0x34) = uVar9;
            *(undefined4 *)(iVar19 + 0x38) = uVar15;
            uVar4 = puVar6[5];
            uVar9 = puVar6[6];
            uVar15 = puVar6[7];
            *(undefined4 *)(iVar19 + 0x3c) = puVar6[4];
            *(undefined4 *)(iVar19 + 0x40) = uVar4;
            *(undefined4 *)(iVar19 + 0x44) = uVar9;
            *(undefined4 *)(iVar19 + 0x48) = uVar15;
            uVar4 = puVar6[9];
            uVar9 = puVar6[10];
            uVar15 = puVar6[0xb];
            *(undefined4 *)(iVar19 + 0x4c) = puVar6[8];
            *(undefined4 *)(iVar19 + 0x50) = uVar4;
            *(undefined4 *)(iVar19 + 0x54) = uVar9;
            *(undefined4 *)(iVar19 + 0x58) = uVar15;
            *(undefined4 *)(iVar19 + 0x5c) = puVar6[0xc];
          }
          uVar4 = *(undefined4 *)(iRam20108e18 + 0x78);
          FUN_0c6c2580(uVar4,3);
          func_0x0c597290(uVar4,2,0,0x38);
          func_0x0c5974f0(uVar4);
          iVar19 = func_0x0c596fa0(uVar4);
          iVar19 = iVar19 + 0x50;
        }
        if (*(char *)(iRam20108e18 + 0x6c) != '\0') {
          uVar4 = *(undefined4 *)(iRam20108e18 + 0x7c);
          FUN_0c6c2580(uVar4,1);
          func_0x0c597290(uVar4,2,0,iVar19);
          func_0x0c5974f0(uVar4);
          iVar7 = func_0x0c596fa0(uVar4);
          iVar19 = iVar19 + iVar7 + 0x1e;
        }
        uVar4 = *(undefined4 *)(iRam20108e18 + 0x80);
        FUN_0c6c2580(uVar4,2);
        func_0x0c597290(uVar4,2,0,iVar19);
        func_0x0c5974f0(uVar4);
        iVar7 = func_0x0c596fa0(uVar4);
        if (*(int *)(iRam20108e18 + 0x84) != 0) {
          if (*(char *)(iRam20108e18 + 0x6e) == '\x01') {
            iVar22 = 0x10;
          }
          else {
            iVar22 = 0xc;
          }
          func_0x0c597290(*(int *)(iRam20108e18 + 0x84),2,0,iVar22 + iVar19 + iVar7);
        }
        func_0x0c595d88(iVar5,0x20,0);
        if (*(int *)(iRam20108e18 + 0x88) != 0) {
          FUN_0c6c1ab0();
        }
      }
    }
    if (iVar14 != 0) {
      func_0x0c596b38(iVar14);
    }
    goto LAB_0c6c2bc2;
  }
  uVar11 = (uint)*(byte *)(psVar27 + 0x1a);
  uVar16 = (uint)*(byte *)(iVar5 + 0x34);
  if ((uVar11 == 0) || ((char)psVar27[0x1b] != '\0')) {
    if (uVar16 != 0) {
      iVar7 = 0;
      goto LAB_0c6c329e;
    }
  }
  else {
    if (uVar16 == 0) goto LAB_0c6c2a5a;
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
      iVar22 = uVar16 - 2;
      if (iVar22 != 0) {
        iVar22 = 1;
      }
      goto LAB_0c6c2e9a;
    }
  }
  else {
    iVar7 = uVar11 - 2;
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
  if ((uVar11 == 2) != (uVar16 == 2)) goto LAB_0c6c2a5a;
  goto LAB_0c6c2e5a;
}


