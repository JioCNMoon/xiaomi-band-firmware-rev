// FUN_0c6c0d30 @ 0xc6c0d30  (thumb)

int FUN_0c6c0d30(int param_1)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  char cVar10;
  ushort *puVar11;
  ushort *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  short *psVar15;
  uint uVar16;
  short *psVar17;
  uint uVar18;
  undefined1 uVar19;
  uint uVar20;
  ushort uVar21;
  ushort *puVar22;
  short *psVar23;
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
  
  psVar17 = psRam20108e08;
  if (psRam20108e08 != (short *)0x0) {
    pcVar2 = (char *)((int)psRam20108e08 + 0x59);
    *(undefined1 *)(psRam20108e08 + 0x2c) = 0;
    if (*pcVar2 == '\0') {
      return param_1;
    }
    *(undefined1 *)((int)psVar17 + 0x59) = 0;
    iVar7 = (**(code **)(iRam200eade4 + 0x20))();
    if (iVar7 == 0) {
      return 0;
    }
    if (psRam20108e08 != (short *)0x0) {
      if ((char)psRam20108e08[0x2c] != '\0') {
        *(undefined1 *)((int)psRam20108e08 + 0x59) = 1;
        return iVar7;
      }
      if (*(int *)(psRam20108e08 + 4) == 0) {
        return iVar7;
      }
      iStack_6c = func_0x0c597210(iVar7,0);
      psVar17 = psRam20108e08;
      if (iStack_6c == 0) {
        iStack_6c = FUN_0c89e6c8(iVar7);
        psVar17 = psRam20108e08;
        uVar5 = func_0x0c597318();
        *(undefined4 *)psVar17 = uVar5;
        func_0x0c5972e8(iStack_6c);
        *(undefined1 *)((int)psRam20108e08 + 0x65) = 0;
      }
      else {
        uVar5 = func_0x0c597318();
        *(undefined4 *)psVar17 = uVar5;
      }
      func_0x0c595b38(iStack_6c,2,0);
      func_0x0c5975c0(iStack_6c,0);
      func_0x0c595bc8(iStack_6c,0);
      func_0x0c596568(iStack_6c,0);
      func_0x0c595d88(iStack_6c,0);
      psStack_74 = psRam20108e08;
      if (psRam20108e08 == (short *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd137c);
        uVar20 = 0;
        psVar17 = psRam20108e08;
      }
      else {
        puVar11 = *(ushort **)(psRam20108e08 + 0xe);
        psVar17 = psRam20108e08;
        if (puVar11 == (ushort *)0x0) {
          uVar20 = 0;
          psStack_74 = (short *)0x0;
        }
        else if (*puVar11 == 0) {
          uVar20 = 0;
          psStack_74 = (short *)0x0;
        }
        else {
          psStack_74 = (short *)func_0x0c596660((uint)*puVar11 * 0x38);
          if (psStack_74 == (short *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc6b6dc,0x2cbd1080,0x2cdd137c);
            uVar20 = 0;
            psVar17 = psRam20108e08;
          }
          else {
            func_0x0c596e18(&uStack_60,0,0x38);
            uVar20 = (uint)*puVar11;
            psVar17 = psRam20108e08;
            if (uVar20 != 0) {
              uVar21 = 0;
              psVar15 = psStack_74;
              puVar22 = puVar11;
              do {
                while( true ) {
                  puVar12 = puVar22 + 2;
                  uStack_5c = *(undefined4 *)puVar12;
                  uStack_58 = *(undefined4 *)(puVar22 + 4);
                  uStack_54 = *(undefined4 *)(puVar22 + 6);
                  uStack_50 = *(undefined4 *)(puVar22 + 8);
                  uStack_4c = *(undefined4 *)(puVar22 + 10);
                  uStack_48 = *(undefined4 *)(puVar22 + 0xc);
                  uStack_44 = *(undefined4 *)(puVar22 + 0xe);
                  uStack_40 = *(undefined4 *)(puVar22 + 0x10);
                  uStack_3c = *(undefined4 *)(puVar22 + 0x12);
                  uStack_38 = *(undefined4 *)(puVar22 + 0x14);
                  uStack_34 = *(undefined4 *)(puVar22 + 0x16);
                  uStack_30 = *(undefined4 *)(puVar22 + 0x18);
                  uStack_2c = *(undefined4 *)(puVar22 + 0x1a);
                  uStack_60 = 0;
                  if (psVar17 == (short *)0x0) break;
                  (**(code **)(*(int *)(psVar17 + 4) + 0x68))(*(int *)(psVar17 + 4),&uStack_60);
                  iVar7 = *(int *)(psRam20108e08 + 10);
                  if (iVar7 != 0) {
                    iVar7 = 1;
                  }
LAB_0c6c02e0:
                  uVar19 = (undefined1)iVar7;
                  uStack_60 = 5;
                  (**(code **)(*(int *)(psRam20108e08 + 4) + 0x68))
                            (*(int *)(psRam20108e08 + 4),&uStack_60);
                  psVar17 = psRam20108e08;
                  iVar7 = *(int *)(psRam20108e08 + 10);
                  if (iVar7 != 0) {
                    iVar7 = 1;
                  }
                  uStack_68 = (undefined1)iVar7;
                  uVar5 = *(undefined4 *)(puVar22 + 4);
                  uVar9 = *(undefined4 *)(puVar22 + 6);
                  uVar13 = *(undefined4 *)(puVar22 + 8);
                  *(undefined4 *)psVar15 = *(undefined4 *)puVar12;
                  *(undefined4 *)(psVar15 + 2) = uVar5;
                  *(undefined4 *)(psVar15 + 4) = uVar9;
                  *(undefined4 *)(psVar15 + 6) = uVar13;
                  uVar5 = *(undefined4 *)(puVar22 + 0xc);
                  uVar9 = *(undefined4 *)(puVar22 + 0xe);
                  uVar13 = *(undefined4 *)(puVar22 + 0x10);
                  *(undefined4 *)(psVar15 + 8) = *(undefined4 *)(puVar22 + 10);
                  *(undefined4 *)(psVar15 + 10) = uVar5;
                  *(undefined4 *)(psVar15 + 0xc) = uVar9;
                  *(undefined4 *)(psVar15 + 0xe) = uVar13;
                  uVar5 = *(undefined4 *)(puVar22 + 0x14);
                  uVar9 = *(undefined4 *)(puVar22 + 0x16);
                  uVar13 = *(undefined4 *)(puVar22 + 0x18);
                  *(undefined4 *)(psVar15 + 0x10) = *(undefined4 *)(puVar22 + 0x12);
                  *(undefined4 *)(psVar15 + 0x12) = uVar5;
                  *(undefined4 *)(psVar15 + 0x14) = uVar9;
                  *(undefined4 *)(psVar15 + 0x16) = uVar13;
                  *(undefined4 *)(psVar15 + 0x18) = *(undefined4 *)(puVar22 + 0x1a);
LAB_0c6c0318:
                  (**(code **)(*(int *)(psVar17 + 4) + 0x6c))(*(int *)(psVar17 + 4),puVar12);
                  psVar17 = psRam20108e08;
                  uVar21 = uVar21 + 1;
                  uVar5 = *(undefined4 *)(psRam20108e08 + 0xc);
                  *(undefined1 *)((int)psVar15 + 0x35) = uVar19;
                  *(char *)(psVar15 + 0x1a) = (char)uVar5;
                  *(undefined1 *)(psVar15 + 0x1b) = uStack_68;
                  puVar22 = puVar22 + 0x1a;
                  uVar20 = (uint)*puVar11;
                  psVar15 = psVar15 + 0x1c;
                  if (uVar20 <= uVar21) goto LAB_0c6c0350;
                }
                FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1360);
                uStack_60 = 5;
                iVar7 = 0;
                uVar19 = 0;
                if (psRam20108e08 != (short *)0x0) goto LAB_0c6c02e0;
                FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1360);
                psVar17 = psRam20108e08;
                uVar5 = *(undefined4 *)(puVar22 + 4);
                uVar9 = *(undefined4 *)(puVar22 + 6);
                uVar13 = *(undefined4 *)(puVar22 + 8);
                *(undefined4 *)psVar15 = *(undefined4 *)puVar12;
                *(undefined4 *)(psVar15 + 2) = uVar5;
                *(undefined4 *)(psVar15 + 4) = uVar9;
                *(undefined4 *)(psVar15 + 6) = uVar13;
                uVar5 = *(undefined4 *)(puVar22 + 0xc);
                uVar9 = *(undefined4 *)(puVar22 + 0xe);
                uVar13 = *(undefined4 *)(puVar22 + 0x10);
                *(undefined4 *)(psVar15 + 8) = *(undefined4 *)(puVar22 + 10);
                *(undefined4 *)(psVar15 + 10) = uVar5;
                *(undefined4 *)(psVar15 + 0xc) = uVar9;
                *(undefined4 *)(psVar15 + 0xe) = uVar13;
                uVar5 = *(undefined4 *)(puVar22 + 0x14);
                uVar9 = *(undefined4 *)(puVar22 + 0x16);
                uVar13 = *(undefined4 *)(puVar22 + 0x18);
                *(undefined4 *)(psVar15 + 0x10) = *(undefined4 *)(puVar22 + 0x12);
                *(undefined4 *)(psVar15 + 0x12) = uVar5;
                *(undefined4 *)(psVar15 + 0x14) = uVar9;
                *(undefined4 *)(psVar15 + 0x16) = uVar13;
                *(undefined4 *)(psVar15 + 0x18) = *(undefined4 *)(puVar22 + 0x1a);
                if (psVar17 != (short *)0x0) {
                  uStack_68 = 0;
                  goto LAB_0c6c0318;
                }
                FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1340);
                *(undefined1 *)(psVar15 + 0x1a) = 0;
                *(undefined1 *)((int)psVar15 + 0x35) = 0;
                *(undefined1 *)(psVar15 + 0x1b) = 0;
                uVar20 = (uint)*puVar11;
                uVar21 = uVar21 + 1;
                puVar22 = puVar22 + 0x1a;
                psVar15 = psVar15 + 0x1c;
                psVar17 = psRam20108e08;
              } while (uVar21 < uVar20);
            }
          }
        }
      }
