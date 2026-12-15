// scrollSnapX_2 @ 0xc6766a4  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void scrollSnapX_2(int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  longlong lVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  ushort *puVar13;
  byte bVar14;
  undefined1 uVar15;
  uint uVar16;
  undefined1 uVar17;
  uint uVar18;
  uint uVar19;
  ushort uVar20;
  uint uVar21;
  uint uVar22;
  short *psVar23;
  int iVar24;
  byte bVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  ushort uVar30;
  uint uVar31;
  bool bVar32;
  int *piStack_1c4;
  uint uStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_18c;
  undefined1 auStack_170 [2];
  undefined1 uStack_16e;
  int iStack_160;
  int iStack_15c;
  undefined1 auStack_154 [4];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int iStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined1 uStack_2a;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5d510,0x2cc5eb3c);
    return;
  }
  if ((iRam20107bf4 == 0) && (iRam20107bf4 = func_0x0c596910(), iRam20107bf4 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc5d000,0x2cc5eb3c);
    return;
  }
  iVar10 = FUN_0c67bca4();
  if (iVar10 == 0) {
    if (iRam20107bf4 != 0) {
      func_0x0c596b38();
    }
    iRam20107bf4 = 0;
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  uVar5 = FUN_0ca41974(0x2cc5d328);
  uVar5 = FUN_0c5f96d8(param_1,uVar5,0,0,0);
  func_0x0c596f60(uVar5,0,0);
  if ((((iRam20107bf4 == 0) || (iVar10 = FUN_0c67bca4(), iVar10 == 0)) ||
      (sVar1 = *(short *)(param_2 + 0x2e), sVar1 == 0)) ||
     (uVar12 = (uint)*(ushort *)(param_2 + 0x2c), uVar12 == 0)) {
    uVar5 = FUN_0c89d658(param_1);
    func_0x0c5964c0(uVar5,0x144);
    uVar6 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar5,uVar6,0);
    func_0x0c5966a0(uVar5,0xffffff,0);
    func_0x0c596868(uVar5,0x66,0);
    func_0x0c595b38(uVar5,2,0);
    func_0x0c596288(uVar5,0x144,0);
    func_0x0c596ca0(uVar5,3);
    if (*(byte *)(param_2 + 0x29) - 1 < 7) {
      uVar6 = FUN_0ca41990(0x2cc5d380,0x2cc5d364);
      func_0x0c5973b8(uVar5,uVar6,*(undefined1 *)(param_2 + 0x29));
    }
    else {
      uVar6 = FUN_0ca41974(0x2cc5d39c);
      func_0x0c595c20(uVar5,uVar6);
    }
    func_0x0c597290(uVar5,2,0,0x138);
    FUN_0c89d674(uVar5);
    sVar1 = 0;
  }
  else {
    uVar5 = FUN_0c5f6560(param_1);
    func_0x0c596288(uVar5,0x148,0);
    FUN_0c5f675c(uVar5,2);
    FUN_0c5f6610(uVar5,2);
    uVar6 = FUN_0c909348(0x20119f5c);
    uVar8 = FUN_0ca41974(0x2cc5d344);
    FUN_0c5f657c(uVar5,uVar6,0x666666,0x2cbe8de4,uVar8);
    func_0x0c596e18(&iStack_128,0,0xff);
    FUN_0c9081b0(&iStack_128);
    uStack_2a = 0;
    iVar10 = func_0x0c597140(&iStack_128,0x2cc28dfc);
    if (iVar10 == 0) {
      uVar6 = FUN_0c909348(0x20119f5c);
      FUN_0c5f657c(uVar5,uVar6,0x999999,0x2cc5d3b0,sVar1,uVar12);
    }
    else {
      uVar6 = FUN_0c909348(0x20119f5c);
      FUN_0c5f657c(uVar5,uVar6,0x999999,0x2cc5d3b8,sVar1,uVar12);
    }
    uVar6 = FUN_0c909348(0x20119f5c);
    uVar8 = FUN_0ca41974(0x2cc5cedc);
    FUN_0c5f657c(uVar5,uVar6,0x666666,0x2cbe8de4,uVar8,uVar12);
    func_0x0c597290(uVar5,2,0,0x138);
  }
  piStack_1c4 = &iStack_128;
  uVar5 = func_0x0c5965a8(param_1);
  func_0x0c5963e8(uVar5,0x2cc5d3c0);
  func_0x0c597290(uVar5,2,0,0x66);
  iVar10 = FUN_0c878a2c(param_1);
  FUN_0c878eac(iVar10,0x10);
  FUN_0c878dfc(iVar10,1);
  func_0x0c596f60(iVar10,0);
  func_0x0c596248(iVar10,0x11d,0x96);
  func_0x0c596568(iVar10,7,0);
  func_0x0c595d88(iVar10,7,0);
  func_0x0c5975c0(iVar10,7,0);
  func_0x0c595bc8(iVar10,8,0);
  func_0x0c597290(iVar10,2,0,0x66);
  func_0x0c596cf0(iVar10,0x80000);
  func_0x0c595e50(iVar10,&UNK_0c65d71d,0x20,0);
  FUN_0c878a48(iVar10,1);
  FUN_0c878d7c(iVar10,0);
  func_0x0c596690(iVar10,4,0x50000);
  func_0x0c5975b8(iVar10,4,0x20000);
  func_0x0c5974d0(iVar10,4,0x20000);
  func_0x0c597288(iVar10,2,0x20000);
  uStack_18c = CONCAT13(uStack_18c._3_1_,0x6a0000);
  uStack_18c = CONCAT22(uStack_18c._2_2_,0x5dff);
  func_0x0c597760(iVar10,uStack_18c,0x20000);
  FUN_0c878c2c(iVar10,2,0);
  FUN_0c878c2c(iVar10,1,0,200);
  FUN_0c878b38(iVar10,0x90);
  FUN_0c878fb4(iVar10,1);
  FUN_0ca4ef40(6,0,0x2cc5d3ec,0x2cc5eb3c,0x2cdccda8);
  if (iVar10 != 0) {
    func_0x0c596e18(0x20107ad4,0,0x120);
    func_0x0c595e30(0x20107ad4,param_2 + 0x34,0x120);
    uVar12 = 0;
    psVar23 = (short *)0x20107ad4;
LAB_0c675c2e:
    if (*psVar23 == 0) goto LAB_0c675c26;
    uStack_1ac = *(uint *)(param_2 + 8);
    uVar18 = *(uint *)(param_2 + 0x30);
    if (*(uint *)(param_2 + 0x30) == 0) {
      uVar18 = uStack_1ac;
    }
    uStack_1a8 = *(uint *)(param_2 + 0xc);
    uVar26 = 0;
    do {
      while (uVar21 = uVar26, iVar7 = uVar21 * 2, *(short *)(uVar21 * 2 + 0x20107ad4) == 0) {
        psVar23 = (short *)(iVar7 + 0x20107ad2);
        uVar26 = uVar21;
        while (psVar23 = psVar23 + 1, *psVar23 == 0) {
          uVar26 = uVar26 + 1;
          if (uVar26 == 0x90) goto LAB_0c675c64;
        }
        iVar24 = (uVar26 - 1) - uVar21;
        iVar27 = iVar24 + 1;
        if ((iVar27 < 0xc) && (uVar21 != 0)) {
          uVar30 = *(ushort *)(iVar7 + 0x20107ad2);
          if ((uVar30 != 0) && (uVar19 = (uint)*(ushort *)(uVar26 * 2 + 0x20107ad4), uVar19 != 0)) {
            uVar29 = uVar26 - uVar12;
            iVar28 = (((int)uVar26 >> 0x1f) - ((int)uVar12 >> 0x1f)) - (uint)(uVar26 < uVar12);
            iVar28 = iVar28 + (iVar28 * 4 | uVar29 >> 0x1e) + (uint)CARRY4(uVar29 * 4,uVar29);
            if ((int)(uint)(uStack_1a8 < uVar29 * 600 + uVar18) <=
                (int)-(((((iVar28 * 0x10 | uVar29 * 5 >> 0x1c) - iVar28) -
                        (uint)(uVar29 * 0x50 < uVar29 * 5)) * 8 | uVar29 * 0x4b >> 0x1d) +
                      (uint)CARRY4(uVar29 * 600,uVar18))) {
              uVar21 = uVar21 - 1;
              uVar29 = uVar21 - uVar12;
              iVar28 = (((int)uVar21 >> 0x1f) - ((int)uVar12 >> 0x1f)) - (uint)(uVar21 < uVar12);
              iVar28 = iVar28 + (iVar28 * 4 | uVar29 >> 0x1e) + (uint)CARRY4(uVar29 * 4,uVar29);
              if (((int)(uint)(uVar29 * 600 + uVar18 < uStack_1ac) <=
                   (int)(((((iVar28 * 0x10 | uVar29 * 5 >> 0x1c) - iVar28) -
                          (uint)(uVar29 * 0x50 < uVar29 * 5)) * 8 | uVar29 * 0x4b >> 0x1d) +
                        (uint)CARRY4(uVar29 * 600,uVar18))) && (0 < iVar27)) {
                iVar28 = uVar19 - uVar30;
                iVar24 = iVar24 + 2;
                *(ushort *)(iVar7 + 0x20107ad4) = (short)(iVar28 / iVar24) + uVar30;
                if (((iVar27 != 1) &&
                    (((*(ushort *)(iVar7 + 0x20107ad6) = (short)((iVar28 * 2) / iVar24) + uVar30,
                      iVar27 != 2 &&
                      (*(ushort *)(iVar7 + 0x20107ad8) = (short)((iVar28 * 3) / iVar24) + uVar30,
                      iVar27 != 3)) &&
                     (*(ushort *)(iVar7 + 0x20107ada) = (short)((iVar28 * 4) / iVar24) + uVar30,
                     iVar27 != 4)))) &&
                   ((*(ushort *)(iVar7 + 0x20107adc) = (short)((iVar28 * 5) / iVar24) + uVar30,
                    iVar27 != 5 &&
                    (*(ushort *)(iVar7 + 0x20107ade) = (short)((iVar28 * 6) / iVar24) + uVar30,
                    iVar27 != 6)))) {
                  *(ushort *)(iVar7 + 0x20107ae0) = (short)((iVar28 * 7) / iVar24) + uVar30;
                  if ((iVar27 != 7) &&
                     (((*(ushort *)(iVar7 + 0x20107ae2) = (short)((iVar28 * 8) / iVar24) + uVar30,
                       iVar27 != 8 &&
                       (*(ushort *)(iVar7 + 0x20107ae4) = (short)((iVar28 * 9) / iVar24) + uVar30,
                       iVar27 != 9)) &&
                      (*(ushort *)(iVar7 + 0x20107ae6) = uVar30 + (short)((iVar28 * 10) / iVar24),
                      iVar27 == 0xb)))) {
                    *(ushort *)(iVar7 + 0x20107ae8) = uVar30 + (short)((iVar28 * 0xb) / 0xc);
                  }
                }
                uStack_1a8 = *(uint *)(param_2 + 0xc);
                uStack_1ac = *(uint *)(param_2 + 8);
              }
            }
          }
        }
      }
      uVar26 = uVar21 + 1;
    } while (uVar21 + 1 != 0x90);
    goto LAB_0c675c64;
  }
  FUN_0ca4ef40(3,0,0x2cc5d408,0x2cc5eb3c,0x2cdccda8);
  goto LAB_0c675e86;
