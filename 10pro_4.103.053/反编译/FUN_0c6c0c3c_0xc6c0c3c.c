// FUN_0c6c0c3c @ 0xc6c0c3c  (thumb)

int FUN_0c6c0c3c(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  char cVar9;
  ushort *puVar10;
  ushort *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  short *psVar14;
  uint uVar15;
  short *psVar16;
  uint uVar17;
  undefined1 uVar18;
  uint uVar19;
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
  undefined4 uStack_20;
  
  if (psRam20108e08 == (short *)0x0) {
    uStack_20 = 0x2cdd1274;
  }
  else {
    (**(code **)(*(int *)(psRam20108e08 + 4) + 0x34))();
    iVar6 = iRam200eade4;
    *(undefined1 *)(psRam20108e08 + 0x2c) = 1;
    iVar6 = (**(code **)(iVar6 + 0x20))(param_1);
    if (iVar6 == 0) {
      return 0;
    }
    if (psRam20108e08 != (short *)0x0) {
      if ((char)psRam20108e08[0x2c] != '\0') {
        *(undefined1 *)((int)psRam20108e08 + 0x59) = 1;
        return iVar6;
      }
      if (*(int *)(psRam20108e08 + 4) == 0) {
        return iVar6;
      }
      iStack_6c = func_0x0c597210(iVar6,0);
      psVar16 = psRam20108e08;
      if (iStack_6c == 0) {
        iStack_6c = FUN_0c89e6c8(iVar6);
        psVar16 = psRam20108e08;
        uVar4 = func_0x0c597318();
        *(undefined4 *)psVar16 = uVar4;
        func_0x0c5972e8(iStack_6c);
        *(undefined1 *)((int)psRam20108e08 + 0x65) = 0;
      }
      else {
        uVar4 = func_0x0c597318();
        *(undefined4 *)psVar16 = uVar4;
      }
      func_0x0c595b38(iStack_6c,2,0);
      func_0x0c5975c0(iStack_6c,0);
      func_0x0c595bc8(iStack_6c,0);
      func_0x0c596568(iStack_6c,0);
      func_0x0c595d88(iStack_6c,0);
      psStack_74 = psRam20108e08;
      if (psRam20108e08 == (short *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd137c);
        uVar19 = 0;
        psVar16 = psRam20108e08;
      }
      else {
        puVar10 = *(ushort **)(psRam20108e08 + 0xe);
        psVar16 = psRam20108e08;
        if (puVar10 == (ushort *)0x0) {
          uVar19 = 0;
          psStack_74 = (short *)0x0;
        }
        else if (*puVar10 == 0) {
          uVar19 = 0;
          psStack_74 = (short *)0x0;
        }
        else {
          psStack_74 = (short *)func_0x0c596660((uint)*puVar10 * 0x38);
          if (psStack_74 == (short *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc6b6dc,0x2cbd1080,0x2cdd137c);
            uVar19 = 0;
            psVar16 = psRam20108e08;
          }
          else {
            func_0x0c596e18(&uStack_60,0,0x38);
            uVar19 = (uint)*puVar10;
            psVar16 = psRam20108e08;
            if (uVar19 != 0) {
              uVar20 = 0;
              psVar14 = psStack_74;
              puVar21 = puVar10;
              do {
                while( true ) {
                  puVar11 = puVar21 + 2;
                  uStack_5c = *(undefined4 *)puVar11;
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
                  if (psVar16 == (short *)0x0) break;
                  (**(code **)(*(int *)(psVar16 + 4) + 0x68))(*(int *)(psVar16 + 4),&uStack_60);
                  iVar6 = *(int *)(psRam20108e08 + 10);
                  if (iVar6 != 0) {
                    iVar6 = 1;
                  }
LAB_0c6c02e0:
                  uVar18 = (undefined1)iVar6;
                  uStack_60 = 5;
                  (**(code **)(*(int *)(psRam20108e08 + 4) + 0x68))
                            (*(int *)(psRam20108e08 + 4),&uStack_60);
                  psVar16 = psRam20108e08;
                  iVar6 = *(int *)(psRam20108e08 + 10);
                  if (iVar6 != 0) {
                    iVar6 = 1;
                  }
                  uStack_68 = (undefined1)iVar6;
                  uVar4 = *(undefined4 *)(puVar21 + 4);
                  uVar8 = *(undefined4 *)(puVar21 + 6);
                  uVar12 = *(undefined4 *)(puVar21 + 8);
                  *(undefined4 *)psVar14 = *(undefined4 *)puVar11;
                  *(undefined4 *)(psVar14 + 2) = uVar4;
                  *(undefined4 *)(psVar14 + 4) = uVar8;
                  *(undefined4 *)(psVar14 + 6) = uVar12;
                  uVar4 = *(undefined4 *)(puVar21 + 0xc);
                  uVar8 = *(undefined4 *)(puVar21 + 0xe);
                  uVar12 = *(undefined4 *)(puVar21 + 0x10);
                  *(undefined4 *)(psVar14 + 8) = *(undefined4 *)(puVar21 + 10);
                  *(undefined4 *)(psVar14 + 10) = uVar4;
                  *(undefined4 *)(psVar14 + 0xc) = uVar8;
                  *(undefined4 *)(psVar14 + 0xe) = uVar12;
                  uVar4 = *(undefined4 *)(puVar21 + 0x14);
                  uVar8 = *(undefined4 *)(puVar21 + 0x16);
                  uVar12 = *(undefined4 *)(puVar21 + 0x18);
                  *(undefined4 *)(psVar14 + 0x10) = *(undefined4 *)(puVar21 + 0x12);
                  *(undefined4 *)(psVar14 + 0x12) = uVar4;
                  *(undefined4 *)(psVar14 + 0x14) = uVar8;
                  *(undefined4 *)(psVar14 + 0x16) = uVar12;
                  *(undefined4 *)(psVar14 + 0x18) = *(undefined4 *)(puVar21 + 0x1a);
LAB_0c6c0318:
                  (**(code **)(*(int *)(psVar16 + 4) + 0x6c))(*(int *)(psVar16 + 4),puVar11);
                  psVar16 = psRam20108e08;
                  uVar20 = uVar20 + 1;
                  uVar4 = *(undefined4 *)(psRam20108e08 + 0xc);
                  *(undefined1 *)((int)psVar14 + 0x35) = uVar18;
                  *(char *)(psVar14 + 0x1a) = (char)uVar4;
                  *(undefined1 *)(psVar14 + 0x1b) = uStack_68;
                  puVar21 = puVar21 + 0x1a;
                  uVar19 = (uint)*puVar10;
                  psVar14 = psVar14 + 0x1c;
                  if (uVar19 <= uVar20) goto LAB_0c6c0350;
                }
                FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1360);
                uStack_60 = 5;
                iVar6 = 0;
                uVar18 = 0;
                if (psRam20108e08 != (short *)0x0) goto LAB_0c6c02e0;
                FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1360);
                psVar16 = psRam20108e08;
                uVar4 = *(undefined4 *)(puVar21 + 4);
                uVar8 = *(undefined4 *)(puVar21 + 6);
                uVar12 = *(undefined4 *)(puVar21 + 8);
                *(undefined4 *)psVar14 = *(undefined4 *)puVar11;
                *(undefined4 *)(psVar14 + 2) = uVar4;
                *(undefined4 *)(psVar14 + 4) = uVar8;
                *(undefined4 *)(psVar14 + 6) = uVar12;
                uVar4 = *(undefined4 *)(puVar21 + 0xc);
                uVar8 = *(undefined4 *)(puVar21 + 0xe);
                uVar12 = *(undefined4 *)(puVar21 + 0x10);
                *(undefined4 *)(psVar14 + 8) = *(undefined4 *)(puVar21 + 10);
                *(undefined4 *)(psVar14 + 10) = uVar4;
                *(undefined4 *)(psVar14 + 0xc) = uVar8;
                *(undefined4 *)(psVar14 + 0xe) = uVar12;
                uVar4 = *(undefined4 *)(puVar21 + 0x14);
                uVar8 = *(undefined4 *)(puVar21 + 0x16);
                uVar12 = *(undefined4 *)(puVar21 + 0x18);
                *(undefined4 *)(psVar14 + 0x10) = *(undefined4 *)(puVar21 + 0x12);
                *(undefined4 *)(psVar14 + 0x12) = uVar4;
                *(undefined4 *)(psVar14 + 0x14) = uVar8;
                *(undefined4 *)(psVar14 + 0x16) = uVar12;
                *(undefined4 *)(psVar14 + 0x18) = *(undefined4 *)(puVar21 + 0x1a);
                if (psVar16 != (short *)0x0) {
                  uStack_68 = 0;
                  goto LAB_0c6c0318;
                }
                FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1340);
                *(undefined1 *)(psVar14 + 0x1a) = 0;
                *(undefined1 *)((int)psVar14 + 0x35) = 0;
                *(undefined1 *)(psVar14 + 0x1b) = 0;
                uVar19 = (uint)*puVar10;
                uVar20 = uVar20 + 1;
                puVar21 = puVar21 + 0x1a;
                psVar14 = psVar14 + 0x1c;
                psVar16 = psRam20108e08;
              } while (uVar20 < uVar19);
            }
          }
        }
      }