LAB_0c6c0350:
      (**(code **)(*(int *)(psVar17 + 4) + 0x70))(*(int *)(psVar17 + 4),3);
      uVar18 = *(uint *)(psRam20108e08 + 0x10);
      uVar16 = uVar18;
      if (uVar18 != 0) {
        uVar16 = 1;
      }
      (**(code **)(*(int *)(psRam20108e08 + 4) + 0x70))();
      if (*(int *)(psRam20108e08 + 0x10) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(uint *)(psRam20108e08 + 6);
        if (uVar8 != 0) {
          uVar8 = 1;
        }
      }
      psStack_64 = *(short **)(psRam20108e08 + 0x2e);
      if ((((*(char *)((int)psRam20108e08 + 0x65) == '\0') ||
           (*(byte *)(psRam20108e08 + 0x32) != uVar16)) ||
          (*(byte *)(psRam20108e08 + 0x31) != uVar16)) ||
         ((*(byte *)((int)psRam20108e08 + 99) != uVar8 || ((ushort)psRam20108e08[0x30] != uVar20))))
      {
LAB_0c6c03a2:
        psVar17 = psRam20108e08;
        *(char *)((int)psRam20108e08 + 99) = (char)uVar8;
        psVar17[0x30] = (short)uVar20;
        *(char *)(psVar17 + 0x31) = (char)uVar16;
        *(char *)(psVar17 + 0x32) = (char)uVar16;
        *(undefined1 *)((int)psVar17 + 0x65) = 1;
        *(short **)(psVar17 + 0x2e) = psStack_74;
        func_0x0c5972e8(iStack_6c);
        psVar17 = psRam20108e08;
        psVar17[0x34] = 0;
        psVar17[0x35] = 0;
        psVar17[0x36] = 0;
        psVar17[0x37] = 0;
        psVar17[0x38] = 0;
        psVar17[0x39] = 0;
        psVar17[0x3a] = 0;
        psVar17[0x3b] = 0;
        psVar17[0x3c] = 0;
        psVar17[0x3d] = 0;
        uVar5 = FUN_0c6c5284(iStack_6c,0);
        *(undefined4 *)(psRam20108e08 + 0x34) = uVar5;
        func_0x0c596248(uVar5,0x150,0x200007d1);
        func_0x0c597290(uVar5,2,0,0x38);
        if (uVar18 == 0) {
          func_0x0c595d88(uVar5,0x1c,0);
          iVar7 = 0;
        }
        else {
          func_0x0c595d88(uVar5,0x78,0);
          puVar6 = (undefined4 *)FUN_0c6bfd48();
          psVar17 = psRam20108e08;
          if (puVar6 != (undefined4 *)0x0) {
            uVar9 = puVar6[1];
            uVar13 = puVar6[2];
            uVar14 = puVar6[3];
            *(undefined4 *)(psRam20108e08 + 0x12) = *puVar6;
            *(undefined4 *)(psVar17 + 0x14) = uVar9;
            *(undefined4 *)(psVar17 + 0x16) = uVar13;
            *(undefined4 *)(psVar17 + 0x18) = uVar14;
            uVar9 = puVar6[5];
            uVar13 = puVar6[6];
            uVar14 = puVar6[7];
            *(undefined4 *)(psVar17 + 0x1a) = puVar6[4];
            *(undefined4 *)(psVar17 + 0x1c) = uVar9;
            *(undefined4 *)(psVar17 + 0x1e) = uVar13;
            *(undefined4 *)(psVar17 + 0x20) = uVar14;
            uVar9 = puVar6[9];
            uVar13 = puVar6[10];
            uVar14 = puVar6[0xb];
            *(undefined4 *)(psVar17 + 0x22) = puVar6[8];
            *(undefined4 *)(psVar17 + 0x24) = uVar9;
            *(undefined4 *)(psVar17 + 0x26) = uVar13;
            *(undefined4 *)(psVar17 + 0x28) = uVar14;
            *(undefined4 *)(psVar17 + 0x2a) = puVar6[0xc];
          }
          uVar9 = FUN_0c6bf894(uVar5,3);
          *(undefined4 *)(psRam20108e08 + 0x36) = uVar9;
          func_0x0c597290(uVar9,2,0);
          func_0x0c5974f0(uVar9);
          iVar7 = func_0x0c596fa0(uVar9);
          iVar7 = iVar7 + 0x18;
        }
        if (uVar8 != 0) {
          uVar9 = FUN_0c6bf894(uVar5,1);
          *(undefined4 *)(psRam20108e08 + 0x38) = uVar9;
          func_0x0c597290(uVar9,2,0,iVar7);
          func_0x0c5974f0(uVar9);
          func_0x0c596fa0(uVar9);
        }
        uVar5 = FUN_0c5f6ed4(uVar5);
        func_0x0c597100(uVar5,0,0x90000);
        uStack_60 = CONCAT13(uStack_60._3_1_,0xaaaaaa);
        func_0x0c5966a0(uVar5,uStack_60,0xa0000);
        func_0x0c596868(uVar5,0xff,0xa0000);
        func_0x0c596670(uVar5,0x200007d1);
        func_0x0c596730(uVar5,0x70,0);
        func_0x0c597238(uVar5,0x18,0);
        uVar9 = FUN_0ca41974(uRam2cdd1238);
        FUN_0c5f6f20(uVar5,0x2cc6b728,uVar9,0,0,0,0);
        FUN_0c5f7ad4(uVar5,1);
        iVar7 = FUN_0c5f779c(uVar5);
        if (iVar7 != 0) {
          uVar9 = FUN_0c909348(0x20119f8c);
          func_0x0c595d58(iVar7,uVar9,0);
          func_0x0c597290(iVar7,7,0x58,0);
        }
        func_0x0c597290(uVar5,2,0);
        func_0x0c595e50(uVar5,&UNK_0c6bf3b1,7,0);
        *(undefined4 *)(psRam20108e08 + 0x3a) = uVar5;
        if (uVar18 != 0) {
          if (iStack_6c != 0) {
            uVar5 = func_0x0c5965a8(iStack_6c);
            func_0x0c5963e8(uVar5,0x2cc6b750);
            func_0x0c597290(uVar5,5,0);
            func_0x0c596cf0(uVar5,0x40000);
          }
          uVar5 = FUN_0c8753e0(iStack_6c);
          func_0x0c596248(uVar5,0x144,0x58);
          uVar9 = FUN_0c909348(0x20119f74);
          FUN_0c87559c(uVar5,uVar9);
          func_0x0c597290(uVar5,5,0,0xfffffffc);
          func_0x0c596cf0(uVar5,0x40000);
          *(undefined4 *)(psRam20108e08 + 0x3c) = uVar5;
          FUN_0c6bf46c(uVar5);
        }
        uVar5 = (**(code **)(iRam200eb21c + 0x24))(0x43);
        FUN_0c89e6e4(iStack_6c,uVar5,0,0,0);
        psStack_74 = psStack_64;
      }
      else if (uVar20 != 0) {
        psVar17 = psStack_74;
        do {
          if (((psVar17[0x1a] != psStack_64[0x1a]) ||
              ((char)psVar17[0x1b] != (char)psStack_64[0x1b])) ||
             ((*psVar17 != *psStack_64 ||
              (iVar7 = FUN_0ca4ed90(psVar17 + 1,psStack_64 + 1,6), iVar7 != 0)))) {
LAB_0c6c0762:
            psVar17 = psRam20108e08;
            psStack_64 = *(short **)(psRam20108e08 + 0x2e);
            if ((ushort)psRam20108e08[0x30] != uVar20) goto LAB_0c6c03a2;
            psVar15 = psStack_74;
            psVar23 = psStack_64;
            goto LAB_0c6c0786;
          }
          iVar7 = FUN_0ca4eea8(psVar17 + 4,psStack_64 + 4,0x20);
          psVar17 = psVar17 + 0x1c;
          psStack_64 = psStack_64 + 0x1c;
          if (iVar7 != 0) goto LAB_0c6c0762;
        } while (psVar17 != psStack_74 + uVar20 * 0x1c);
      }
      goto joined_r0x0c6c0546;
    }
  }
  iVar7 = FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080);
  return iVar7;