LAB_0c675c26:
  uVar12 = uVar12 + 1;
  psVar23 = psVar23 + 1;
  if (uVar12 == 0x90) goto LAB_0c6765fc;
  goto LAB_0c675c2e;
LAB_0c6765fc:
  uStack_1ac = *(uint *)(param_2 + 8);
  uStack_1a8 = *(uint *)(param_2 + 0xc);
LAB_0c675c64:
  uStack_1a8 = uStack_1a8 - uStack_1ac;
  if (599 < uStack_1a8) {
    uVar18 = uStack_1a8 / 600;
    FUN_0c878b38(iVar10,uVar18 + 1 & 0xffff,uStack_1a8 * 0x1b4e81b5);
    FUN_0c878c2c(iVar10,2,0,uVar18 + 1);
    uVar6 = FUN_0c87c204(iVar10,0x6a5dff,1);
    uVar26 = (uint)*(byte *)(param_2 + 0x154);
    uVar12 = uVar26;
    if (0x8f < uVar26) {
      uVar12 = 0x90;
    }
    if (uVar26 != 0) {
      uVar21 = 0;
      psVar23 = (short *)0x20107ad4;
      do {
        if (*psVar23 != 0) goto LAB_0c675d0a;
        uVar21 = uVar21 + 1;
        psVar23 = psVar23 + 1;
      } while ((uVar21 & 0xff) < uVar12);
    }
    uVar21 = 0xffffffff;
LAB_0c675d0a:
    uVar19 = *(uint *)(param_2 + 0x30);
    if (uVar19 == 0) {
      uVar19 = *(uint *)(param_2 + 8);
    }
    FUN_0ca4ef40(6,0,0x2cc5d438,0x2cc5eb3c,0x2cdccda8,uVar18,uVar21);
    if (uVar26 == 0) {
      uVar20 = 0xffff;
      uVar30 = 0;
    }
    else {
      uVar29 = 0;
      bVar4 = false;
      uVar20 = 0xffff;
      iVar7 = (int)uVar21 >> 0x1f;
      uVar26 = uVar21 * -600 + uVar19;
      iVar7 = ((iVar7 + ((iVar7 + (((((-iVar7 - (uint)(uVar21 != 0)) * 4 | -uVar21 >> 0x1e) - iVar7)
                                   - (uint)(uVar21 * -4 < uVar21)) * 4 | uVar21 * -5 >> 0x1e) +
                                  (uint)CARRY4(uVar21 * -0x14,uVar21)) * 4 | uVar21 * -0x13 >> 0x1e)
                        + (uint)CARRY4(uVar21 * -0x4c,uVar21)) * 8 | uVar21 * -0x4b >> 0x1d) +
              (uint)CARRY4(uVar21 * -600,uVar19);
      uVar30 = 0;
      puVar13 = (ushort *)0x20107ad4;
      do {
        uVar2 = *puVar13;
        if ((uVar2 != 0) && (uVar21 = *(uint *)(param_2 + 8), (int)(uint)(uVar26 < uVar21) <= iVar7)
           ) {
          if (-iVar7 < (int)(uint)(*(uint *)(param_2 + 0xc) < uVar26)) break;
          uVar19 = uVar26 - uVar21;
          uVar31 = iVar7 - (uint)(uVar26 < uVar21);
          uVar21 = ((uVar19 & 0xfffff) + (uVar19 >> 0x14 | uVar31 * 0x1000 & 0xfffff) +
                    (uVar31 * 0x10 >> 0xc) + (uVar31 >> 0x1c)) % 0x4b;
          uVar16 = uVar19 - uVar21;
          lVar3 = (ulonglong)uVar16 * 0x962fc963;
          uVar22 = (uint)lVar3 >> 3;
          uVar21 = uVar22 | ((uVar31 - (uVar19 < uVar21)) * -0x69d0369d + uVar16 * 0x2fc962fc +
                            (int)((ulonglong)lVar3 >> 0x20)) * 0x20000000;
          if ((int)uVar18 < (int)uVar21) break;
          FUN_0c87c5bc(iVar10,uVar6,uVar22 & 0xffff);
          if (uVar2 <= uVar20) {
            uVar20 = uVar2;
          }
          if (uVar30 < uVar2) {
            uVar30 = uVar2;
          }
          FUN_0ca4ef40(6,0,0x2cc5d460,0x2cc5eb3c,0x2cdccda8,uVar2,uVar21);
          bVar4 = true;
        }
        uVar29 = uVar29 + 1;
        bVar32 = 0xfffffda7 < uVar26;
        uVar26 = uVar26 + 600;
        iVar7 = iVar7 + (uint)bVar32;
        puVar13 = puVar13 + 1;
      } while ((uVar29 & 0xff) < uVar12);
      if (bVar4) {
        FUN_0c878c2c(iVar10,1,uVar20,uVar30);
      }
    }
    FUN_0ca4ef40(6,0,0x2cc5d47c,0x2cc5eb3c,0x2cdccda8,uVar20,uVar30);
    FUN_0c87c1a4(iVar10);
  }
