// FUN_0c659bd0 @ 0xc659bd0  (thumb)

void FUN_0c659bd0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  char *pcVar17;
  bool bVar18;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 auStack_50 [2];
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined4 uStack_3d;
  undefined1 uStack_39;
  undefined2 uStack_38;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  ushort uStack_2c;
  short sStack_2a;
  uint uStack_28;
  
  pbVar3 = (byte *)func_0x0c595db0(param_2);
  pcVar10 = pcRam20106c54;
  if ((pbVar3 == (byte *)0x0) || (*(int *)(pbVar3 + 4) == 0)) {
    uStack_30 = 0xb25c;
    uStack_2e = 0x2cdc;
    FUN_0ca4ef40(3,0,0x2cc571dc,0x2cc5646c);
    return;
  }
  func_0x0c595e30(pcRam20106c54 + 0x304,pbVar3 + 8,0x5c);
  if (pcVar10[0xc] == '\0') {
    return;
  }
  uVar15 = (uint)*pbVar3;
  iVar16 = *(int *)(pbVar3 + 4);
  uStack_30 = 0xb244;
  uStack_2e = 0x2cdc;
  uStack_2c = (ushort)(byte)pcVar10[0xd];
  sStack_2a = 0;
  uStack_28 = uVar15;
  FUN_0ca4ef40(6,0,0x2cc571f4,0x2cc5646c);
  if (pcRam20106c54[0xd] == '\0') {
    (*pcRam200eadf8)(0x520008);
    pcVar10 = pcRam20106c54;
    func_0x0c596e18(pcRam20106c54 + 0x5c,0,0x2a8);
    if (pcVar10[0xd] != '\0') {
      if (uVar15 == 0) goto LAB_0c659c52;
      goto LAB_0c659c98;
    }
LAB_0c659ce4:
    cVar5 = '\x01';
    uVar4 = *(undefined4 *)(pcVar10 + 4);
  }
  else {
    pcVar10 = pcRam20106c54;
    if (uVar15 == 0) {
      (*pcRam200eadf8)(0x520008);
      pcVar10 = pcRam20106c54;
      func_0x0c596e18(pcRam20106c54 + 0x5c,0,0x2a8);
      if (pcVar10[0xd] == '\0') goto LAB_0c659ce4;
LAB_0c659c52:
      cVar5 = '\x02';
      uVar4 = *(undefined4 *)(pcVar10 + 4);
    }
    else {
LAB_0c659c98:
      if (iVar16 == 0) {
        return;
      }
      iVar16 = iVar16 + 8;
      iVar2 = FUN_0ca4ed90(pcVar10 + 0x5c,iVar16,0x2a8);
      if (iVar2 == 0) {
        return;
      }
      func_0x0c595e30(pcRam20106c54 + 0x5c,iVar16,0x2a8);
      uStack_28 = (uint)pcVar10[0x240];
      uStack_30 = 0xb244;
      uStack_2e = 0x2cdc;
      uStack_2c = (ushort)pcVar10[0x242];
      sStack_2a = (short)(pcVar10[0x242] >> 7);
      FUN_0ca4ef40(6,0,0x2cc57220,0x2cc5646c);
      cVar5 = '\x03';
      uVar4 = *(undefined4 *)(pcRam20106c54 + 4);
    }
  }
  pcVar10 = pcRam20106c54;
  if (*pcRam20106c54 == cVar5) {
    if (cVar5 != '\x03') {
      return;
    }
    if ((pcRam20106c54[0x3b] == pcRam20106c54[0x243]) &&
       (uVar15 = (uint)*(ushort *)(pcRam20106c54 + 0x244),
       *(ushort *)(pcRam20106c54 + 0x3c) == uVar15)) {
      if (uVar15 != 0) {
        iVar16 = *(int *)(pcRam20106c54 + 0x44) + 1;
        if (iVar16 != 0) {
          iVar16 = 1;
        }
        iVar2 = *(int *)(pcRam20106c54 + 0x24c) + 1;
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        if (iVar16 != iVar2) goto LAB_0c658db6;
        if (uVar15 != 1) {
          iVar16 = *(int *)(pcRam20106c54 + 0x48) + 1;
          if (iVar16 != 0) {
            iVar16 = 1;
          }
          iVar2 = *(int *)(pcRam20106c54 + 0x250) + 1;
          if (iVar2 != 0) {
            iVar2 = 1;
          }
          if (iVar16 != iVar2) goto LAB_0c658db6;
          if (uVar15 != 2) {
            iVar16 = *(int *)(pcRam20106c54 + 0x40) + 1;
            if (iVar16 != 0) {
              iVar16 = 1;
            }
            iVar2 = *(int *)(pcRam20106c54 + 0x248) + 1;
            if (iVar2 != 0) {
              iVar2 = 1;
            }
            if (iVar16 != iVar2) goto LAB_0c658db6;
          }
        }
      }
      iVar16 = pcRam20106c54[0x240] + 1;
      if (iVar16 != 0) {
        iVar16 = 1;
      }
      iVar2 = pcRam20106c54[0x38] + 1;
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      if ((iVar16 == iVar2) && (pcRam20106c54[0x242] == pcRam20106c54[0x3a])) {
        if (pcRam20106c54[0x243] == '\x01') {
          uVar15 = *(uint *)(pcRam20106c54 + 0x34c);
          if (*(int *)(pcRam20106c54 + 0x10) != 0) {
            if (uVar15 < 0x65) {
              FUN_0ca46938(&uStack_48,8,0x2cc7bc1c,uVar15);
            }
            else {
              uStack_48._0_3_ = (undefined3)uRam2cbd9654;
            }
            func_0x0c595c20(*(undefined4 *)(pcRam20106c54 + 0x10),&uStack_48);
          }
          pcVar7 = pcRam20106c54;
          if (*(int *)(pcRam20106c54 + 0x1c) != 0) {
            if (100 < uVar15) {
              uVar15 = 0;
            }
            FUN_0c90d550(*(int *)(pcRam20106c54 + 0x1c),uVar15 & 0xff);
            FUN_0c90d574(*(undefined4 *)(pcRam20106c54 + 0x1c),pcRam20106c54[0x350]);
            pcVar7 = pcRam20106c54;
          }
        }
        else {
          pcVar7 = pcRam20106c54;
          if (uVar15 != 0) {
            uVar13 = 0;
            do {
              uVar14 = uVar13 + 1;
              iVar16 = uVar14 - (((uint)((ulonglong)uVar14 * 0xaaaaaaab >> 0x20) & 0xfffffffe) +
                                uVar14 / 3);
              if (*(int *)(pcVar7 + (uVar13 + 4) * 4) != 0) {
                if (*(int *)(pcVar10 + iVar16 * 4 + 0x248) == -1) {
                  uStack_48._0_3_ = (undefined3)uRam2cbd9654;
                }
                else {
                  FUN_0ca46938(&uStack_48,8,0x2cc57090);
                }
                func_0x0c595c20(*(undefined4 *)(pcRam20106c54 + (uVar13 + 4) * 4),&uStack_48);
                pcVar7 = pcRam20106c54;
              }
              if (*(int *)(pcVar7 + (uVar13 + 6) * 4 + 4) != 0) {
                FUN_0c90d550(*(int *)(pcVar7 + (uVar13 + 6) * 4 + 4),pcVar10[iVar16 * 4 + 0x248]);
                iVar16 = *(int *)(pcVar10 + iVar16 * 4 + 0x254);
                if (iVar16 != 0) {
                  iVar16 = 1;
                }
                FUN_0c90d574(*(undefined4 *)(pcRam20106c54 + (uVar13 + 6) * 4 + 4),iVar16);
                pcVar7 = pcRam20106c54;
              }
            } while ((uVar13 != 2) && (uVar13 = uVar14, (uVar14 & 0xffff) < uVar15));
          }
        }
        iVar16 = 0;
        do {
          iVar2 = *(int *)(pcVar7 + (iVar16 + 10) * 4);
          while (iVar2 != 0) {
            cVar5 = pcVar10[0x240];
            if (iVar16 == 1) {
              uVar4 = 0x2cc56ffc;
              if (cVar5 == '\0') {
                uVar4 = 0x2cc56fc8;
              }
            }
            else {
              uVar4 = 0x2cc56f60;
              if (iVar16 == 2) {
                if (cVar5 == '\x02') {
                  uVar4 = 0x2cc57030;
                }
                else {
                  uVar4 = 0x2cc57060;
                }
                func_0x0c5963e8(iVar2,uVar4);
                goto LAB_0c658f9c;
              }
              if (cVar5 != '\x01') {
                uVar4 = 0x2cc56f94;
              }
            }
            func_0x0c5963e8(iVar2,uVar4);
            iVar2 = *(int *)(pcRam20106c54 + (iVar16 + 0xb) * 4);
            pcVar7 = pcRam20106c54;
            iVar16 = iVar16 + 1;
          }
          iVar16 = iVar16 + 1;
        } while (iVar16 != 3);
LAB_0c658f9c:
        if (*(int *)(pcRam20106c54 + 0x34) != 0) {
          FUN_0c88eb28(*(int *)(pcRam20106c54 + 0x34),(((byte)pcVar10[0x260] + 5) / 10) * 10);
        }
        return;
      }
    }
  }
