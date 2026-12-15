// FUN_0c6c01e2 @ 0xc6c01e2  (thumb)

int FUN_0c6c01e2(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  char cVar8;
  ushort *puVar9;
  ushort *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  short *psVar13;
  uint uVar14;
  short *psVar15;
  uint uVar16;
  undefined1 uVar17;
  uint uVar18;
  int iVar19;
  ushort uVar20;
  ushort *puVar21;
  short *psVar22;
  short *psStack_74;
  int iStack_6c;
  undefined1 uStack_68;
  short *psStack_64;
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
  
  iStack_6c = func_0x0c597210(param_1,0);
  psVar15 = psRam20108e08;
  if (iStack_6c == 0) {
    iStack_6c = FUN_0c89e6c8(param_1);
    psVar15 = psRam20108e08;
    uVar4 = func_0x0c597318();
    *(undefined4 *)psVar15 = uVar4;
LAB_0c6c065a:
    func_0x0c5972e8(iStack_6c);
    *(undefined1 *)((int)psRam20108e08 + 0x65) = 0;
  }
  else {
    uVar4 = func_0x0c597318();
    *(undefined4 *)psVar15 = uVar4;
    if (param_4 != 0) goto LAB_0c6c065a;
  }
  func_0x0c595b38(iStack_6c,2,0);
  func_0x0c5975c0(iStack_6c,0);
  func_0x0c595bc8(iStack_6c,0);
  func_0x0c596568(iStack_6c,0);
  func_0x0c595d88(iStack_6c,0);
  psStack_74 = psRam20108e08;
  if (psRam20108e08 == (short *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd137c);
    uVar18 = 0;
    psVar15 = psRam20108e08;
  }
  else {
    puVar9 = *(ushort **)(psRam20108e08 + 0xe);
    psVar15 = psRam20108e08;
    if (puVar9 == (ushort *)0x0) {
      uVar18 = 0;
      psStack_74 = (short *)0x0;
    }
    else if (*puVar9 == 0) {
      uVar18 = 0;
      psStack_74 = (short *)0x0;
    }
    else {
      psStack_74 = (short *)func_0x0c596660((uint)*puVar9 * 0x38);
      if (psStack_74 == (short *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc6b6dc,0x2cbd1080,0x2cdd137c);
        uVar18 = 0;
        psVar15 = psRam20108e08;
      }
      else {
        func_0x0c596e18(&uStack_60,0,0x38);
        uVar18 = (uint)*puVar9;
        psVar15 = psRam20108e08;
        if (uVar18 != 0) {
          uVar20 = 0;
          psVar13 = psStack_74;
          puVar21 = puVar9;
          do {
            while( true ) {
              puVar10 = puVar21 + 2;
              uStack_5c = *(undefined4 *)puVar10;
              uStack_58 = *(undefined4 *)(puVar21 + 4);
              uStack_54 = *(undefined4 *)(puVar21 + 6);
              uStack_50 = *(undefined4 *)(puVar21 + 8);
              uStack_4c = *(undefined4 *)(puVar21 + 10);
              uStack_48 = *(undefined4 *)(puVar21 + 0xc);
              uStack_44 = *(undefined4 *)(puVar21 + 0xe);
              uStack_40 = *(undefined4 *)(puVar21 + 0x10);
              uStack_3c = *(undefined4 *)(puVar21 + 0x12);
              uStack_38 = *(undefined4 *)(puVar21 + 0x14);
              uStack_34 = *(undefined4 *)(puVar21 + 0x16);
              uStack_30 = *(undefined4 *)(puVar21 + 0x18);
              uStack_2c = *(undefined4 *)(puVar21 + 0x1a);
              uStack_60 = 0;
              if (psVar15 == (short *)0x0) break;
              (**(code **)(*(int *)(psVar15 + 4) + 0x68))(*(int *)(psVar15 + 4),&uStack_60);
              iVar19 = *(int *)(psRam20108e08 + 10);
              if (iVar19 != 0) {
                iVar19 = 1;
              }
LAB_0c6c02e0:
              uVar17 = (undefined1)iVar19;
              uStack_60 = 5;
              (**(code **)(*(int *)(psRam20108e08 + 4) + 0x68))
                        (*(int *)(psRam20108e08 + 4),&uStack_60);
              psVar15 = psRam20108e08;
              iVar19 = *(int *)(psRam20108e08 + 10);
              if (iVar19 != 0) {
                iVar19 = 1;
              }
              uStack_68 = (undefined1)iVar19;
              uVar4 = *(undefined4 *)(puVar21 + 4);
              uVar7 = *(undefined4 *)(puVar21 + 6);
              uVar11 = *(undefined4 *)(puVar21 + 8);
              *(undefined4 *)psVar13 = *(undefined4 *)puVar10;
              *(undefined4 *)(psVar13 + 2) = uVar4;
              *(undefined4 *)(psVar13 + 4) = uVar7;
              *(undefined4 *)(psVar13 + 6) = uVar11;
              uVar4 = *(undefined4 *)(puVar21 + 0xc);
              uVar7 = *(undefined4 *)(puVar21 + 0xe);
              uVar11 = *(undefined4 *)(puVar21 + 0x10);
              *(undefined4 *)(psVar13 + 8) = *(undefined4 *)(puVar21 + 10);
              *(undefined4 *)(psVar13 + 10) = uVar4;
              *(undefined4 *)(psVar13 + 0xc) = uVar7;
              *(undefined4 *)(psVar13 + 0xe) = uVar11;
              uVar4 = *(undefined4 *)(puVar21 + 0x14);
              uVar7 = *(undefined4 *)(puVar21 + 0x16);
              uVar11 = *(undefined4 *)(puVar21 + 0x18);
              *(undefined4 *)(psVar13 + 0x10) = *(undefined4 *)(puVar21 + 0x12);
              *(undefined4 *)(psVar13 + 0x12) = uVar4;
              *(undefined4 *)(psVar13 + 0x14) = uVar7;
              *(undefined4 *)(psVar13 + 0x16) = uVar11;
              *(undefined4 *)(psVar13 + 0x18) = *(undefined4 *)(puVar21 + 0x1a);
LAB_0c6c0318:
              (**(code **)(*(int *)(psVar15 + 4) + 0x6c))(*(int *)(psVar15 + 4),puVar10);
              psVar15 = psRam20108e08;
              uVar20 = uVar20 + 1;
              uVar4 = *(undefined4 *)(psRam20108e08 + 0xc);
              *(undefined1 *)((int)psVar13 + 0x35) = uVar17;
              *(char *)(psVar13 + 0x1a) = (char)uVar4;
              *(undefined1 *)(psVar13 + 0x1b) = uStack_68;
              puVar21 = puVar21 + 0x1a;
              uVar18 = (uint)*puVar9;
              psVar13 = psVar13 + 0x1c;
              if (uVar18 <= uVar20) goto LAB_0c6c0350;
            }
            FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1360);
            uStack_60 = 5;
            iVar19 = 0;
            uVar17 = 0;
            if (psRam20108e08 != (short *)0x0) goto LAB_0c6c02e0;
            FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1360);
            psVar15 = psRam20108e08;
            uVar4 = *(undefined4 *)(puVar21 + 4);
            uVar7 = *(undefined4 *)(puVar21 + 6);
            uVar11 = *(undefined4 *)(puVar21 + 8);
            *(undefined4 *)psVar13 = *(undefined4 *)puVar10;
            *(undefined4 *)(psVar13 + 2) = uVar4;
            *(undefined4 *)(psVar13 + 4) = uVar7;
            *(undefined4 *)(psVar13 + 6) = uVar11;
            uVar4 = *(undefined4 *)(puVar21 + 0xc);
            uVar7 = *(undefined4 *)(puVar21 + 0xe);
            uVar11 = *(undefined4 *)(puVar21 + 0x10);
            *(undefined4 *)(psVar13 + 8) = *(undefined4 *)(puVar21 + 10);
            *(undefined4 *)(psVar13 + 10) = uVar4;
            *(undefined4 *)(psVar13 + 0xc) = uVar7;
            *(undefined4 *)(psVar13 + 0xe) = uVar11;
            uVar4 = *(undefined4 *)(puVar21 + 0x14);
            uVar7 = *(undefined4 *)(puVar21 + 0x16);
            uVar11 = *(undefined4 *)(puVar21 + 0x18);
            *(undefined4 *)(psVar13 + 0x10) = *(undefined4 *)(puVar21 + 0x12);
            *(undefined4 *)(psVar13 + 0x12) = uVar4;
            *(undefined4 *)(psVar13 + 0x14) = uVar7;
            *(undefined4 *)(psVar13 + 0x16) = uVar11;
            *(undefined4 *)(psVar13 + 0x18) = *(undefined4 *)(puVar21 + 0x1a);
            if (psVar15 != (short *)0x0) {
              uStack_68 = 0;
              goto LAB_0c6c0318;
            }
            FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1340);
            *(undefined1 *)(psVar13 + 0x1a) = 0;
            *(undefined1 *)((int)psVar13 + 0x35) = 0;
            *(undefined1 *)(psVar13 + 0x1b) = 0;
            uVar18 = (uint)*puVar9;
            uVar20 = uVar20 + 1;
            puVar21 = puVar21 + 0x1a;
            psVar13 = psVar13 + 0x1c;
            psVar15 = psRam20108e08;
          } while (uVar20 < uVar18);
        }
      }
    }
  }
