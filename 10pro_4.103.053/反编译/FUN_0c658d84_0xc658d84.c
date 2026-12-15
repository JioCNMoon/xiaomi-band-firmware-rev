// FUN_0c658d84 @ 0xc658d84  (thumb)

void FUN_0c658d84(undefined4 param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  bool bVar16;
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
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  
  pbVar2 = pbRam20106c54;
  if (*pbRam20106c54 == param_2) {
    if (param_2 != 3) {
      return;
    }
    if ((pbRam20106c54[0x3b] == pbRam20106c54[0x243]) &&
       (uVar9 = (uint)*(ushort *)(pbRam20106c54 + 0x244), *(ushort *)(pbRam20106c54 + 0x3c) == uVar9
       )) {
      if (uVar9 != 0) {
        iVar3 = *(int *)(pbRam20106c54 + 0x44) + 1;
        if (iVar3 != 0) {
          iVar3 = 1;
        }
        iVar5 = *(int *)(pbRam20106c54 + 0x24c) + 1;
        if (iVar5 != 0) {
          iVar5 = 1;
        }
        if (iVar3 != iVar5) goto LAB_0c658db6;
        if (uVar9 != 1) {
          iVar3 = *(int *)(pbRam20106c54 + 0x48) + 1;
          if (iVar3 != 0) {
            iVar3 = 1;
          }
          iVar5 = *(int *)(pbRam20106c54 + 0x250) + 1;
          if (iVar5 != 0) {
            iVar5 = 1;
          }
          if (iVar3 != iVar5) goto LAB_0c658db6;
          if (uVar9 != 2) {
            iVar3 = *(int *)(pbRam20106c54 + 0x40) + 1;
            if (iVar3 != 0) {
              iVar3 = 1;
            }
            iVar5 = *(int *)(pbRam20106c54 + 0x248) + 1;
            if (iVar5 != 0) {
              iVar5 = 1;
            }
            if (iVar3 != iVar5) goto LAB_0c658db6;
          }
        }
      }
      iVar3 = (char)pbRam20106c54[0x240] + 1;
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      iVar5 = (char)pbRam20106c54[0x38] + 1;
      if (iVar5 != 0) {
        iVar5 = 1;
      }
      if ((iVar3 == iVar5) && (pbRam20106c54[0x242] == pbRam20106c54[0x3a])) {
        if (pbRam20106c54[0x243] == 1) {
          uVar9 = *(uint *)(pbRam20106c54 + 0x34c);
          if (*(int *)(pbRam20106c54 + 0x10) != 0) {
            if (uVar9 < 0x65) {
              FUN_0ca46938(&uStack_48,8,0x2cc7bc1c,uVar9);
            }
            else {
              uStack_48._0_3_ = (undefined3)uRam2cbd9654;
            }
            func_0x0c595c20(*(undefined4 *)(pbRam20106c54 + 0x10),&uStack_48);
          }
          pbVar7 = pbRam20106c54;
          if (*(int *)(pbRam20106c54 + 0x1c) != 0) {
            if (100 < uVar9) {
              uVar9 = 0;
            }
            FUN_0c90d550(*(int *)(pbRam20106c54 + 0x1c),uVar9 & 0xff);
            FUN_0c90d574(*(undefined4 *)(pbRam20106c54 + 0x1c),pbRam20106c54[0x350]);
            pbVar7 = pbRam20106c54;
          }
        }
        else {
          pbVar7 = pbRam20106c54;
          if (uVar9 != 0) {
            uVar13 = 0;
            do {
              uVar14 = uVar13 + 1;
              iVar3 = uVar14 - (((uint)((ulonglong)uVar14 * 0xaaaaaaab >> 0x20) & 0xfffffffe) +
                               uVar14 / 3);
              if (*(int *)(pbVar7 + (uVar13 + 4) * 4) != 0) {
                if (*(int *)(pbVar2 + iVar3 * 4 + 0x248) == -1) {
                  uStack_48._0_3_ = (undefined3)uRam2cbd9654;
                }
                else {
                  FUN_0ca46938(&uStack_48,8,0x2cc57090);
                }
                func_0x0c595c20(*(undefined4 *)(pbRam20106c54 + (uVar13 + 4) * 4),&uStack_48);
                pbVar7 = pbRam20106c54;
              }
              if (*(int *)(pbVar7 + (uVar13 + 6) * 4 + 4) != 0) {
                FUN_0c90d550(*(int *)(pbVar7 + (uVar13 + 6) * 4 + 4),pbVar2[iVar3 * 4 + 0x248]);
                iVar3 = *(int *)(pbVar2 + iVar3 * 4 + 0x254);
                if (iVar3 != 0) {
                  iVar3 = 1;
                }
                FUN_0c90d574(*(undefined4 *)(pbRam20106c54 + (uVar13 + 6) * 4 + 4),iVar3);
                pbVar7 = pbRam20106c54;
              }
            } while ((uVar13 != 2) && (uVar13 = uVar14, (uVar14 & 0xffff) < uVar9));
          }
        }
        iVar3 = 0;
        do {
          iVar5 = *(int *)(pbVar7 + (iVar3 + 10) * 4);
          while (iVar5 != 0) {
            bVar1 = pbVar2[0x240];
            if (iVar3 == 1) {
              uVar4 = 0x2cc56ffc;
              if (bVar1 == 0) {
                uVar4 = 0x2cc56fc8;
              }
            }
            else {
              uVar4 = 0x2cc56f60;
              if (iVar3 == 2) {
                if (bVar1 == 2) {
                  uVar4 = 0x2cc57030;
                }
                else {
                  uVar4 = 0x2cc57060;
                }
                func_0x0c5963e8(iVar5,uVar4);
                goto LAB_0c658f9c;
              }
              if (bVar1 != 1) {
                uVar4 = 0x2cc56f94;
              }
            }
            func_0x0c5963e8(iVar5,uVar4);
            iVar5 = *(int *)(pbRam20106c54 + (iVar3 + 0xb) * 4);
            pbVar7 = pbRam20106c54;
            iVar3 = iVar3 + 1;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 3);
LAB_0c658f9c:
        if (*(int *)(pbRam20106c54 + 0x34) != 0) {
          FUN_0c88eb28(*(int *)(pbRam20106c54 + 0x34),((pbVar2[0x260] + 5) / 10) * 10);
        }
        return;
      }
    }
  }
LAB_0c658db6:
  pbVar2[0x10] = 0;
  pbVar2[0x11] = 0;
  pbVar2[0x12] = 0;
  pbVar2[0x13] = 0;
  pbVar2[0x14] = 0;
  pbVar2[0x15] = 0;
  pbVar2[0x16] = 0;
  pbVar2[0x17] = 0;
  pbVar2[0x18] = 0;
  pbVar2[0x19] = 0;
  pbVar2[0x1a] = 0;
  pbVar2[0x1b] = 0;
  pbVar2[0x1c] = 0;
  pbVar2[0x1d] = 0;
  pbVar2[0x1e] = 0;
  pbVar2[0x1f] = 0;
  pbVar2[0x20] = 0;
  pbVar2[0x21] = 0;
  pbVar2[0x22] = 0;
  pbVar2[0x23] = 0;
  pbVar2[0x24] = 0;
  pbVar2[0x25] = 0;
  pbVar2[0x26] = 0;
  pbVar2[0x27] = 0;
  pbVar2[0x28] = 0;
  pbVar2[0x29] = 0;
  pbVar2[0x2a] = 0;
  pbVar2[0x2b] = 0;
  pbVar2[0x2c] = 0;
  pbVar2[0x2d] = 0;
  pbVar2[0x2e] = 0;
  pbVar2[0x2f] = 0;
  pbVar2[0x30] = 0;
  pbVar2[0x31] = 0;
  pbVar2[0x32] = 0;
  pbVar2[0x33] = 0;
  pbVar2[0x34] = 0;
  pbVar2[0x35] = 0;
  pbVar2[0x36] = 0;
  pbVar2[0x37] = 0;
  iVar3 = func_0x0c597210(param_1);
  if (iVar3 == 0) {
    iVar3 = FUN_0c89e6c8(param_1);
  }
  else {
    func_0x0c5972e8();
  }
  pbVar2 = pbRam20106c54;
  pbVar8 = pbRam20106c54 + 0x240;
  pbVar7 = pbRam20106c54 + 0x38;
  pbVar15 = pbRam20106c54 + 0x260;
  do {
    uVar12 = *(undefined4 *)pbVar8;
    uVar11 = *(undefined4 *)(pbVar8 + 4);
    uVar10 = *(undefined4 *)(pbVar8 + 8);
    uVar4 = *(undefined4 *)(pbVar8 + 0xc);
    pbVar8 = pbVar8 + 0x10;
    *(undefined4 *)pbVar7 = uVar12;
    *(undefined4 *)(pbVar7 + 4) = uVar11;
    *(undefined4 *)(pbVar7 + 8) = uVar10;
    *(undefined4 *)(pbVar7 + 0xc) = uVar4;
    pbVar7 = pbVar7 + 0x10;
  } while (pbVar8 != pbVar15);
  *(undefined4 *)pbVar7 = *(undefined4 *)pbVar8;
  if (param_2 == 2) {
    FUN_0c6581a0(iVar3);
    goto LAB_0c658e1c;
  }
  if (param_2 != 3) {
    FUN_0c657d7c(iVar3);
    goto LAB_0c658e1c;
  }
  iVar5 = FUN_0c5f96d8(iVar3,pbVar2 + 0x9c,1,0,0);
  func_0x0c596ca0(*(undefined4 *)(iVar5 + 0x38),3);
  func_0x0c595c20(*(undefined4 *)(iVar5 + 0x38),pbRam20106c54 + 0x9c);
  pbVar2 = pbRam20106c54;
  uVar9 = (uint)*(ushort *)(pbRam20106c54 + 0x244);
  if (pbRam20106c54[0x243] < 2) {
    if (pbRam20106c54[0x243] != 1) goto LAB_0c659368;
    uVar9 = *(uint *)(pbRam20106c54 + 0x34c);
    uVar4 = FUN_0c90d4b4(iVar3,0);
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
    uStack_2a = 0;
    uStack_32 = 0;
    uStack_30 = 0;
    uStack_2e = 0;
    uStack_2c = 0;
    uStack_35 = 0xff;
    FUN_0c90d5b8(uVar4,0xff999999,0xff00a945,0xffe52c20,0xffe52c20,0xffd2d2d2,0,0,0);
    FUN_0c90d500(uVar4,0x2cc4f8f0,1);
    if (uVar9 < 0x65) {
      FUN_0c90d550(uVar4,uVar9 & 0xff);
      FUN_0c90d574(uVar4,pbRam20106c54[0x350]);
      func_0x0c596248(uVar4,0x40,0x22);
      func_0x0c597290(uVar4,1,0x60,0x44);
      *(undefined4 *)(pbRam20106c54 + 0x1c) = uVar4;
      uVar10 = func_0x0c597170(iVar3);
      func_0x0c596ca0(uVar10,1);
      FUN_0c909364(uVar10,0x20119f74,0xff,0);
      auStack_50[0] = CONCAT13(auStack_50[0]._3_1_,0xff0000);
      auStack_50[0] = CONCAT22(auStack_50[0]._2_2_,0xffff);
      func_0x0c5966a0(uVar10,auStack_50[0],0);
      func_0x0c5964c0(uVar10,0x53);
      FUN_0ca46938(&uStack_48,8,0x2cc7bc1c,uVar9);
      func_0x0c595c20(uVar10,&uStack_48);
    }
    else {
      FUN_0c90d550(uVar4,0);
      FUN_0c90d574(uVar4,pbRam20106c54[0x350]);
      func_0x0c596248(uVar4,0x40,0x22);
      func_0x0c597290(uVar4,1,0x60,0x44);
      *(undefined4 *)(pbRam20106c54 + 0x1c) = uVar4;
      uVar10 = func_0x0c597170(iVar3);
      func_0x0c596ca0(uVar10,1);
      FUN_0c909364(uVar10,0x20119f74,0xff,0);
      auStack_50[0] = CONCAT13(auStack_50[0]._3_1_,0xff0000);
      auStack_50[0] = CONCAT22(auStack_50[0]._2_2_,0xffff);
      func_0x0c5966a0(uVar10,auStack_50[0],0);
      func_0x0c5964c0(uVar10,0x53);
      func_0x0c595c20(uVar10,0x2cbd9654);
    }
    func_0x0c596ac8(uVar10,uVar4,0x14,0xc,0);
    iStack_80 = 0x8e;
    *(undefined4 *)(pbRam20106c54 + 0x10) = uVar10;
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc57098,0x2cc5646c,0x2cdcb214);
    pbVar2[0x243] = 0;
LAB_0c659368:
    uVar4 = func_0x0c597170(iVar3);
    func_0x0c596ca0(uVar4,1);
    FUN_0c909364(uVar4,0x2011a0b8,0xff,0);
    func_0x0c5966a0(uVar4,0x999999,0);
    func_0x0c595b38(uVar4,2,0);
    uVar10 = FUN_0ca41974(0x2cc570d0);
    func_0x0c595c20(uVar4,uVar10);
    func_0x0c5964c0(uVar4,0x130);
    func_0x0c597290(uVar4,2,0,0x44);
    if (uVar9 != 0) {
      if (uVar9 < 7) {
        iStack_7c = 0x10;
        iStack_80 = 0xeb;
        uVar13 = 0;
        do {
          uVar4 = func_0x0c597170(iVar3);
          FUN_0c909364(uVar4,0x2011a0a0,0xff,0);
          func_0x0c5966a0(uVar4,0x9f9f9f,0);
          func_0x0c5964c0(uVar4,0x52);
          if (uVar13 == 1) {
            uVar10 = FUN_0ca41974(0x2cc570f8);
          }
          else if (uVar13 == 2) {
            uVar10 = FUN_0ca41974(0x2cc570e4);
          }
          else {
            uVar10 = FUN_0ca41974(0x2cc57108);
          }
          func_0x0c595c20(uVar4,uVar10);
          func_0x0c596ca0(uVar4,1);
          func_0x0c597290(uVar4,1,iStack_7c,0x79);
          uVar10 = func_0x0c597170(iVar3);
          func_0x0c596ca0(uVar10,1);
          FUN_0c909364(uVar10,0x20119f74,0xff,0);
          func_0x0c5966a0(uVar10,0xffffff,0);
          func_0x0c5964c0(uVar10,0x53);
          func_0x0c596ac8(uVar10,uVar4,0xd,0,8);
          uVar14 = uVar13 + 1;
          *(undefined4 *)(pbRam20106c54 + (uVar13 + 4) * 4) = uVar10;
          iVar5 = uVar14 - (((uint)((ulonglong)uVar14 * 0xaaaaaaab >> 0x20) & 0xfffffffe) +
                           uVar14 / 3);
          if (*(int *)(pbVar2 + iVar5 * 4 + 0x248) == -1) {
            func_0x0c595c20(uVar10,0x2cbd9654);
          }
          else {
            FUN_0ca46938(auStack_50,8,0x2cc57090);
            func_0x0c595c20(uVar10,auStack_50);
            uVar4 = FUN_0c90d4b4(iVar3,0);
            FUN_0c90d498(uVar4,0);
            FUN_0c90d4e0(uVar4,0x22);
            FUN_0c90d59c(uVar4,0);
            uStack_2a = 0;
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
            FUN_0c90d550(uVar4,pbVar2[iVar5 * 4 + 0x248]);
            iVar5 = *(int *)(pbVar2 + iVar5 * 4 + 0x254);
            if (iVar5 != 0) {
              iVar5 = 1;
            }
            FUN_0c90d574(uVar4,iVar5);
            func_0x0c596248(uVar4,0x40,0x22);
            func_0x0c596ac8(uVar4,uVar10,0xd,0,8);
            iStack_80 = 0x115;
            *(undefined4 *)(pbRam20106c54 + uVar13 * 4 + 0x1c) = uVar4;
          }
        } while ((uVar13 != 2) &&
                (iStack_7c = iStack_7c + 0x6f, uVar13 = uVar14, (uVar14 & 0xffff) < uVar9));
        goto LAB_0c659148;
      }
      iVar6 = 0x10;
      iVar5 = 0;
      while( true ) {
        uVar4 = func_0x0c597170(iVar3);
        FUN_0c909364(uVar4,0x2011a0a0,0xff,0);
        func_0x0c5966a0(uVar4,0x9f9f9f,0);
        func_0x0c5964c0(uVar4,0x52);
        if (iVar5 == 1) {
          uVar10 = FUN_0ca41974(0x2cc570f8);
        }
        else {
          uVar10 = 0x2cc570e4;
          if (iVar5 != 2) {
            uVar10 = 0x2cc57108;
          }
          uVar10 = FUN_0ca41974(uVar10);
        }
        func_0x0c595c20(uVar4,uVar10);
        func_0x0c596ca0(uVar4,1);
        func_0x0c597290(uVar4,1,iVar6,0x79);
        uVar10 = func_0x0c597170(iVar3);
        func_0x0c596ca0(uVar10,1);
        FUN_0c909364(uVar10,0x20119f74,0xff,0);
        func_0x0c5966a0(uVar10,0xffffff,0);
        func_0x0c5964c0(uVar10,0x53);
        func_0x0c596ac8(uVar10,uVar4,0xd,0,8);
        *(undefined4 *)(pbRam20106c54 + (iVar5 + 4) * 4) = uVar10;
        func_0x0c595c20(uVar10,0x2cbd9654);
        if (iVar5 == 2) break;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x6f;
      }
    }
    iStack_80 = 0xeb;
  }
LAB_0c659148:
  if (pbVar2[0x240] != 0xff) {
    uVar4 = func_0x0c597170(iVar3);
    func_0x0c596ca0(uVar4,1);
    FUN_0c909364(uVar4,0x2011a0b8,0xff,0);
    uStack_48 = CONCAT13(uStack_48._3_1_,0x999999);
    func_0x0c5966a0(uVar4,uStack_48,0);
    func_0x0c595b38(uVar4,2,0);
    func_0x0c5964c0(uVar4,0x13e);
    uVar10 = FUN_0ca41974(0x2cc57114);
    func_0x0c595c20(uVar4,uVar10);
    func_0x0c597290(uVar4,2,0,iStack_80);
    bVar16 = pbVar2[0x242] == 2;
    if (bVar16) {
      iVar6 = 0;
      iVar5 = 0x6f;
    }
    else {
      iVar5 = 0x88;
      iVar6 = 0x24;
    }
    uVar9 = (uint)!bVar16;
    iVar6 = iVar5 * (uVar9 - !bVar16) + iVar6;
    do {
      uVar10 = func_0x0c595bb0(iVar3);
      func_0x0c596248(uVar10,0x60,0x8c);
      func_0x0c596f60(uVar10,0);
      func_0x0c597288(uVar10,0);
      func_0x0c597238(uVar10,0x18,0);
      func_0x0c5975c0(uVar10,0);
      func_0x0c595bc8(uVar10,0);
      func_0x0c596568(uVar10,0);
      func_0x0c595d88(uVar10,0);
      func_0x0c5964b8(uVar10,0x10);
      func_0x0c596ac8(uVar10,uVar4,0xd,iVar6,0x10);
      uVar13 = uVar9 & 0xff;
      bVar1 = pbVar2[0x240];
      if (uVar13 == 1) {
        uStack_84 = 0x2cc56ffc;
        if (bVar1 == 0) {
          uStack_84 = 0x2cc56fc8;
        }
      }
      else if (uVar13 == 2) {
        uStack_84 = 0x2cc57060;
        if (bVar1 == 2) {
          uStack_84 = 0x2cc57030;
        }
      }
      else {
        uStack_84 = 0x2cc56f94;
        if (bVar1 == 1) {
          uStack_84 = 0x2cc56f60;
        }
      }
      uVar11 = func_0x0c5965a8(uVar10);
      func_0x0c596248(uVar11,0x60);
      func_0x0c5963e8(uVar11,uStack_84);
      func_0x0c597290(uVar11,2,0);
      func_0x0c596cf0(uVar11,2);
      func_0x0c595e50(uVar11,0xc658cc5,7,uVar9);
      *(undefined4 *)(pbRam20106c54 + (uVar9 + 10) * 4) = uVar11;
      uVar10 = func_0x0c597170(uVar10);
      func_0x0c596ca0(uVar10,1);
      FUN_0c909364(uVar10,0x2011a0a0,0xff,0);
      func_0x0c5966a0(uVar10,0x9f9f9f,0);
      func_0x0c5964c0(uVar10,0x60);
      if (uVar13 == 1) {
        uVar12 = FUN_0ca41974(0x2cc5713c);
      }
      else {
        if (uVar13 == 2) goto LAB_0c6595fc;
        uVar12 = FUN_0ca41974(0x2cc57128);
      }
      func_0x0c595c20(uVar10,uVar12);
      func_0x0c595b38(uVar10,2,0);
      func_0x0c596ac8(uVar10,uVar11,0xe,0,0xc);
      uVar9 = uVar9 + 1;
      iVar6 = iVar6 + iVar5;
    } while( true );
  }
  goto LAB_0c65962a;
LAB_0c6595fc:
  uVar4 = FUN_0ca41974(0x2cc57154);
  func_0x0c595c20(uVar10,uVar4);
  func_0x0c595b38(uVar10,2,0);
  func_0x0c596ac8(uVar10,uVar11,0xe,0,0xc);
  iStack_80 = iStack_80 + 0xe1;
LAB_0c65962a:
  uVar4 = func_0x0c597170(iVar3);
  func_0x0c596ca0(uVar4,1);
  FUN_0c909364(uVar4,0x2011a0b8,0xff,0);
  func_0x0c5966a0(uVar4,0x999999,0);
  func_0x0c595b38(uVar4,2,0);
  func_0x0c5964c0(uVar4,0x130);
  uVar10 = FUN_0ca41974(0x2cc57164);
  func_0x0c595c20(uVar4,uVar10);
  func_0x0c597290(uVar4,2,0,iStack_80);
  uVar10 = func_0x0c595bb0(iVar3);
  func_0x0c596248(uVar10,0x148,0x6c);
  func_0x0c596ac8(uVar10,uVar4,0xe,0,0x10);
  func_0x0c5964d0(uVar10,0x222222,0);
  func_0x0c596f60(uVar10,0xff,0);
  func_0x0c597288(uVar10,0);
  func_0x0c597238(uVar10,0x18,0);
  func_0x0c5975c0(uVar10,0);
  func_0x0c595bc8(uVar10,0);
  func_0x0c596568(uVar10,0);
  func_0x0c595d88(uVar10,0);
  func_0x0c5964b8(uVar10,0x10);
  uVar4 = func_0x0c5965a8(uVar10);
  func_0x0c596248(uVar4,0x4c);
  func_0x0c5963e8(uVar4,0x2cc5717c);
  func_0x0c597290(uVar4,7,0xc,0);
  func_0x0c596cf0(uVar4,2);
  func_0x0c595e50(uVar4,0xc658c69,7,0);
  uVar4 = func_0x0c5965a8(uVar10);
  func_0x0c596248(uVar4,0x4c);
  func_0x0c5963e8(uVar4,0x2cc571a8);
  func_0x0c597290(uVar4,8,0xfffffff4,0);
  func_0x0c596cf0(uVar4,2);
  func_0x0c595e50(uVar4,0xc658d29,7,0);
  uVar4 = FUN_0c88ead4(uVar10);
  func_0x0c596248(uVar4,0x78,0xc);
  func_0x0c597238(uVar4,0x46,0);
  FUN_0c88eaf0(uVar4,0,100);
  func_0x0c5964d0(uVar4,0x404040,0);
  func_0x0c5964d0(uVar4,0x277af7,0x20000);
  func_0x0c597290(uVar4,9,0);
  FUN_0c88eb44(uVar4,0);
  FUN_0c88eb58(uVar4,0);
  FUN_0c88eb28(uVar4,((pbVar2[0x260] + 5) / 10) * 10,pbVar2,(pbVar2[0x260] + 5) * -0x33333333);
  *(undefined4 *)(pbRam20106c54 + 0x34) = uVar4;
  func_0x0c595d88(iVar3,0x2a,0);
LAB_0c658e1c:
  *pbRam20106c54 = (byte)param_2;
  return;
}