LAB_0c658db6:
  pcVar10[0x10] = '\0';
  pcVar10[0x11] = '\0';
  pcVar10[0x12] = '\0';
  pcVar10[0x13] = '\0';
  pcVar10[0x14] = '\0';
  pcVar10[0x15] = '\0';
  pcVar10[0x16] = '\0';
  pcVar10[0x17] = '\0';
  pcVar10[0x18] = '\0';
  pcVar10[0x19] = '\0';
  pcVar10[0x1a] = '\0';
  pcVar10[0x1b] = '\0';
  pcVar10[0x1c] = '\0';
  pcVar10[0x1d] = '\0';
  pcVar10[0x1e] = '\0';
  pcVar10[0x1f] = '\0';
  pcVar10[0x20] = '\0';
  pcVar10[0x21] = '\0';
  pcVar10[0x22] = '\0';
  pcVar10[0x23] = '\0';
  pcVar10[0x24] = '\0';
  pcVar10[0x25] = '\0';
  pcVar10[0x26] = '\0';
  pcVar10[0x27] = '\0';
  pcVar10[0x28] = '\0';
  pcVar10[0x29] = '\0';
  pcVar10[0x2a] = '\0';
  pcVar10[0x2b] = '\0';
  pcVar10[0x2c] = '\0';
  pcVar10[0x2d] = '\0';
  pcVar10[0x2e] = '\0';
  pcVar10[0x2f] = '\0';
  pcVar10[0x30] = '\0';
  pcVar10[0x31] = '\0';
  pcVar10[0x32] = '\0';
  pcVar10[0x33] = '\0';
  pcVar10[0x34] = '\0';
  pcVar10[0x35] = '\0';
  pcVar10[0x36] = '\0';
  pcVar10[0x37] = '\0';
  iVar16 = func_0x0c597210(uVar4);
  if (iVar16 == 0) {
    iVar16 = FUN_0c89e6c8(uVar4);
  }
  else {
    func_0x0c5972e8();
  }
  pcVar10 = pcRam20106c54;
  pcVar8 = pcRam20106c54 + 0x240;
  pcVar7 = pcRam20106c54 + 0x38;
  pcVar17 = pcRam20106c54 + 0x260;
  do {
    uVar12 = *(undefined4 *)pcVar8;
    uVar11 = *(undefined4 *)(pcVar8 + 4);
    uVar9 = *(undefined4 *)(pcVar8 + 8);
    uVar4 = *(undefined4 *)(pcVar8 + 0xc);
    pcVar8 = pcVar8 + 0x10;
    *(undefined4 *)pcVar7 = uVar12;
    *(undefined4 *)(pcVar7 + 4) = uVar11;
    *(undefined4 *)(pcVar7 + 8) = uVar9;
    *(undefined4 *)(pcVar7 + 0xc) = uVar4;
    pcVar7 = pcVar7 + 0x10;
  } while (pcVar8 != pcVar17);
  *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
  if (cVar5 == '\x02') {
    FUN_0c6581a0(iVar16);
    goto LAB_0c658e1c;
  }
  if (cVar5 != '\x03') {
    FUN_0c657d7c(iVar16);
    goto LAB_0c658e1c;
  }
  iVar2 = FUN_0c5f96d8(iVar16,pcVar10 + 0x9c,1,0,0);
  func_0x0c596ca0(*(undefined4 *)(iVar2 + 0x38),3);
  func_0x0c595c20(*(undefined4 *)(iVar2 + 0x38),pcRam20106c54 + 0x9c);
  pcVar10 = pcRam20106c54;
  uVar15 = (uint)*(ushort *)(pcRam20106c54 + 0x244);
  if ((byte)pcRam20106c54[0x243] < 2) {
    if (pcRam20106c54[0x243] != 1) goto LAB_0c659368;
    uVar15 = *(uint *)(pcRam20106c54 + 0x34c);
    uVar4 = FUN_0c90d4b4(iVar16,0);
    FUN_0c90d498(uVar4,0);
    FUN_0c90d4e0(uVar4,0x22);
    FUN_0c90d59c(uVar4,0);
    uStack_44 = 0xa945;
    uStack_42 = 0;
    uStack_3d = 0xe52c20ff;
    uStack_41 = 0xff;
    uStack_40 = 0x2c20;
    uStack_3e = 0xe5;
    uStack_34 = 0;
    uStack_48 = 0xff999999;
    uStack_39 = 0xff;
    uStack_38 = 0xd2d2;
    uStack_36 = 0xd2;
    sStack_2a = 0;
    uStack_32 = 0;
    uStack_30 = 0;
    uStack_2e = 0;
    uStack_2c = 0;
    uStack_35 = 0xff;
    FUN_0c90d5b8(uVar4,0xff999999,0xff00a945,0xffe52c20,0xffe52c20,0xffd2d2d2,0,0,0);
    FUN_0c90d500(uVar4,0x2cc4f8f0,1);
    if (uVar15 < 0x65) {
      FUN_0c90d550(uVar4,uVar15 & 0xff);
      FUN_0c90d574(uVar4,pcRam20106c54[0x350]);
      func_0x0c596248(uVar4,0x40,0x22);
      func_0x0c597290(uVar4,1,0x60,0x44);
      *(undefined4 *)(pcRam20106c54 + 0x1c) = uVar4;
      uVar9 = func_0x0c597170(iVar16);
      func_0x0c596ca0(uVar9,1);
      FUN_0c909364(uVar9,0x20119f74,0xff,0);
      auStack_50[0] = CONCAT13(auStack_50[0]._3_1_,0xff0000);
      auStack_50[0] = CONCAT22(auStack_50[0]._2_2_,0xffff);
      func_0x0c5966a0(uVar9,auStack_50[0],0);
      func_0x0c5964c0(uVar9,0x53);
      FUN_0ca46938(&uStack_48,8,0x2cc7bc1c,uVar15);
      func_0x0c595c20(uVar9,&uStack_48);
    }
    else {
      FUN_0c90d550(uVar4,0);
      FUN_0c90d574(uVar4,pcRam20106c54[0x350]);
      func_0x0c596248(uVar4,0x40,0x22);
      func_0x0c597290(uVar4,1,0x60,0x44);
      *(undefined4 *)(pcRam20106c54 + 0x1c) = uVar4;
      uVar9 = func_0x0c597170(iVar16);
      func_0x0c596ca0(uVar9,1);
      FUN_0c909364(uVar9,0x20119f74,0xff,0);
      auStack_50[0] = CONCAT13(auStack_50[0]._3_1_,0xff0000);
      auStack_50[0] = CONCAT22(auStack_50[0]._2_2_,0xffff);
      func_0x0c5966a0(uVar9,auStack_50[0],0);
      func_0x0c5964c0(uVar9,0x53);
      func_0x0c595c20(uVar9,0x2cbd9654);
    }
    func_0x0c596ac8(uVar9,uVar4,0x14,0xc,0);
    iStack_80 = 0x8e;
    *(undefined4 *)(pcRam20106c54 + 0x10) = uVar9;
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc57098,0x2cc5646c,0x2cdcb214);
    pcVar10[0x243] = '\0';