LAB_0c6c0350:
  (**(code **)(*(int *)(psVar15 + 4) + 0x70))(*(int *)(psVar15 + 4),3);
  uVar16 = *(uint *)(psRam20108e08 + 0x10);
  uVar14 = uVar16;
  if (uVar16 != 0) {
    uVar14 = 1;
  }
  (**(code **)(*(int *)(psRam20108e08 + 4) + 0x70))();
  if (*(int *)(psRam20108e08 + 0x10) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(uint *)(psRam20108e08 + 6);
    if (uVar6 != 0) {
      uVar6 = 1;
    }
  }
  psStack_64 = *(short **)(psRam20108e08 + 0x2e);
  if (((((param_4 == 0) && (*(char *)((int)psRam20108e08 + 0x65) != '\0')) &&
       (*(byte *)(psRam20108e08 + 0x32) == uVar14)) &&
      ((*(byte *)(psRam20108e08 + 0x31) == uVar14 && (*(byte *)((int)psRam20108e08 + 99) == uVar6)))
      ) && ((ushort)psRam20108e08[0x30] == uVar18)) {
    if (uVar18 != 0) {
      psVar15 = psStack_74;
      do {
        if (((psVar15[0x1a] != psStack_64[0x1a]) || ((char)psVar15[0x1b] != (char)psStack_64[0x1b]))
           || ((*psVar15 != *psStack_64 ||
               (iVar19 = FUN_0ca4ed90(psVar15 + 1,psStack_64 + 1,6), iVar19 != 0)))) {
LAB_0c6c0762:
          psVar15 = psRam20108e08;
          psStack_64 = *(short **)(psRam20108e08 + 0x2e);
          if ((ushort)psRam20108e08[0x30] != uVar18) goto LAB_0c6c03a2;
          psVar13 = psStack_74;
          psVar22 = psStack_64;
          goto LAB_0c6c0786;
        }
        iVar19 = FUN_0ca4eea8(psVar15 + 4,psStack_64 + 4,0x20);
        psVar15 = psVar15 + 0x1c;
        psStack_64 = psStack_64 + 0x1c;
        if (iVar19 != 0) goto LAB_0c6c0762;
      } while (psVar15 != psStack_74 + uVar18 * 0x1c);
    }
  }
  else {
LAB_0c6c03a2:
    psVar15 = psRam20108e08;
    *(char *)((int)psRam20108e08 + 99) = (char)uVar6;
    psVar15[0x30] = (short)uVar18;
    *(char *)(psVar15 + 0x31) = (char)uVar14;
    *(char *)(psVar15 + 0x32) = (char)uVar14;
    *(undefined1 *)((int)psVar15 + 0x65) = 1;
    *(short **)(psVar15 + 0x2e) = psStack_74;
    func_0x0c5972e8(iStack_6c);
    psVar15 = psRam20108e08;
    psVar15[0x34] = 0;
    psVar15[0x35] = 0;
    psVar15[0x36] = 0;
    psVar15[0x37] = 0;
    psVar15[0x38] = 0;
    psVar15[0x39] = 0;
    psVar15[0x3a] = 0;
    psVar15[0x3b] = 0;
    psVar15[0x3c] = 0;
    psVar15[0x3d] = 0;
    uVar4 = FUN_0c6c5284(iStack_6c,0);
    *(undefined4 *)(psRam20108e08 + 0x34) = uVar4;
    func_0x0c596248(uVar4,0x150,0x200007d1);
    func_0x0c597290(uVar4,2,0,0x38);
    if (uVar16 == 0) {
      func_0x0c595d88(uVar4,0x1c,0);
      iVar19 = 0;
    }
    else {
      func_0x0c595d88(uVar4,0x78,0);
      puVar5 = (undefined4 *)FUN_0c6bfd48();
      psVar15 = psRam20108e08;
      if (puVar5 != (undefined4 *)0x0) {
        uVar7 = puVar5[1];
        uVar11 = puVar5[2];
        uVar12 = puVar5[3];
        *(undefined4 *)(psRam20108e08 + 0x12) = *puVar5;
        *(undefined4 *)(psVar15 + 0x14) = uVar7;
        *(undefined4 *)(psVar15 + 0x16) = uVar11;
        *(undefined4 *)(psVar15 + 0x18) = uVar12;
        uVar7 = puVar5[5];
        uVar11 = puVar5[6];
        uVar12 = puVar5[7];
        *(undefined4 *)(psVar15 + 0x1a) = puVar5[4];
        *(undefined4 *)(psVar15 + 0x1c) = uVar7;
        *(undefined4 *)(psVar15 + 0x1e) = uVar11;
        *(undefined4 *)(psVar15 + 0x20) = uVar12;
        uVar7 = puVar5[9];
        uVar11 = puVar5[10];
        uVar12 = puVar5[0xb];
        *(undefined4 *)(psVar15 + 0x22) = puVar5[8];
        *(undefined4 *)(psVar15 + 0x24) = uVar7;
        *(undefined4 *)(psVar15 + 0x26) = uVar11;
        *(undefined4 *)(psVar15 + 0x28) = uVar12;
        *(undefined4 *)(psVar15 + 0x2a) = puVar5[0xc];
      }
      uVar7 = FUN_0c6bf894(uVar4,3);
      *(undefined4 *)(psRam20108e08 + 0x36) = uVar7;
      func_0x0c597290(uVar7,2,0);
      func_0x0c5974f0(uVar7);
      iVar19 = func_0x0c596fa0(uVar7);
      iVar19 = iVar19 + 0x18;
    }
    if (uVar6 != 0) {
      uVar7 = FUN_0c6bf894(uVar4,1);
      *(undefined4 *)(psRam20108e08 + 0x38) = uVar7;
      func_0x0c597290(uVar7,2,0,iVar19);
      func_0x0c5974f0(uVar7);
      func_0x0c596fa0(uVar7);
    }
    uVar4 = FUN_0c5f6ed4(uVar4);
    func_0x0c597100(uVar4,0,0x90000);
    uStack_60 = CONCAT13(uStack_60._3_1_,0xaaaaaa);
    func_0x0c5966a0(uVar4,uStack_60,0xa0000);
    func_0x0c596868(uVar4,0xff,0xa0000);
    func_0x0c596670(uVar4,0x200007d1);
    func_0x0c596730(uVar4,0x70,0);
    func_0x0c597238(uVar4,0x18,0);
    uVar7 = FUN_0ca41974(uRam2cdd1238);
    FUN_0c5f6f20(uVar4,0x2cc6b728,uVar7,0,0,0,0);
    FUN_0c5f7ad4(uVar4,1);
    iVar19 = FUN_0c5f779c(uVar4);
    if (iVar19 != 0) {
      uVar7 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(iVar19,uVar7,0);
      func_0x0c597290(iVar19,7,0x58,0);
    }
    func_0x0c597290(uVar4,2,0);
    func_0x0c595e50(uVar4,&UNK_0c6bf3b1,7,0);
    *(undefined4 *)(psRam20108e08 + 0x3a) = uVar4;
    if (uVar16 != 0) {
      if (iStack_6c != 0) {
        uVar4 = func_0x0c5965a8(iStack_6c);
        func_0x0c5963e8(uVar4,0x2cc6b750);
        func_0x0c597290(uVar4,5,0);
        func_0x0c596cf0(uVar4,0x40000);
      }
      uVar4 = FUN_0c8753e0(iStack_6c);
      func_0x0c596248(uVar4,0x144,0x58);
      uVar7 = FUN_0c909348(0x20119f74);
      FUN_0c87559c(uVar4,uVar7);
      func_0x0c597290(uVar4,5,0,0xfffffffc);
      func_0x0c596cf0(uVar4,0x40000);
      *(undefined4 *)(psRam20108e08 + 0x3c) = uVar4;
      FUN_0c6bf46c(uVar4);
    }
    uVar4 = (**(code **)(iRam200eb21c + 0x24))(0x43);
    FUN_0c89e6e4(iStack_6c,uVar4,0,0,0);
    psStack_74 = psStack_64;
  }