LAB_0c6c0350:
      (**(code **)(*(int *)(psVar16 + 4) + 0x70))(*(int *)(psVar16 + 4),3);
      uVar17 = *(uint *)(psRam20108e08 + 0x10);
      uVar15 = uVar17;
      if (uVar17 != 0) {
        uVar15 = 1;
      }
      (**(code **)(*(int *)(psRam20108e08 + 4) + 0x70))();
      if (*(int *)(psRam20108e08 + 0x10) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(uint *)(psRam20108e08 + 6);
        if (uVar7 != 0) {
          uVar7 = 1;
        }
      }
      psStack_64 = *(short **)(psRam20108e08 + 0x2e);
      if ((((*(char *)((int)psRam20108e08 + 0x65) == '\0') ||
           (*(byte *)(psRam20108e08 + 0x32) != uVar15)) ||
          (*(byte *)(psRam20108e08 + 0x31) != uVar15)) ||
         ((*(byte *)((int)psRam20108e08 + 99) != uVar7 || ((ushort)psRam20108e08[0x30] != uVar19))))
      {
LAB_0c6c03a2:
        psVar16 = psRam20108e08;
        *(char *)((int)psRam20108e08 + 99) = (char)uVar7;
        psVar16[0x30] = (short)uVar19;
        *(char *)(psVar16 + 0x31) = (char)uVar15;
        *(char *)(psVar16 + 0x32) = (char)uVar15;
        *(undefined1 *)((int)psVar16 + 0x65) = 1;
        *(short **)(psVar16 + 0x2e) = psStack_74;
        func_0x0c5972e8(iStack_6c);
        psVar16 = psRam20108e08;
        psVar16[0x34] = 0;
        psVar16[0x35] = 0;
        psVar16[0x36] = 0;
        psVar16[0x37] = 0;
        psVar16[0x38] = 0;
        psVar16[0x39] = 0;
        psVar16[0x3a] = 0;
        psVar16[0x3b] = 0;
        psVar16[0x3c] = 0;
        psVar16[0x3d] = 0;
        uVar4 = FUN_0c6c5284(iStack_6c,0);
        *(undefined4 *)(psRam20108e08 + 0x34) = uVar4;
        func_0x0c596248(uVar4,0x150,0x200007d1);
        func_0x0c597290(uVar4,2,0,0x38);
        if (uVar17 == 0) {
          func_0x0c595d88(uVar4,0x1c,0);
          iVar6 = 0;
        }
        else {
          func_0x0c595d88(uVar4,0x78,0);
          puVar5 = (undefined4 *)FUN_0c6bfd48();
          psVar16 = psRam20108e08;
          if (puVar5 != (undefined4 *)0x0) {
            uVar8 = puVar5[1];
            uVar12 = puVar5[2];
            uVar13 = puVar5[3];
            *(undefined4 *)(psRam20108e08 + 0x12) = *puVar5;
            *(undefined4 *)(psVar16 + 0x14) = uVar8;
            *(undefined4 *)(psVar16 + 0x16) = uVar12;
            *(undefined4 *)(psVar16 + 0x18) = uVar13;
            uVar8 = puVar5[5];
            uVar12 = puVar5[6];
            uVar13 = puVar5[7];
            *(undefined4 *)(psVar16 + 0x1a) = puVar5[4];
            *(undefined4 *)(psVar16 + 0x1c) = uVar8;
            *(undefined4 *)(psVar16 + 0x1e) = uVar12;
            *(undefined4 *)(psVar16 + 0x20) = uVar13;
            uVar8 = puVar5[9];
            uVar12 = puVar5[10];
            uVar13 = puVar5[0xb];
            *(undefined4 *)(psVar16 + 0x22) = puVar5[8];
            *(undefined4 *)(psVar16 + 0x24) = uVar8;
            *(undefined4 *)(psVar16 + 0x26) = uVar12;
            *(undefined4 *)(psVar16 + 0x28) = uVar13;
            *(undefined4 *)(psVar16 + 0x2a) = puVar5[0xc];
          }
          uVar8 = FUN_0c6bf894(uVar4,3);
          *(undefined4 *)(psRam20108e08 + 0x36) = uVar8;
          func_0x0c597290(uVar8,2,0);
          func_0x0c5974f0(uVar8);
          iVar6 = func_0x0c596fa0(uVar8);
          iVar6 = iVar6 + 0x18;
        }
        if (uVar7 != 0) {
          uVar8 = FUN_0c6bf894(uVar4,1);
          *(undefined4 *)(psRam20108e08 + 0x38) = uVar8;
          func_0x0c597290(uVar8,2,0,iVar6);
          func_0x0c5974f0(uVar8);
          func_0x0c596fa0(uVar8);
        }
        uVar4 = FUN_0c5f6ed4(uVar4);
        func_0x0c597100(uVar4,0,0x90000);
        uStack_60 = CONCAT13(uStack_60._3_1_,0xaaaaaa);
        func_0x0c5966a0(uVar4,uStack_60,0xa0000);
        func_0x0c596868(uVar4,0xff,0xa0000);
        func_0x0c596670(uVar4,0x200007d1);
        func_0x0c596730(uVar4,0x70,0);
        func_0x0c597238(uVar4,0x18,0);
        uVar8 = FUN_0ca41974(uRam2cdd1238);
        FUN_0c5f6f20(uVar4,0x2cc6b728,uVar8,0,0,0,0);
        FUN_0c5f7ad4(uVar4,1);
        iVar6 = FUN_0c5f779c(uVar4);
        if (iVar6 != 0) {
          uVar8 = FUN_0c909348(0x20119f8c);
          func_0x0c595d58(iVar6,uVar8,0);
          func_0x0c597290(iVar6,7,0x58,0);
        }
        func_0x0c597290(uVar4,2,0);
        func_0x0c595e50(uVar4,&UNK_0c6bf3b1,7,0);
        *(undefined4 *)(psRam20108e08 + 0x3a) = uVar4;
        if (uVar17 != 0) {
          if (iStack_6c != 0) {
            uVar4 = func_0x0c5965a8(iStack_6c);
            func_0x0c5963e8(uVar4,0x2cc6b750);
            func_0x0c597290(uVar4,5,0);
            func_0x0c596cf0(uVar4,0x40000);
          }
          uVar4 = FUN_0c8753e0(iStack_6c);
          func_0x0c596248(uVar4,0x144,0x58);
          uVar8 = FUN_0c909348(0x20119f74);
          FUN_0c87559c(uVar4,uVar8);
          func_0x0c597290(uVar4,5,0,0xfffffffc);
          func_0x0c596cf0(uVar4,0x40000);
          *(undefined4 *)(psRam20108e08 + 0x3c) = uVar4;
          FUN_0c6bf46c(uVar4);
        }
        uVar4 = (**(code **)(iRam200eb21c + 0x24))(0x43);
        FUN_0c89e6e4(iStack_6c,uVar4,0,0,0);
        psStack_74 = psStack_64;
      }
      else if (uVar19 != 0) {
        psVar16 = psStack_74;
        do {
          if (((psVar16[0x1a] != psStack_64[0x1a]) ||
              ((char)psVar16[0x1b] != (char)psStack_64[0x1b])) ||
             ((*psVar16 != *psStack_64 ||
              (iVar6 = FUN_0ca4ed90(psVar16 + 1,psStack_64 + 1,6), iVar6 != 0)))) {
LAB_0c6c0762:
            psVar16 = psRam20108e08;
            psStack_64 = *(short **)(psRam20108e08 + 0x2e);
            if ((ushort)psRam20108e08[0x30] != uVar19) goto LAB_0c6c03a2;
            psVar14 = psStack_74;
            psVar22 = psStack_64;
            goto LAB_0c6c0786;
          }
          iVar6 = FUN_0ca4eea8(psVar16 + 4,psStack_64 + 4,0x20);
          psVar16 = psVar16 + 0x1c;
          psStack_64 = psStack_64 + 0x1c;
          if (iVar6 != 0) goto LAB_0c6c0762;
        } while (psVar16 != psStack_74 + uVar19 * 0x1c);
      }
      goto joined_r0x0c6c0546;
    }
    uStack_20 = 0x2cdd1390;
  }
  iVar6 = FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080);
  return iVar6;