LAB_0c659368:
    uVar4 = func_0x0c597170(iVar16);
    func_0x0c596ca0(uVar4,1);
    FUN_0c909364(uVar4,0x2011a0b8,0xff,0);
    func_0x0c5966a0(uVar4,0x999999,0);
    func_0x0c595b38(uVar4,2,0);
    uVar9 = FUN_0ca41974(0x2cc570d0);
    func_0x0c595c20(uVar4,uVar9);
    func_0x0c5964c0(uVar4,0x130);
    func_0x0c597290(uVar4,2,0,0x44);
    if (uVar15 != 0) {
      if (uVar15 < 7) {
        iStack_7c = 0x10;
        iStack_80 = 0xeb;
        uVar13 = 0;
        do {
          uVar4 = func_0x0c597170(iVar16);
          FUN_0c909364(uVar4,0x2011a0a0,0xff,0);
          func_0x0c5966a0(uVar4,0x9f9f9f,0);
          func_0x0c5964c0(uVar4,0x52);
          if (uVar13 == 1) {
            uVar9 = FUN_0ca41974(0x2cc570f8);
          }
          else if (uVar13 == 2) {
            uVar9 = FUN_0ca41974(0x2cc570e4);
          }
          else {
            uVar9 = FUN_0ca41974(0x2cc57108);
          }
          func_0x0c595c20(uVar4,uVar9);
          func_0x0c596ca0(uVar4,1);
          func_0x0c597290(uVar4,1,iStack_7c,0x79);
          uVar9 = func_0x0c597170(iVar16);
          func_0x0c596ca0(uVar9,1);
          FUN_0c909364(uVar9,0x20119f74,0xff,0);
          func_0x0c5966a0(uVar9,0xffffff,0);
          func_0x0c5964c0(uVar9,0x53);
          func_0x0c596ac8(uVar9,uVar4,0xd,0,8);
          uVar14 = uVar13 + 1;
          *(undefined4 *)(pcRam20106c54 + (uVar13 + 4) * 4) = uVar9;
          iVar2 = uVar14 - (((uint)((ulonglong)uVar14 * 0xaaaaaaab >> 0x20) & 0xfffffffe) +
                           uVar14 / 3);
          if (*(int *)(pcVar10 + iVar2 * 4 + 0x248) == -1) {
            func_0x0c595c20(uVar9,0x2cbd9654);
          }
          else {
            FUN_0ca46938(auStack_50,8,0x2cc57090);
            func_0x0c595c20(uVar9,auStack_50);
            uVar4 = FUN_0c90d4b4(iVar16,0);
            FUN_0c90d498(uVar4,0);
            FUN_0c90d4e0(uVar4,0x22);
            FUN_0c90d59c(uVar4,0);
            sStack_2a = 0;
            uStack_34 = 0;
            uStack_42 = 0;
            uStack_32 = 0;
            uStack_30 = 0;
            uStack_2e = 0;
            uStack_2c = 0;
            uStack_35 = 0xff;
            uStack_44 = 0xa945;
            uStack_41 = 0xff;
            uStack_40 = 0x2c20;
            uStack_3e = 0xe5;
            uStack_3d = 0xe52c20ff;
            uStack_48 = 0xff999999;
            uStack_39 = 0xff;
            uStack_38 = 0xd2d2;
            uStack_36 = 0xd2;
            FUN_0c90d5b8(uVar4,0xff999999,0xff00a945,0xffe52c20,0xffe52c20,0xffd2d2d2,0,0,0);
            FUN_0c90d500(uVar4,0x2cc4f8f0,1);
            FUN_0c90d550(uVar4,pcVar10[iVar2 * 4 + 0x248]);
            iVar2 = *(int *)(pcVar10 + iVar2 * 4 + 0x254);
            if (iVar2 != 0) {
              iVar2 = 1;
            }
            FUN_0c90d574(uVar4,iVar2);
            func_0x0c596248(uVar4,0x40,0x22);
            func_0x0c596ac8(uVar4,uVar9,0xd,0,8);
            iStack_80 = 0x115;
            *(undefined4 *)(pcRam20106c54 + uVar13 * 4 + 0x1c) = uVar4;
          }
        } while ((uVar13 != 2) &&
                (iStack_7c = iStack_7c + 0x6f, uVar13 = uVar14, (uVar14 & 0xffff) < uVar15));
        goto LAB_0c659148;
      }
      iVar6 = 0x10;
      iVar2 = 0;
      while( true ) {
        uVar4 = func_0x0c597170(iVar16);
        FUN_0c909364(uVar4,0x2011a0a0,0xff,0);
        func_0x0c5966a0(uVar4,0x9f9f9f,0);
        func_0x0c5964c0(uVar4,0x52);
        if (iVar2 == 1) {
          uVar9 = FUN_0ca41974(0x2cc570f8);
        }
        else {
          uVar9 = 0x2cc570e4;
          if (iVar2 != 2) {
            uVar9 = 0x2cc57108;
          }
          uVar9 = FUN_0ca41974(uVar9);
        }
        func_0x0c595c20(uVar4,uVar9);
        func_0x0c596ca0(uVar4,1);
        func_0x0c597290(uVar4,1,iVar6,0x79);
        uVar9 = func_0x0c597170(iVar16);
        func_0x0c596ca0(uVar9,1);
        FUN_0c909364(uVar9,0x20119f74,0xff,0);
        func_0x0c5966a0(uVar9,0xffffff,0);
        func_0x0c5964c0(uVar9,0x53);
        func_0x0c596ac8(uVar9,uVar4,0xd,0,8);
        *(undefined4 *)(pcRam20106c54 + (iVar2 + 4) * 4) = uVar9;
        func_0x0c595c20(uVar9,0x2cbd9654);
        if (iVar2 == 2) break;
        iVar2 = iVar2 + 1;
        iVar6 = iVar6 + 0x6f;
      }
    }
    iStack_80 = 0xeb;
  }
