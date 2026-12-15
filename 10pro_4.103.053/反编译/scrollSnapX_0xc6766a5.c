// scrollSnapX @ 0xc6766a5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void scrollSnapX(int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  longlong lVar3;
  int *piVar4;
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
  uint uVar17;
  undefined1 uVar18;
  uint uVar19;
  ushort *puVar20;
  uint uVar21;
  ushort uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  byte bVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  ushort uVar30;
  uint uVar31;
  int iVar32;
  bool bVar33;
  bool bVar34;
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
  
  piVar4 = _DAT_0c676714;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c676724,_DAT_0c67671c);
    return;
  }
  if (*_DAT_0c676714 == 0) {
    iVar10 = func_0x0c596910();
    *piVar4 = iVar10;
    if (iVar10 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c676720,_DAT_0c67671c);
      return;
    }
  }
  iVar10 = func_0x0c67bca4();
  if (iVar10 == 0) {
    if (*piVar4 != 0) {
      func_0x0c596b38();
    }
    *piVar4 = 0;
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
  uVar5 = func_0x0ca41974(_DAT_0c675cc8);
  uVar5 = func_0x0c5f96d8(param_1,uVar5,0,0,0);
  func_0x0c596f60(uVar5,0,0);
  if ((((*_DAT_0c675ccc == 0) || (iVar10 = func_0x0c67bca4(), iVar10 == 0)) ||
      (sVar1 = *(short *)(param_2 + 0x2e), sVar1 == 0)) ||
     (uVar12 = (uint)*(ushort *)(param_2 + 0x2c), uVar12 == 0)) {
    uVar5 = func_0x0c89d658(param_1);
    func_0x0c5964c0(uVar5,0x144);
    uVar6 = func_0x0c909348(_DAT_0c675cd0);
    func_0x0c595d58(uVar5,uVar6,0);
    func_0x0c5966a0(uVar5,0xffffff,0);
    func_0x0c596868(uVar5,0x66,0);
    func_0x0c595b38(uVar5,2,0);
    func_0x0c596288(uVar5,0x144,0);
    func_0x0c596ca0(uVar5,3);
    if (*(byte *)(param_2 + 0x29) - 1 < 7) {
      uVar6 = func_0x0ca41990(_DAT_0c675cd8,_DAT_0c675cd4);
      func_0x0c5973b8(uVar5,uVar6,*(undefined1 *)(param_2 + 0x29));
    }
    else {
      uVar6 = func_0x0ca41974(_DAT_0c676668);
      func_0x0c595c20(uVar5,uVar6);
    }
    func_0x0c597290(uVar5,2,0,0x138);
    func_0x0c89d674(uVar5);
    sVar1 = 0;
  }
  else {
    uVar5 = func_0x0c5f6560(param_1);
    func_0x0c596288(uVar5,0x148,0);
    func_0x0c5f675c(uVar5,2);
    func_0x0c5f6610(uVar5,2);
    uVar6 = func_0x0c909348(_DAT_0c67666c);
    uVar8 = func_0x0ca41974(_DAT_0c676670);
    func_0x0c5f657c(uVar5,uVar6,0x666666,_DAT_0c676674,uVar8);
    func_0x0c596e18(&iStack_128,0,0xff);
    func_0x0c9081b0(&iStack_128);
    uStack_2a = 0;
    iVar10 = func_0x0c597140(&iStack_128,_DAT_0c676678);
    if (iVar10 == 0) {
      uVar6 = func_0x0c909348(_DAT_0c67666c);
      func_0x0c5f657c(uVar5,uVar6,0x999999,_DAT_0c67667c,sVar1,uVar12);
    }
    else {
      uVar6 = func_0x0c909348(_DAT_0c67666c);
      func_0x0c5f657c(uVar5,uVar6,0x999999,_DAT_0c67669c,sVar1,uVar12);
    }
    uVar6 = func_0x0c909348(_DAT_0c67666c);
    uVar8 = func_0x0ca41974(_DAT_0c676680);
    func_0x0c5f657c(uVar5,uVar6,0x666666,_DAT_0c676674,uVar8,uVar12);
    func_0x0c597290(uVar5,2,0,0x138);
  }
  piStack_1c4 = &iStack_128;
  uVar5 = func_0x0c5965a8(param_1);
  func_0x0c5963e8(uVar5,_DAT_0c675cdc);
  func_0x0c597290(uVar5,2,0,0x66);
  iVar10 = func_0x0c878a2c(param_1);
  func_0x0c878eac(iVar10,0x10);
  func_0x0c878dfc(iVar10,1);
  func_0x0c596f60(iVar10,0);
  func_0x0c596248(iVar10,0x11d,0x96);
  func_0x0c596568(iVar10,7,0);
  func_0x0c595d88(iVar10,7,0);
  func_0x0c5975c0(iVar10,7,0);
  func_0x0c595bc8(iVar10,8,0);
  func_0x0c597290(iVar10,2,0,0x66);
  func_0x0c596cf0(iVar10,0x80000);
  func_0x0c595e50(iVar10,_DAT_0c675ce0,0x20,0);
  func_0x0c878a48(iVar10,1);
  func_0x0c878d7c(iVar10,0);
  func_0x0c596690(iVar10,4,0x50000);
  func_0x0c5975b8(iVar10,4,0x20000);
  func_0x0c5974d0(iVar10,4,0x20000);
  func_0x0c597288(iVar10,2,0x20000);
  uStack_18c = CONCAT13(uStack_18c._3_1_,0x6a0000);
  uStack_18c = CONCAT22(uStack_18c._2_2_,0x5dff);
  func_0x0c597760(iVar10,uStack_18c,0x20000);
  func_0x0c878c2c(iVar10,2,0);
  func_0x0c878c2c(iVar10,1,0,200);
  func_0x0c878b38(iVar10,0x90);
  func_0x0c878fb4(iVar10,1);
  func_0x0ca4ef40(6,0,_DAT_0c675cec,_DAT_0c675ce8,_DAT_0c675ce4);
  puVar13 = _DAT_0c675cf0;
  if (iVar10 != 0) {
    func_0x0c596e18(_DAT_0c675cf0,0,0x120);
    func_0x0c595e30(_DAT_0c675cf0,param_2 + 0x34,0x120);
    uVar12 = 0;
    puVar20 = puVar13;
LAB_0c675c2e:
    if (*puVar20 == 0) goto LAB_0c675c26;
    uStack_1ac = *(uint *)(param_2 + 8);
    uVar19 = *(uint *)(param_2 + 0x30);
    if (*(uint *)(param_2 + 0x30) == 0) {
      uVar19 = uStack_1ac;
    }
    uStack_1a8 = *(uint *)(param_2 + 0xc);
    uVar16 = 0;
    do {
      while (iVar7 = uVar16 * 2, puVar13[uVar16] == 0) {
        puVar20 = puVar13 + (uVar16 - 1);
        uVar23 = uVar16;
        while (puVar20 = puVar20 + 1, *puVar20 == 0) {
          uVar23 = uVar23 + 1;
          if (uVar23 == 0x90) goto LAB_0c675c64;
        }
        iVar25 = (uVar23 - 1) - uVar16;
        iVar27 = iVar25 + 1;
        if ((iVar27 < 0xc) && (uVar16 != 0)) {
          uVar30 = puVar13[uVar16 - 1];
          if ((uVar30 != 0) && (puVar13[uVar23] != 0)) {
            uVar21 = uVar23 - uVar12;
            iVar28 = (((int)uVar23 >> 0x1f) - ((int)uVar12 >> 0x1f)) - (uint)(uVar23 < uVar12);
            iVar28 = iVar28 + (iVar28 * 4 | uVar21 >> 0x1e) + (uint)CARRY4(uVar21 * 4,uVar21);
            iVar28 = ((((iVar28 * 0x10 | uVar21 * 5 >> 0x1c) - iVar28) -
                      (uint)(uVar21 * 0x50 < uVar21 * 5)) * 8 | uVar21 * 0x4b >> 0x1d) +
                     (uint)CARRY4(uVar21 * 600,uVar19);
            bVar34 = uStack_1a8 < uVar21 * 600 + uVar19;
            if ((int)(-(uint)bVar34 - iVar28) < 0 ==
                (SBORROW4(0,iVar28) != SBORROW4(-iVar28,(uint)bVar34))) {
              uVar21 = uVar16 - 1;
              uVar29 = uVar21 - uVar12;
              iVar28 = (((int)uVar21 >> 0x1f) - ((int)uVar12 >> 0x1f)) - (uint)(uVar21 < uVar12);
              iVar28 = iVar28 + (iVar28 * 4 | uVar29 >> 0x1e) + (uint)CARRY4(uVar29 * 4,uVar29);
              if (((int)(uint)(uVar29 * 600 + uVar19 < uStack_1ac) <=
                   (int)(((((iVar28 * 0x10 | uVar29 * 5 >> 0x1c) - iVar28) -
                          (uint)(uVar29 * 0x50 < uVar29 * 5)) * 8 | uVar29 * 0x4b >> 0x1d) +
                        (uint)CARRY4(uVar29 * 600,uVar19))) && (0 < iVar27)) {
                iVar32 = (uint)puVar13[uVar23] - (uint)uVar30;
                iVar25 = iVar25 + 2;
                puVar13[uVar16] = (short)(iVar32 / iVar25) + uVar30;
                iVar28 = _DAT_0c676414;
                if (((iVar27 != 1) &&
                    (((*(ushort *)(_DAT_0c676414 + iVar7) = (short)((iVar32 * 2) / iVar25) + uVar30,
                      iVar27 != 2 &&
                      (*(ushort *)(iVar28 + 2 + iVar7) = (short)((iVar32 * 3) / iVar25) + uVar30,
                      iVar27 != 3)) &&
                     (*(ushort *)(iVar28 + 4 + iVar7) = (short)((iVar32 * 4) / iVar25) + uVar30,
                     iVar27 != 4)))) &&
                   ((*(ushort *)(iVar28 + 6 + iVar7) = (short)((iVar32 * 5) / iVar25) + uVar30,
                    iVar27 != 5 &&
                    (*(ushort *)(iVar28 + 8 + iVar7) = (short)((iVar32 * 6) / iVar25) + uVar30,
                    iVar27 != 6)))) {
                  *(ushort *)(iVar28 + 10 + iVar7) = (short)((iVar32 * 7) / iVar25) + uVar30;
                  if ((iVar27 != 7) &&
                     (((*(ushort *)(iVar28 + 0xc + iVar7) = (short)((iVar32 * 8) / iVar25) + uVar30,
                       iVar27 != 8 &&
                       (*(ushort *)(iVar28 + 0xe + iVar7) = (short)((iVar32 * 9) / iVar25) + uVar30,
                       iVar27 != 9)) &&
                      (*(ushort *)(iVar28 + 0x10 + iVar7) = uVar30 + (short)((iVar32 * 10) / iVar25)
                      , iVar27 == 0xb)))) {
                    *(ushort *)(iVar28 + 0x12 + iVar7) =
                         uVar30 + ((short)((longlong)_DAT_0c676400 * (longlong)(iVar32 * 0xb) >>
                                          0x21) - (short)(iVar32 * 0xb >> 0x1f));
                  }
                }
                uStack_1a8 = *(uint *)(param_2 + 0xc);
                uStack_1ac = *(uint *)(param_2 + 8);
              }
            }
          }
        }
        uVar16 = uVar23;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 != 0x90);
    goto LAB_0c675c64;
  }
  func_0x0ca4ef40(3,0,_DAT_0c676698,_DAT_0c676694,_DAT_0c676690);
  goto LAB_0c675e86;
LAB_0c675c26:
  uVar12 = uVar12 + 1;
  puVar20 = puVar20 + 1;
  if (uVar12 == 0x90) goto LAB_0c6765fc;
  goto LAB_0c675c2e;
LAB_0c6765fc:
  uStack_1ac = *(uint *)(param_2 + 8);
  uStack_1a8 = *(uint *)(param_2 + 0xc);
LAB_0c675c64:
  if (599 < uStack_1a8 - uStack_1ac) {
    lVar3 = (ulonglong)_DAT_0c675cf4 * (ulonglong)(uStack_1a8 - uStack_1ac);
    uVar19 = (uint)((ulonglong)lVar3 >> 0x26);
    func_0x0c878b38(iVar10,uVar19 + 1 & 0xffff,(int)lVar3);
    func_0x0c878c2c(iVar10,2,0,uVar19 + 1);
    uVar6 = func_0x0c87c204(iVar10,0x6a5dff,1);
    uVar16 = (uint)*(byte *)(param_2 + 0x154);
    uVar12 = uVar16;
    if (0x8f < uVar16) {
      uVar12 = 0x90;
    }
    if (uVar16 != 0) {
      uVar23 = 0;
      puVar20 = _DAT_0c675cf0;
      do {
        if (*puVar20 != 0) goto LAB_0c675d0a;
        uVar23 = uVar23 + 1;
        puVar20 = puVar20 + 1;
      } while ((uVar23 & 0xff) < uVar12);
    }
    uVar23 = 0xffffffff;
LAB_0c675d0a:
    uVar21 = *(uint *)(param_2 + 0x30);
    if (uVar21 == 0) {
      uVar21 = *(uint *)(param_2 + 8);
    }
    func_0x0ca4ef40(6,0,_DAT_0c67607c,_DAT_0c676080,_DAT_0c676078,uVar19,uVar23);
    if (uVar16 == 0) {
      uVar22 = 0xffff;
      uVar30 = 0;
    }
    else {
      uVar29 = 0;
      bVar34 = false;
      uVar22 = 0xffff;
      iVar7 = (int)uVar23 >> 0x1f;
      uVar16 = uVar23 * -600 + uVar21;
      iVar7 = ((iVar7 + ((iVar7 + (((((-iVar7 - (uint)(uVar23 != 0)) * 4 | -uVar23 >> 0x1e) - iVar7)
                                   - (uint)(uVar23 * -4 < uVar23)) * 4 | uVar23 * -5 >> 0x1e) +
                                  (uint)CARRY4(uVar23 * -0x14,uVar23)) * 4 | uVar23 * -0x13 >> 0x1e)
                        + (uint)CARRY4(uVar23 * -0x4c,uVar23)) * 8 | uVar23 * -0x4b >> 0x1d) +
              (uint)CARRY4(uVar23 * -600,uVar21);
      uVar30 = 0;
      do {
        uVar2 = *puVar13;
        if ((uVar2 != 0) && (uVar23 = *(uint *)(param_2 + 8), (int)(uint)(uVar16 < uVar23) <= iVar7)
           ) {
          bVar33 = *(uint *)(param_2 + 0xc) < uVar16;
          if ((int)(-(uint)bVar33 - iVar7) < 0 !=
              (SBORROW4(0,iVar7) != SBORROW4(-iVar7,(uint)bVar33))) break;
          uVar21 = uVar16 - uVar23;
          uVar31 = iVar7 - (uint)(uVar16 < uVar23);
          uVar23 = (uVar21 & 0xfffff) + (uVar21 >> 0x14 | uVar31 * 0x1000 & 0xfffff) +
                   ((uVar31 & 0xfffffff) >> 8) + (uVar31 >> 0x1c);
          uVar23 = uVar23 + (uint)((ulonglong)_DAT_0c676084 * (ulonglong)uVar23 >> 0x23) * -0x4b;
          uVar17 = uVar21 - uVar23;
          lVar3 = (ulonglong)uVar17 * (ulonglong)_DAT_0c67608c;
          uVar24 = (uint)lVar3 >> 3;
          uVar23 = uVar24 | (_DAT_0c67608c * (uVar31 - (uVar21 < uVar23)) + _DAT_0c676088 * uVar17 +
                            (int)((ulonglong)lVar3 >> 0x20)) * 0x20000000;
          if ((int)uVar19 < (int)uVar23) break;
          func_0x0c87c5bc(iVar10,uVar6,uVar24 & 0xffff);
          if (uVar2 <= uVar22) {
            uVar22 = uVar2;
          }
          if (uVar30 < uVar2) {
            uVar30 = uVar2;
          }
          func_0x0ca4ef40(6,0,_DAT_0c676090,_DAT_0c676080,_DAT_0c676078,uVar2,uVar23);
          bVar34 = true;
        }
        uVar29 = uVar29 + 1;
        bVar33 = 0xfffffda7 < uVar16;
        uVar16 = uVar16 + 600;
        iVar7 = iVar7 + (uint)bVar33;
        puVar13 = puVar13 + 1;
      } while ((uVar29 & 0xff) < uVar12);
      if (bVar34) {
        func_0x0c878c2c(iVar10,1,uVar22,uVar30);
      }
    }
    func_0x0ca4ef40(6,0,_DAT_0c676094,_DAT_0c676080,_DAT_0c676078,uVar22,uVar30);
    func_0x0c87c1a4(iVar10);
  }
LAB_0c675e86:
  bVar14 = *(byte *)(param_2 + 0x154);
  bVar26 = bVar14;
  if (0x8f < bVar14) {
    bVar26 = 0x90;
  }
  if (bVar14 != 0) {
    bVar14 = 0;
    uVar22 = 0xffff;
    uVar30 = 0;
    puVar13 = _DAT_0c676098;
    do {
      uVar2 = *puVar13;
      bVar14 = bVar14 + 1;
      if (uVar2 != 0) {
        if (uVar30 < uVar2) {
          uVar30 = uVar2;
        }
        if (uVar2 <= uVar22) {
          uVar22 = uVar2;
        }
      }
      puVar13 = puVar13 + 1;
    } while (bVar14 < bVar26);
    if (uVar30 != 0) {
      uVar6 = func_0x0c597170(param_1);
      uVar8 = func_0x0c909348(_DAT_0c67609c);
      func_0x0c595d58(uVar6,uVar8,0);
      func_0x0c5966a0(uVar6,0xcccccc,0);
      func_0x0c5973b8(uVar6,_DAT_0c6760a0,uVar30);
      func_0x0c596ac8(uVar6,uVar5,3,0xfffffff5,4);
      uVar6 = func_0x0c597170(param_1);
      uVar8 = func_0x0c909348(_DAT_0c67609c);
      func_0x0c595d58(uVar6,uVar8,0);
      func_0x0c5966a0(uVar6,0xcccccc,0);
      func_0x0c5973b8(uVar6,_DAT_0c6760a0,uVar22);
      func_0x0c596ac8(uVar6,uVar5,6,0xfffffff5,0xffffffe5);
    }
  }
  func_0x0c596e18(auStack_154,0,0x2c);
  uVar12 = *(char *)(param_2 + 0x13) * 900;
  iStack_128 = uVar12 + *(uint *)(param_2 + 8);
  iStack_124 = ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,*(uint *)(param_2 + 8));
  func_0x0ca53124(piStack_1c4,auStack_154);
  uVar5 = func_0x0c597170(param_1);
  uVar6 = func_0x0c909348(_DAT_0c6760a4);
  func_0x0c595d58(uVar5,uVar6,0);
  func_0x0c596868(uVar5,0x66,0);
  func_0x0c5966a0(uVar5,0xffffff,0);
  func_0x0c5973b8(uVar5,_DAT_0c6760a8,uStack_14c,uStack_150);
  func_0x0c596ac8(uVar5,iVar10,0xd,4,5);
  func_0x0c596e18(piStack_1c4,0,0x2c);
  uVar12 = *(char *)(param_2 + 0x13) * 900;
  iStack_160 = uVar12 + *(uint *)(param_2 + 0xc);
  iStack_15c = ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,*(uint *)(param_2 + 0xc));
  func_0x0ca53124(&iStack_160,piStack_1c4);
  uVar5 = func_0x0c597170(param_1);
  uVar6 = func_0x0c909348(_DAT_0c6760a4);
  func_0x0c595d58(uVar5,uVar6,0);
  func_0x0c596868(uVar5,0x66,0);
  func_0x0c5966a0(uVar5,0xffffff,0);
  func_0x0c5973b8(uVar5,_DAT_0c6760a8,uStack_120,iStack_124);
  func_0x0c596ac8(uVar5,iVar10,0xf,0xfffffffc,5);
  uVar5 = func_0x0c5f6560(param_1);
  func_0x0c5f6610(uVar5,2);
  if (*(short *)(param_2 + 0x2a) == 0) {
    uVar6 = func_0x0c909348(_DAT_0c6763ec);
    uVar8 = func_0x0ca41974(_DAT_0c6763f0);
    func_0x0c5f657c(uVar5,uVar6,0xffffff,_DAT_0c6763f4,uVar8);
  }
  else if (sVar1 == 0) {
    uVar6 = func_0x0c909348(_DAT_0c676404);
    func_0x0c5f657c(uVar5,uVar6,0xffffff,_DAT_0c676408,*(undefined2 *)(param_2 + 0x2a));
    uVar6 = func_0x0c909348(_DAT_0c67640c);
    iStack_160 = CONCAT13(iStack_160._3_1_,0xffffff);
    uVar8 = func_0x0ca41974(_DAT_0c676410);
    uVar6 = func_0x0c5f657c(uVar5,uVar6,iStack_160,_DAT_0c6763f4,uVar8);
    uVar8 = func_0x0c5f67f4(uVar5,uVar6);
    func_0x0c596868(uVar8,0x99,0);
    uVar6 = func_0x0c5f67f4(uVar5,uVar6);
    func_0x0c5962d0(uVar6,0xfffffffd,0);
  }
  else {
    uVar6 = func_0x0c909348(_DAT_0c676404);
    func_0x0c5f657c(uVar5,uVar6,0xffffff,_DAT_0c676684,*(undefined2 *)(param_2 + 0x2a));
    uVar6 = func_0x0c909348(_DAT_0c67666c);
    uVar8 = func_0x0ca41974(_DAT_0c676680);
    uVar6 = func_0x0c5f657c(uVar5,uVar6,0xffffff,_DAT_0c676674,uVar8);
    uVar8 = func_0x0c5f67f4(uVar5,uVar6);
    func_0x0c596868(uVar8,0x99,0);
    uVar8 = func_0x0c909348(_DAT_0c67666c);
    if (*(ushort *)(param_2 + 0x2c) < *(ushort *)(param_2 + 0x2a)) {
      uVar18 = 0xff;
      uVar15 = 0x6b;
      uVar11 = 1;
    }
    else if (*(ushort *)(param_2 + 0x2a) < *(ushort *)(param_2 + 0x2e)) {
      uVar18 = 0x12;
      uVar15 = 0xcc;
      uVar11 = 0xff;
    }
    else {
      uVar18 = 0x1b;
      uVar15 = 0xd3;
      uVar11 = 0x5e;
    }
    _auStack_170 = CONCAT12(uVar18,CONCAT11(uVar15,uVar11));
    uVar9 = func_0x0ca41974(_DAT_0c676688);
    uVar8 = func_0x0c5f657c(uVar5,uVar8,_auStack_170,_DAT_0c676674,uVar9);
    uVar8 = func_0x0c5f67f4(uVar5,uVar8);
    if (*(ushort *)(param_2 + 0x2c) < *(ushort *)(param_2 + 0x2a)) {
      uVar9 = func_0x0ca41974(_DAT_0c6766a0);
      func_0x0c595c20(uVar8,uVar9);
    }
    else {
      if (*(ushort *)(param_2 + 0x2a) < *(ushort *)(param_2 + 0x2e)) {
        uVar9 = _DAT_0c67668c;
      }
      else {
        uVar9 = _DAT_0c676688;
      }
      uVar9 = func_0x0ca41974(uVar9);
      func_0x0c595c20(uVar8,uVar9);
    }
    uVar6 = func_0x0c5f67f4(uVar5,uVar6);
    func_0x0c5962d0(uVar6,0xfffffffd,0);
    func_0x0c5962d0(uVar8,0xfffffffd,0);
  }
  func_0x0c597290(uVar5,5,0,0xffffffc7);
  uVar5 = func_0x0c8753e0(param_1);
  func_0x0c596f60(uVar5,0);
  func_0x0c596248(uVar5,0x30);
  func_0x0c875458(uVar5,_DAT_0c6763f8);
  func_0x0c597290(uVar5,5,0);
  func_0x0c5964b8(uVar5,0x400);
  func_0x0c595e50(uVar5,_DAT_0c6763fc,7,0);
  return;
}