LAB_0c675e86:
  bVar14 = *(byte *)(param_2 + 0x154);
  bVar25 = bVar14;
  if (0x8f < bVar14) {
    bVar25 = 0x90;
  }
  if (bVar14 != 0) {
    bVar14 = 0;
    uVar20 = 0xffff;
    uVar30 = 0;
    puVar13 = (ushort *)0x20107ad4;
    do {
      uVar2 = *puVar13;
      bVar14 = bVar14 + 1;
      if (uVar2 != 0) {
        if (uVar30 < uVar2) {
          uVar30 = uVar2;
        }
        if (uVar2 <= uVar20) {
          uVar20 = uVar2;
        }
      }
      puVar13 = puVar13 + 1;
    } while (bVar14 < bVar25);
    if (uVar30 != 0) {
      uVar6 = func_0x0c597170(param_1);
      uVar8 = FUN_0c909348(0x2011a088);
      func_0x0c595d58(uVar6,uVar8,0);
      func_0x0c5966a0(uVar6,0xcccccc,0);
      func_0x0c5973b8(uVar6,0x2cc8e008,uVar30);
      func_0x0c596ac8(uVar6,uVar5,3,0xfffffff5,4);
      uVar6 = func_0x0c597170(param_1);
      uVar8 = FUN_0c909348(0x2011a088);
      func_0x0c595d58(uVar6,uVar8,0);
      func_0x0c5966a0(uVar6,0xcccccc,0);
      func_0x0c5973b8(uVar6,0x2cc8e008,uVar20);
      func_0x0c596ac8(uVar6,uVar5,6,0xfffffff5,0xffffffe5);
    }
  }
  func_0x0c596e18(auStack_154,0,0x2c);
  uVar12 = *(char *)(param_2 + 0x13) * 900;
  iStack_128 = uVar12 + *(uint *)(param_2 + 8);
  iStack_124 = ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,*(uint *)(param_2 + 8));
  FUN_0ca53124(piStack_1c4,auStack_154);
  uVar5 = func_0x0c597170(param_1);
  uVar6 = FUN_0c909348(0x20119f2c);
  func_0x0c595d58(uVar5,uVar6,0);
  func_0x0c596868(uVar5,0x66,0);
  func_0x0c5966a0(uVar5,0xffffff,0);
  func_0x0c5973b8(uVar5,0x2cc651a8,uStack_14c,uStack_150);
  func_0x0c596ac8(uVar5,iVar10,0xd,4,5);
  func_0x0c596e18(piStack_1c4,0,0x2c);
  uVar12 = *(char *)(param_2 + 0x13) * 900;
  iStack_160 = uVar12 + *(uint *)(param_2 + 0xc);
  iStack_15c = ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,*(uint *)(param_2 + 0xc));
  FUN_0ca53124(&iStack_160,piStack_1c4);
  uVar5 = func_0x0c597170(param_1);
  uVar6 = FUN_0c909348(0x20119f2c);
  func_0x0c595d58(uVar5,uVar6,0);
  func_0x0c596868(uVar5,0x66,0);
  func_0x0c5966a0(uVar5,0xffffff,0);
  func_0x0c5973b8(uVar5,0x2cc651a8,uStack_120,iStack_124);
  func_0x0c596ac8(uVar5,iVar10,0xf,0xfffffffc,5);
  uVar5 = FUN_0c5f6560(param_1);
  FUN_0c5f6610(uVar5,2);
  if (*(short *)(param_2 + 0x2a) == 0) {
    uVar6 = FUN_0c909348(0x2011a124);
    uVar8 = FUN_0ca41974(0x2cc5ce60);
    FUN_0c5f657c(uVar5,uVar6,0xffffff,0x2cbe8de4,uVar8);
  }
  else if (sVar1 == 0) {
    uVar6 = FUN_0c909348(0x20119fd4);
    FUN_0c5f657c(uVar5,uVar6,0xffffff,0x2cc8e008,*(undefined2 *)(param_2 + 0x2a));
    uVar6 = FUN_0c909348(0x20119f5c);
    iStack_160 = CONCAT13(iStack_160._3_1_,0xffffff);
    uVar8 = FUN_0ca41974(0x2cc5cedc);
    uVar6 = FUN_0c5f657c(uVar5,uVar6,iStack_160,0x2cbe8de4,uVar8);
    uVar8 = FUN_0c5f67f4(uVar5,uVar6);
    func_0x0c596868(uVar8,0x99,0);
    uVar6 = FUN_0c5f67f4(uVar5,uVar6);
    func_0x0c5962d0(uVar6,0xfffffffd,0);
  }
  else {
    uVar6 = FUN_0c909348(0x20119fd4);
    FUN_0c5f657c(uVar5,uVar6,0xffffff,0x2cc8e008,*(undefined2 *)(param_2 + 0x2a));
    uVar6 = FUN_0c909348(0x20119f5c);
    uVar8 = FUN_0ca41974(0x2cc5cedc);
    uVar6 = FUN_0c5f657c(uVar5,uVar6,0xffffff,0x2cbe8de4,uVar8);
    uVar8 = FUN_0c5f67f4(uVar5,uVar6);
    func_0x0c596868(uVar8,0x99,0);
    uVar8 = FUN_0c909348(0x20119f5c);
    if (*(ushort *)(param_2 + 0x2c) < *(ushort *)(param_2 + 0x2a)) {
      uVar17 = 0xff;
      uVar15 = 0x6b;
      uVar11 = 1;
    }
    else if (*(ushort *)(param_2 + 0x2a) < *(ushort *)(param_2 + 0x2e)) {
      uVar17 = 0x12;
      uVar15 = 0xcc;
      uVar11 = 0xff;
    }
    else {
      uVar17 = 0x1b;
      uVar15 = 0xd3;
      uVar11 = 0x5e;
    }
    _auStack_170 = CONCAT12(uVar17,CONCAT11(uVar15,uVar11));
    uVar9 = FUN_0ca41974(0x2cc5d4a0);
    uVar8 = FUN_0c5f657c(uVar5,uVar8,_auStack_170,0x2cbe8de4,uVar9);
    uVar8 = FUN_0c5f67f4(uVar5,uVar8);
    if (*(ushort *)(param_2 + 0x2c) < *(ushort *)(param_2 + 0x2a)) {
      uVar9 = FUN_0ca41974(0x2cc5d4b8);
      func_0x0c595c20(uVar8,uVar9);
    }
    else {
      if (*(ushort *)(param_2 + 0x2a) < *(ushort *)(param_2 + 0x2e)) {
        uVar9 = 0x2cc5d4d4;
      }
      else {
        uVar9 = 0x2cc5d4a0;
      }
      uVar9 = FUN_0ca41974(uVar9);
      func_0x0c595c20(uVar8,uVar9);
    }
    uVar6 = FUN_0c5f67f4(uVar5,uVar6);
    func_0x0c5962d0(uVar6,0xfffffffd,0);
    func_0x0c5962d0(uVar8,0xfffffffd,0);
  }
  func_0x0c597290(uVar5,5,0,0xffffffc7);
  uVar5 = FUN_0c8753e0(param_1);
  func_0x0c596f60(uVar5,0);
  func_0x0c596248(uVar5,0x30);
  FUN_0c875458(uVar5,0x2cc5d4ec);
  func_0x0c597290(uVar5,5,0);
  func_0x0c5964b8(uVar5,0x400);
  func_0x0c595e50(uVar5,0xc675929,7,0);
  return;
}