LAB_0c659148:
  if (pcVar10[0x240] != -1) {
    uVar4 = func_0x0c597170(iVar16);
    func_0x0c596ca0(uVar4,1);
    FUN_0c909364(uVar4,0x2011a0b8,0xff,0);
    uStack_48 = CONCAT13(uStack_48._3_1_,0x999999);
    func_0x0c5966a0(uVar4,uStack_48,0);
    func_0x0c595b38(uVar4,2,0);
    func_0x0c5964c0(uVar4,0x13e);
    uVar9 = FUN_0ca41974(0x2cc57114);
    func_0x0c595c20(uVar4,uVar9);
    func_0x0c597290(uVar4,2,0,iStack_80);
    bVar18 = pcVar10[0x242] == '\x02';
    if (bVar18) {
      iVar6 = 0;
      iVar2 = 0x6f;
    }
    else {
      iVar2 = 0x88;
      iVar6 = 0x24;
    }
    uVar15 = (uint)!bVar18;
    iVar6 = iVar2 * (uVar15 - !bVar18) + iVar6;
    do {
      uVar9 = func_0x0c595bb0(iVar16);
      func_0x0c596248(uVar9,0x60,0x8c);
      func_0x0c596f60(uVar9,0);
      func_0x0c597288(uVar9,0);
      func_0x0c597238(uVar9,0x18,0);
      func_0x0c5975c0(uVar9,0);
      func_0x0c595bc8(uVar9,0);
      func_0x0c596568(uVar9,0);
      func_0x0c595d88(uVar9,0);
      func_0x0c5964b8(uVar9,0x10);
      func_0x0c596ac8(uVar9,uVar4,0xd,iVar6,0x10);
      uVar13 = uVar15 & 0xff;
      cVar1 = pcVar10[0x240];
      if (uVar13 == 1) {
        uStack_84 = 0x2cc56ffc;
        if (cVar1 == '\0') {
          uStack_84 = 0x2cc56fc8;
        }
      }
      else if (uVar13 == 2) {
        uStack_84 = 0x2cc57060;
        if (cVar1 == '\x02') {
          uStack_84 = 0x2cc57030;
        }
      }
      else {
        uStack_84 = 0x2cc56f94;
        if (cVar1 == '\x01') {
          uStack_84 = 0x2cc56f60;
        }
      }
      uVar11 = func_0x0c5965a8(uVar9);
      func_0x0c596248(uVar11,0x60);
      func_0x0c5963e8(uVar11,uStack_84);
      func_0x0c597290(uVar11,2,0);
      func_0x0c596cf0(uVar11,2);
      func_0x0c595e50(uVar11,0xc658cc5,7,uVar15);
      *(undefined4 *)(pcRam20106c54 + (uVar15 + 10) * 4) = uVar11;
      uVar9 = func_0x0c597170(uVar9);
      func_0x0c596ca0(uVar9,1);
      FUN_0c909364(uVar9,0x2011a0a0,0xff,0);
      func_0x0c5966a0(uVar9,0x9f9f9f,0);
      func_0x0c5964c0(uVar9,0x60);
      if (uVar13 == 1) {
        uVar12 = FUN_0ca41974(0x2cc5713c);
      }
      else {
        if (uVar13 == 2) goto LAB_0c6595fc;
        uVar12 = FUN_0ca41974(0x2cc57128);
      }
      func_0x0c595c20(uVar9,uVar12);
      func_0x0c595b38(uVar9,2,0);
      func_0x0c596ac8(uVar9,uVar11,0xe,0,0xc);
      uVar15 = uVar15 + 1;
      iVar6 = iVar6 + iVar2;
    } while( true );
  }