LAB_0c6c0786:
  do {
    cVar2 = (char)psVar14[0x1a];
    cVar3 = (char)psVar22[0x1a];
    if (cVar2 == '\0') {
      if (cVar3 == '\0') {
        if (*(char *)((int)psVar14 + 0x35) == '\0') {
          if (*(char *)((int)psVar22 + 0x35) != '\0') goto LAB_0c6c03a2;
        }
        else if (*(char *)((int)psVar22 + 0x35) == '\0') goto LAB_0c6c03a2;
      }
      else {
        if ((char)psVar22[0x1b] == '\0') goto LAB_0c6c03a2;
        cVar9 = *(char *)((int)psVar22 + 0x35);
        if (*(char *)((int)psVar14 + 0x35) == '\0') goto LAB_0c6c09ba;
LAB_0c6c07ac:
        if ((cVar9 == '\0') || (cVar3 == '\x02')) goto LAB_0c6c03a2;
      }
    }
    else {
      if ((char)psVar14[0x1b] == '\0') {
        if ((cVar3 == '\0') || ((char)psVar22[0x1b] != '\0')) goto LAB_0c6c03a2;
      }
      else if ((cVar3 != '\0') && ((char)psVar22[0x1b] == '\0')) goto LAB_0c6c03a2;
      cVar9 = *(char *)((int)psVar22 + 0x35);
      if (*(char *)((int)psVar14 + 0x35) == '\0') {
LAB_0c6c09ba:
        if ((cVar9 != '\0') || ((cVar2 == '\x02') != (cVar3 == '\x02'))) goto LAB_0c6c03a2;
      }
      else {
        if (cVar2 != '\x02') goto LAB_0c6c07ac;
        if ((cVar9 == '\0') || (cVar3 != '\x02')) goto LAB_0c6c03a2;
      }
    }
    psVar22 = psVar22 + 0x1c;
    psVar14 = psVar14 + 0x1c;
  } while (psStack_64 + uVar19 * 0x1c != psVar22);
  piVar1 = (int *)(psRam20108e08 + 0x34);
  *(short **)(psRam20108e08 + 0x2e) = psStack_74;
  psStack_74 = psStack_64;
  if ((*piVar1 == 0) || (*(int *)(psVar16 + 0x3a) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc6b700,0x2cbd1080,0x2cdd1330);
    *(undefined1 *)((int)psRam20108e08 + 0x65) = 0;
  }
  else {
    if ((char)psVar16[0x31] == '\0') {
      uVar4 = 0x1c;
    }
    else {
      uVar4 = 0x78;
    }
    func_0x0c595d88(*piVar1,uVar4);
    uVar19 = (uint)*(byte *)(psRam20108e08 + 0x31);
    if (uVar19 != 0) {
      puVar5 = (undefined4 *)FUN_0c6bfd48();
      psVar16 = psRam20108e08;
      if (puVar5 != (undefined4 *)0x0) {
        uVar4 = puVar5[1];
        uVar8 = puVar5[2];
        uVar12 = puVar5[3];
        *(undefined4 *)(psRam20108e08 + 0x12) = *puVar5;
        *(undefined4 *)(psVar16 + 0x14) = uVar4;
        *(undefined4 *)(psVar16 + 0x16) = uVar8;
        *(undefined4 *)(psVar16 + 0x18) = uVar12;
        uVar4 = puVar5[5];
        uVar8 = puVar5[6];
        uVar12 = puVar5[7];
        *(undefined4 *)(psVar16 + 0x1a) = puVar5[4];
        *(undefined4 *)(psVar16 + 0x1c) = uVar4;
        *(undefined4 *)(psVar16 + 0x1e) = uVar8;
        *(undefined4 *)(psVar16 + 0x20) = uVar12;
        uVar4 = puVar5[9];
        uVar8 = puVar5[10];
        uVar12 = puVar5[0xb];
        *(undefined4 *)(psVar16 + 0x22) = puVar5[8];
        *(undefined4 *)(psVar16 + 0x24) = uVar4;
        *(undefined4 *)(psVar16 + 0x26) = uVar8;
        *(undefined4 *)(psVar16 + 0x28) = uVar12;
        *(undefined4 *)(psVar16 + 0x2a) = puVar5[0xc];
      }
      uVar4 = *(undefined4 *)(psRam20108e08 + 0x36);
      FUN_0c6bfe24(uVar4,3);
      func_0x0c597290(uVar4,2,0);
      func_0x0c5974f0(uVar4);
      iVar6 = func_0x0c596fa0(uVar4);
      uVar19 = iVar6 + 0x18;
    }
    if (*(char *)((int)psRam20108e08 + 99) != '\0') {
      uVar4 = *(undefined4 *)(psRam20108e08 + 0x38);
      FUN_0c6bfe24(uVar4,1);
      func_0x0c597290(uVar4,2,0,uVar19);
      func_0x0c5974f0(uVar4);
      iVar6 = func_0x0c596fa0(uVar4);
      uVar19 = uVar19 + iVar6 + 0x18;
    }
    if (psRam20108e08[0x31] == 0) {
      uVar19 = 0;
    }
    func_0x0c597290(*(undefined4 *)(psRam20108e08 + 0x3a),2,0,uVar19);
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