joined_r0x0c6c0546:
  if (psStack_74 != (short *)0x0) {
    func_0x0c596b38(psStack_74);
  }
  func_0x0c595d70(iStack_6c,*(undefined4 *)psRam20108e08,0);
  return iStack_6c;
LAB_0c6c0786:
  do {
    cVar2 = (char)psVar13[0x1a];
    cVar3 = (char)psVar22[0x1a];
    if (cVar2 == '\0') {
      if (cVar3 == '\0') {
        if (*(char *)((int)psVar13 + 0x35) == '\0') {
          if (*(char *)((int)psVar22 + 0x35) != '\0') goto LAB_0c6c03a2;
        }
        else if (*(char *)((int)psVar22 + 0x35) == '\0') goto LAB_0c6c03a2;
      }
      else {
        if ((char)psVar22[0x1b] == '\0') goto LAB_0c6c03a2;
        cVar8 = *(char *)((int)psVar22 + 0x35);
        if (*(char *)((int)psVar13 + 0x35) == '\0') goto LAB_0c6c09ba;
LAB_0c6c07ac:
        if ((cVar8 == '\0') || (cVar3 == '\x02')) goto LAB_0c6c03a2;
      }
    }
    else {
      if ((char)psVar13[0x1b] == '\0') {
        if ((cVar3 == '\0') || ((char)psVar22[0x1b] != '\0')) goto LAB_0c6c03a2;
      }
      else if ((cVar3 != '\0') && ((char)psVar22[0x1b] == '\0')) goto LAB_0c6c03a2;
      cVar8 = *(char *)((int)psVar22 + 0x35);
      if (*(char *)((int)psVar13 + 0x35) == '\0') {
LAB_0c6c09ba:
        if ((cVar8 != '\0') || ((cVar2 == '\x02') != (cVar3 == '\x02'))) goto LAB_0c6c03a2;
      }
      else {
        if (cVar2 != '\x02') goto LAB_0c6c07ac;
        if ((cVar8 == '\0') || (cVar3 != '\x02')) goto LAB_0c6c03a2;
      }
    }
    psVar22 = psVar22 + 0x1c;
    psVar13 = psVar13 + 0x1c;
  } while (psStack_64 + uVar18 * 0x1c != psVar22);
  piVar1 = (int *)(psRam20108e08 + 0x34);
  *(short **)(psRam20108e08 + 0x2e) = psStack_74;
  psStack_74 = psStack_64;
  if ((*piVar1 == 0) || (*(int *)(psVar15 + 0x3a) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc6b700,0x2cbd1080,0x2cdd1330);
    *(undefined1 *)((int)psRam20108e08 + 0x65) = 0;
  }
  else {
    if ((char)psVar15[0x31] == '\0') {
      uVar4 = 0x1c;
    }
    else {
      uVar4 = 0x78;
    }
    func_0x0c595d88(*piVar1,uVar4);
    uVar18 = (uint)*(byte *)(psRam20108e08 + 0x31);
    if (uVar18 != 0) {
      puVar5 = (undefined4 *)FUN_0c6bfd48();
      psVar15 = psRam20108e08;
      if (puVar5 != (undefined4 *)0x0) {
        uVar4 = puVar5[1];
        uVar7 = puVar5[2];
        uVar11 = puVar5[3];
        *(undefined4 *)(psRam20108e08 + 0x12) = *puVar5;
        *(undefined4 *)(psVar15 + 0x14) = uVar4;
        *(undefined4 *)(psVar15 + 0x16) = uVar7;
        *(undefined4 *)(psVar15 + 0x18) = uVar11;
        uVar4 = puVar5[5];
        uVar7 = puVar5[6];
        uVar11 = puVar5[7];
        *(undefined4 *)(psVar15 + 0x1a) = puVar5[4];
        *(undefined4 *)(psVar15 + 0x1c) = uVar4;
        *(undefined4 *)(psVar15 + 0x1e) = uVar7;
        *(undefined4 *)(psVar15 + 0x20) = uVar11;
        uVar4 = puVar5[9];
        uVar7 = puVar5[10];
        uVar11 = puVar5[0xb];
        *(undefined4 *)(psVar15 + 0x22) = puVar5[8];
        *(undefined4 *)(psVar15 + 0x24) = uVar4;
        *(undefined4 *)(psVar15 + 0x26) = uVar7;
        *(undefined4 *)(psVar15 + 0x28) = uVar11;
        *(undefined4 *)(psVar15 + 0x2a) = puVar5[0xc];
      }
      uVar4 = *(undefined4 *)(psRam20108e08 + 0x36);
      FUN_0c6bfe24(uVar4,3);
      func_0x0c597290(uVar4,2,0);
      func_0x0c5974f0(uVar4);
      iVar19 = func_0x0c596fa0(uVar4);
      uVar18 = iVar19 + 0x18;
    }
    if (*(char *)((int)psRam20108e08 + 99) != '\0') {
      uVar4 = *(undefined4 *)(psRam20108e08 + 0x38);
      FUN_0c6bfe24(uVar4,1);
      func_0x0c597290(uVar4,2,0,uVar18);
      func_0x0c5974f0(uVar4);
      iVar19 = func_0x0c596fa0(uVar4);
      uVar18 = uVar18 + iVar19 + 0x18;
    }
    if (psRam20108e08[0x31] == 0) {
      uVar18 = 0;
    }
    func_0x0c597290(*(undefined4 *)(psRam20108e08 + 0x3a),2,0,uVar18);
    if (*(int *)(psRam20108e08 + 0x3c) != 0) {
      FUN_0c6bf46c();
    }
  }
  goto joined_r0x0c6c0546;
}