LAB_0c6c0786:
  do {
    cVar3 = (char)psVar15[0x1a];
    cVar4 = (char)psVar23[0x1a];
    if (cVar3 == '\0') {
      if (cVar4 == '\0') {
        if (*(char *)((int)psVar15 + 0x35) == '\0') {
          if (*(char *)((int)psVar23 + 0x35) != '\0') goto LAB_0c6c03a2;
        }
        else if (*(char *)((int)psVar23 + 0x35) == '\0') goto LAB_0c6c03a2;
      }
      else {
        if ((char)psVar23[0x1b] == '\0') goto LAB_0c6c03a2;
        cVar10 = *(char *)((int)psVar23 + 0x35);
        if (*(char *)((int)psVar15 + 0x35) == '\0') goto LAB_0c6c09ba;
LAB_0c6c07ac:
        if ((cVar10 == '\0') || (cVar4 == '\x02')) goto LAB_0c6c03a2;
      }
    }
    else {
      if ((char)psVar15[0x1b] == '\0') {
        if ((cVar4 == '\0') || ((char)psVar23[0x1b] != '\0')) goto LAB_0c6c03a2;
      }
      else if ((cVar4 != '\0') && ((char)psVar23[0x1b] == '\0')) goto LAB_0c6c03a2;
      cVar10 = *(char *)((int)psVar23 + 0x35);
      if (*(char *)((int)psVar15 + 0x35) == '\0') {
LAB_0c6c09ba:
        if ((cVar10 != '\0') || ((cVar3 == '\x02') != (cVar4 == '\x02'))) goto LAB_0c6c03a2;
      }
      else {
        if (cVar3 != '\x02') goto LAB_0c6c07ac;
        if ((cVar10 == '\0') || (cVar4 != '\x02')) goto LAB_0c6c03a2;
      }
    }
    psVar23 = psVar23 + 0x1c;
    psVar15 = psVar15 + 0x1c;
  } while (psStack_64 + uVar20 * 0x1c != psVar23);
  piVar1 = (int *)(psRam20108e08 + 0x34);
  *(short **)(psRam20108e08 + 0x2e) = psStack_74;
  psStack_74 = psStack_64;
  if ((*piVar1 == 0) || (*(int *)(psVar17 + 0x3a) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc6b700,0x2cbd1080,0x2cdd1330);
    *(undefined1 *)((int)psRam20108e08 + 0x65) = 0;
  }
  else {
    if ((char)psVar17[0x31] == '\0') {
      uVar5 = 0x1c;
    }
    else {
      uVar5 = 0x78;
    }
    func_0x0c595d88(*piVar1,uVar5);
    uVar20 = (uint)*(byte *)(psRam20108e08 + 0x31);
    if (uVar20 != 0) {
      puVar6 = (undefined4 *)FUN_0c6bfd48();
      psVar17 = psRam20108e08;
      if (puVar6 != (undefined4 *)0x0) {
        uVar5 = puVar6[1];
        uVar9 = puVar6[2];
        uVar13 = puVar6[3];
        *(undefined4 *)(psRam20108e08 + 0x12) = *puVar6;
        *(undefined4 *)(psVar17 + 0x14) = uVar5;
        *(undefined4 *)(psVar17 + 0x16) = uVar9;
        *(undefined4 *)(psVar17 + 0x18) = uVar13;
        uVar5 = puVar6[5];
        uVar9 = puVar6[6];
        uVar13 = puVar6[7];
        *(undefined4 *)(psVar17 + 0x1a) = puVar6[4];
        *(undefined4 *)(psVar17 + 0x1c) = uVar5;
        *(undefined4 *)(psVar17 + 0x1e) = uVar9;
        *(undefined4 *)(psVar17 + 0x20) = uVar13;
        uVar5 = puVar6[9];
        uVar9 = puVar6[10];
        uVar13 = puVar6[0xb];
        *(undefined4 *)(psVar17 + 0x22) = puVar6[8];
        *(undefined4 *)(psVar17 + 0x24) = uVar5;
        *(undefined4 *)(psVar17 + 0x26) = uVar9;
        *(undefined4 *)(psVar17 + 0x28) = uVar13;
        *(undefined4 *)(psVar17 + 0x2a) = puVar6[0xc];
      }
      uVar5 = *(undefined4 *)(psRam20108e08 + 0x36);
      FUN_0c6bfe24(uVar5,3);
      func_0x0c597290(uVar5,2,0);
      func_0x0c5974f0(uVar5);
      iVar7 = func_0x0c596fa0(uVar5);
      uVar20 = iVar7 + 0x18;
    }
    if (*(char *)((int)psRam20108e08 + 99) != '\0') {
      uVar5 = *(undefined4 *)(psRam20108e08 + 0x38);
      FUN_0c6bfe24(uVar5,1);
      func_0x0c597290(uVar5,2,0,uVar20);
      func_0x0c5974f0(uVar5);
      iVar7 = func_0x0c596fa0(uVar5);
      uVar20 = uVar20 + iVar7 + 0x18;
    }
    if (psRam20108e08[0x31] == 0) {
      uVar20 = 0;
    }
    func_0x0c597290(*(undefined4 *)(psRam20108e08 + 0x3a),2,0,uVar20);
    if (*(int *)(psRam20108e08 + 0x3c) != 0) {
      FUN_0c6bf46c();
    }
  }
joined_r0x0c6c0546:
  if (psStack_74 != (short *)0x0) {
    func_0x0c596b38(psStack_74);
  }
  func_0x0c595d70(iStack_6c,*(undefined4 *)psRam20108e08,0);
  return iStack_6c;
}