LAB_0c65962a:
  uVar4 = func_0x0c597170(iVar16);
  func_0x0c596ca0(uVar4,1);
  FUN_0c909364(uVar4,0x2011a0b8,0xff,0);
  func_0x0c5966a0(uVar4,0x999999,0);
  func_0x0c595b38(uVar4,2,0);
  func_0x0c5964c0(uVar4,0x130);
  uVar9 = FUN_0ca41974(0x2cc57164);
  func_0x0c595c20(uVar4,uVar9);
  func_0x0c597290(uVar4,2,0,iStack_80);
  uVar9 = func_0x0c595bb0(iVar16);
  func_0x0c596248(uVar9,0x148,0x6c);
  func_0x0c596ac8(uVar9,uVar4,0xe,0,0x10);
  func_0x0c5964d0(uVar9,0x222222,0);
  func_0x0c596f60(uVar9,0xff,0);
  func_0x0c597288(uVar9,0);
  func_0x0c597238(uVar9,0x18,0);
  func_0x0c5975c0(uVar9,0);
  func_0x0c595bc8(uVar9,0);
  func_0x0c596568(uVar9,0);
  func_0x0c595d88(uVar9,0);
  func_0x0c5964b8(uVar9,0x10);
  uVar4 = func_0x0c5965a8(uVar9);
  func_0x0c596248(uVar4,0x4c);
  func_0x0c5963e8(uVar4,0x2cc5717c);
  func_0x0c597290(uVar4,7,0xc,0);
  func_0x0c596cf0(uVar4,2);
  func_0x0c595e50(uVar4,0xc658c69,7,0);
  uVar4 = func_0x0c5965a8(uVar9);
  func_0x0c596248(uVar4,0x4c);
  func_0x0c5963e8(uVar4,0x2cc571a8);
  func_0x0c597290(uVar4,8,0xfffffff4,0);
  func_0x0c596cf0(uVar4,2);
  func_0x0c595e50(uVar4,0xc658d29,7,0);
  uVar4 = FUN_0c88ead4(uVar9);
  func_0x0c596248(uVar4,0x78,0xc);
  func_0x0c597238(uVar4,0x46,0);
  FUN_0c88eaf0(uVar4,0,100);
  func_0x0c5964d0(uVar4,0x404040,0);
  func_0x0c5964d0(uVar4,0x277af7,0x20000);
  func_0x0c597290(uVar4,9,0);
  FUN_0c88eb44(uVar4,0);
  FUN_0c88eb58(uVar4,0);
  FUN_0c88eb28(uVar4,(((byte)pcVar10[0x260] + 5) / 10) * 10,pcVar10,
               ((byte)pcVar10[0x260] + 5) * -0x33333333);
  *(undefined4 *)(pcRam20106c54 + 0x34) = uVar4;
  func_0x0c595d88(iVar16,0x2a,0);
LAB_0c658e1c:
  *pcRam20106c54 = cVar5;
  return;
LAB_0c6595fc:
  uVar4 = FUN_0ca41974(0x2cc57154);
  func_0x0c595c20(uVar9,uVar4);
  func_0x0c595b38(uVar9,2,0);
  func_0x0c596ac8(uVar9,uVar11,0xe,0,0xc);
  iStack_80 = iStack_80 + 0xe1;
  goto LAB_0c65962a;
}


