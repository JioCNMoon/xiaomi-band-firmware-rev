// FUN_0c576304 @ 0xc576304  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c576304(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  int iVar13;
  uint uVar14;
  char cVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  int iVar19;
  byte bVar20;
  undefined4 uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined4 uStack_ac;
  undefined4 uStack_a0;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_88;
  
  FUN_0c130d20(6,0x2cbdc4fc,0x2cbdca0c,0x2cd3851c);
  iRam2011d36c = 0;
  uRam2011d364 = 0;
  uRam2011d368 = 0x400;
  iRam2011d378 = 0;
  uRam2011d370 = 0;
  uRam2011d374 = 0x400;
  iRam2011d384 = 0;
  uRam2011d37c = 0;
  uRam2011d380 = 0x400;
  iRam2011d390 = 0;
  uRam2011d388 = 0;
  uRam2011d38c = 0x400;
  iRam2011d39c = 0;
  uRam2011d394 = 0;
  uRam2011d398 = 0x400;
  iRam2011d3a8 = 0;
  uRam2011d3a0 = 0;
  uRam2011d3a4 = 0x400;
  iRam2011d3b4 = 0;
  uRam2011d3ac = 0;
  uRam2011d3b0 = 0x400;
  puVar18 = _FUN_0c576aac;
  if (param_2 != 0) {
    func_0x0c4c8a30(param_2);
    iRam2011d3bc = 0;
    uRam2011d3d0 = 0;
    uRam2011d3cc = 0;
    uRam2011d3c8 = 0;
    uRam2011d3c4 = 0;
    uRam2011d3c0 = 0;
    iRam2011d3b8 = 0;
    puVar18 = &uRam2011d3c8;
  }
  uRam2011d3d0 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uRam2011d3d0,0x2cbdca1c);
  func_0x0c4c9188(uRam2011d3d0,9,0);
  uRam2011d3cc = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uRam2011d3cc,0x2cbdca50);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c9188(uRam2011d3cc,3,0xffffffec,0x14);
  }
  else {
    func_0x0c4c9188(uRam2011d3cc,1,0x14);
  }
  uVar3 = func_0x0c4c8f30(param_2);
  *puVar18 = uVar3;
  func_0x0c4c8a70(uVar3,0x3dc6b4,0);
  uVar21 = *puVar18;
  uVar3 = Keyboard(0x2010ced4);
  func_0x0c4c8e78(uVar21,uVar3,0);
  func_0x0c4c8420(*puVar18,0x80);
  func_0x0c4c9188(*puVar18,1,0x14,0x10);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c8830(*puVar18,3,0);
    func_0x0c4c9188(*puVar18,3,0xffffffec,0x10);
  }
  func_0x0c4c8bf8(*puVar18,3);
  uVar21 = *puVar18;
  uVar3 = FUN_0c125c38(0x2cbdc10c);
  func_0x0c4c9490(uVar21,uVar3);
  uRam2011d3c4 = func_0x0c4c8f30(param_2);
  uVar5 = (uint)uStack_ac >> 0x10;
  uStack_ac = CONCAT22((ushort)uVar5 & 0xff00,0xd6ba);
  func_0x0c4c8a70(uRam2011d3c4,uStack_ac,0);
  uVar3 = uRam2011d3c4;
  uVar21 = Keyboard(0x2010cee0);
  func_0x0c4c8e78(uVar3,uVar21,0);
  func_0x0c4c8420(uRam2011d3c4,0x46);
  func_0x0c4c9188(uRam2011d3c4,3,0xffffffe2,0x1c);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9188(uRam2011d3c4,1,0x1e,0x1c);
  }
  func_0x0c4c8830(uRam2011d3c4,2,0);
  func_0x0c4c8bf8(uRam2011d3c4,3);
  uVar3 = uRam2011d3c4;
  uVar21 = FUN_0c125c38(0x2cbdca88);
  func_0x0c4c9490(uVar3,uVar21);
  func_0x0c4c8960(uRam2011d3c4,2);
  func_0x0c4c83f0(uRam2011d3c4,&UNK_0c6352ed,7,0);
  uRam2011d3c0 = func_0x0c4c94c0(param_2);
  func_0x0c4c9188(uRam2011d3c0,1,0x14,0x2c);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    iStack_94 = 0;
    iVar2 = FUN_0c3ff4a4();
    if (iVar2 == 0) goto LAB_0c5769fc;
LAB_0c57650a:
    if (iStack_94 == 0) {
      iStack_94 = async_complete_screen_state_change(0x32c,1);
      if (iStack_94 == 0) {
        FUN_0c130d20(3,0x2cbdb004,0x2cbdac74,0x2cd3850c);
        return;
      }
      iVar2 = 1;
      *(undefined1 *)(iStack_94 + 0x13) = 0x19;
      *(undefined4 *)(iStack_94 + 0x14) = 1;
    }
    else {
      iVar2 = 0;
    }
    FUN_0c131664(&uStack_90);
    iVar4 = FUN_0c134990(&uStack_90);
    iVar13 = *(int *)(iVar4 + 4);
    iVar16 = *(int *)(iVar4 + 8);
    func_0x0c4c8db0(&uStack_88,0x2cd386b0,0x60);
    iVar4 = 0;
    iVar19 = (int)&uStack_88 + 1;
    do {
      while (iVar13 / 0x1e + iVar16 * 2 < iVar4) {
LAB_0c5765b4:
        iVar4 = iVar4 + 1;
        iVar19 = iVar19 + 2;
        if (iVar4 == 0x30) goto LAB_0c5765fc;
      }
      uVar14 = (uint)*(byte *)(iVar19 + -1);
      uVar5 = (uint)*(byte *)((int)&uStack_88 + iVar4 * 2 + 1);
      if (uVar5 < uVar14) goto LAB_0c5765b4;
      uVar24 = uVar5 - uVar14 & 0xff;
      if ((uVar24 < 0x4c) || (uVar5 == 0xff)) {
        do {
          uVar11 = (undefined1)uVar14;
          uVar14 = uVar14 + 1 & 0xff;
        } while (uVar14 <= uVar5);
LAB_0c5765ee:
        *(undefined1 *)(iStack_94 + 0x10) = uVar11;
      }
      else {
        bVar20 = 0;
        uVar9 = ((uVar24 - 7) * 0x1000000 >> 0x1b) + 1;
        uVar6 = uVar14 + 4 & 0xff | (uVar14 + 5 & 0xff) << 8 | (uVar14 + 6 & 0xff) << 0x10 |
                (uVar14 + 7) * 0x1000000;
        do {
          uVar22 = uVar6;
          bVar20 = bVar20 + 1;
          uVar6 = uVar22 & 0x80808080 ^ (uVar22 & 0x7f7f7f7f) + 0x8080808;
        } while (bVar20 < uVar9);
        uVar9 = uVar9 * 8 & 0xff;
        uVar14 = uVar14 + uVar9;
        uVar6 = uVar14 & 0xff;
        uVar11 = (undefined1)uVar14;
        if ((uVar24 + 1 & 0xff) == uVar9) {
          *(char *)(iStack_94 + 0x10) = (char)(uVar22 >> 0x18);
          goto LAB_0c5765f2;
        }
        uVar12 = (undefined1)(uVar6 + 1);
        if (uVar5 < (uVar6 + 1 & 0xff)) goto LAB_0c5765ee;
        if (uVar5 < (uVar6 + 2 & 0xff)) {
LAB_0c5769bc:
          *(undefined1 *)(iStack_94 + 0x10) = uVar12;
        }
        else {
          uVar12 = (undefined1)(uVar6 + 3);
          if (uVar5 < (uVar6 + 3 & 0xff)) {
            *(char *)(iStack_94 + 0x10) = (char)(uVar6 + 2);
          }
          else {
            if (uVar5 < (uVar6 + 4 & 0xff)) goto LAB_0c5769bc;
            if (uVar5 < (uVar6 + 5 & 0xff)) {
              *(char *)(iStack_94 + 0x10) = (char)(uVar6 + 4);
            }
            else {
              uVar11 = (char)(uVar6 + 6);
              if (uVar5 < (uVar6 + 6 & 0xff)) {
                uVar11 = (char)(uVar6 + 5);
              }
              *(undefined1 *)(iStack_94 + 0x10) = uVar11;
            }
          }
        }
      }
LAB_0c5765f2:
      iVar4 = iVar4 + 1;
      iVar19 = iVar19 + 2;
    } while (iVar4 != 0x30);
LAB_0c5765fc:
    *(undefined1 *)(iStack_94 + 0x1ad) = 0;
    *(undefined1 *)(iStack_94 + 0x1ac) = 10;
    *(undefined1 *)(iStack_94 + 0x1ae) = 0;
    *(undefined1 *)(iStack_94 + 0x1af) = 0;
    *(undefined1 *)(iStack_94 + 0x1bc) = 10;
    *(undefined1 *)(iStack_94 + 0x1bd) = 0;
    *(undefined1 *)(iStack_94 + 0x1be) = 0;
    *(undefined1 *)(iStack_94 + 0x1bf) = 0;
    *(undefined1 *)(iStack_94 + 0x1cc) = 10;
    *(undefined1 *)(iStack_94 + 0x1cd) = 0;
    *(undefined1 *)(iStack_94 + 0x1ce) = 0;
    *(undefined1 *)(iStack_94 + 0x1cf) = 0;
    *(undefined1 *)(iStack_94 + 0x1dc) = 10;
    *(undefined1 *)(iStack_94 + 0x1dd) = 0;
    *(undefined1 *)(iStack_94 + 0x1de) = 0;
    *(undefined1 *)(iStack_94 + 0x1df) = 0;
    *(undefined1 *)(iStack_94 + 0x1ec) = 10;
    *(undefined1 *)(iStack_94 + 0x1ed) = 0;
    *(undefined1 *)(iStack_94 + 0x1ee) = 0;
    *(undefined1 *)(iStack_94 + 0x1ef) = 0;
    *(undefined1 *)(iStack_94 + 0x1fc) = 10;
    *(undefined1 *)(iStack_94 + 0x1fd) = 0;
    *(undefined1 *)(iStack_94 + 0x1fe) = 0;
    *(undefined1 *)(iStack_94 + 0x1ff) = 0;
    *(undefined1 *)(iStack_94 + 0x20c) = 10;
    *(undefined1 *)(iStack_94 + 0x20d) = 0;
    *(undefined1 *)(iStack_94 + 0x20e) = 0;
    *(undefined1 *)(iStack_94 + 0x20f) = 0;
    *(undefined1 *)(iStack_94 + 0x21c) = 10;
    *(undefined1 *)(iStack_94 + 0x21d) = 0;
    *(undefined1 *)(iStack_94 + 0x21e) = 0;
    *(undefined1 *)(iStack_94 + 0x21f) = 0;
    *(undefined1 *)(iStack_94 + 0x22c) = 10;
    *(undefined1 *)(iStack_94 + 0x22d) = 0;
    *(undefined1 *)(iStack_94 + 0x22e) = 0;
    *(undefined1 *)(iStack_94 + 0x22f) = 0;
    *(undefined1 *)(iStack_94 + 0x23c) = 10;
    *(undefined1 *)(iStack_94 + 0x23d) = 0;
    *(undefined1 *)(iStack_94 + 0x23e) = 0;
    *(undefined1 *)(iStack_94 + 0x23f) = 0;
    *(undefined1 *)(iStack_94 + 0x24c) = 10;
    *(undefined1 *)(iStack_94 + 0x24d) = 0;
    *(undefined1 *)(iStack_94 + 0x24e) = 0;
    *(undefined1 *)(iStack_94 + 0x24f) = 0;
    *(undefined1 *)(iStack_94 + 0x25c) = 10;
    *(undefined1 *)(iStack_94 + 0x25d) = 0;
    *(undefined1 *)(iStack_94 + 0x25e) = 0;
    *(undefined1 *)(iStack_94 + 0x25f) = 0;
    *(undefined1 *)(iStack_94 + 0x270) = 10;
    *(undefined1 *)(iStack_94 + 0x271) = 0;
    *(undefined1 *)(iStack_94 + 0x272) = 0;
    *(undefined1 *)(iStack_94 + 0x273) = 0;
    *(undefined1 *)(iStack_94 + 0x280) = 10;
    *(undefined1 *)(iStack_94 + 0x281) = 0;
    *(undefined1 *)(iStack_94 + 0x282) = 0;
    *(undefined1 *)(iStack_94 + 0x283) = 0;
    *(undefined1 *)(iStack_94 + 0x290) = 10;
    *(undefined1 *)(iStack_94 + 0x291) = 0;
    *(undefined1 *)(iStack_94 + 0x292) = 0;
    *(undefined1 *)(iStack_94 + 0x293) = 0;
    *(undefined1 *)(iStack_94 + 0x2a0) = 10;
    *(undefined1 *)(iStack_94 + 0x2a1) = 0;
    *(undefined1 *)(iStack_94 + 0x2a2) = 0;
    *(undefined1 *)(iStack_94 + 0x2a3) = 0;
    *(undefined1 *)(iStack_94 + 0x2b0) = 10;
    *(undefined1 *)(iStack_94 + 0x2b1) = 0;
    *(undefined1 *)(iStack_94 + 0x2b2) = 0;
    *(undefined1 *)(iStack_94 + 0x2b3) = 0;
    *(undefined1 *)(iStack_94 + 0x2c0) = 10;
    *(undefined1 *)(iStack_94 + 0x2c1) = 0;
    *(undefined1 *)(iStack_94 + 0x2c2) = 0;
    *(undefined1 *)(iStack_94 + 0x2c3) = 0;
    *(undefined1 *)(iStack_94 + 0x2d0) = 10;
    *(undefined1 *)(iStack_94 + 0x2d1) = 0;
    *(undefined1 *)(iStack_94 + 0x2d2) = 0;
    *(undefined1 *)(iStack_94 + 0x2d3) = 0;
    *(undefined1 *)(iStack_94 + 0x2e0) = 10;
    *(undefined1 *)(iStack_94 + 0x2e1) = 0;
    *(undefined1 *)(iStack_94 + 0x2e2) = 0;
    *(undefined1 *)(iStack_94 + 0x2e3) = 0;
    *(undefined1 *)(iStack_94 + 0x2ec) = 10;
    *(undefined1 *)(iStack_94 + 0x2ed) = 0;
    *(undefined1 *)(iStack_94 + 0x2ee) = 0;
    *(undefined1 *)(iStack_94 + 0x2ef) = 0;
    *(undefined1 *)(iStack_94 + 0x300) = 10;
    *(undefined1 *)(iStack_94 + 0x301) = 0;
    *(undefined1 *)(iStack_94 + 0x302) = 0;
    *(undefined1 *)(iStack_94 + 0x303) = 0;
    *(undefined1 *)(iStack_94 + 0x310) = 10;
    *(undefined1 *)(iStack_94 + 0x31c) = 10;
    *(undefined1 *)(iStack_94 + 0x311) = 0;
    *(undefined1 *)(iStack_94 + 0x312) = 0;
    *(undefined1 *)(iStack_94 + 0x313) = 0;
    *(undefined1 *)(iStack_94 + 0x31d) = 0;
    *(undefined1 *)(iStack_94 + 0x31e) = 0;
    *(undefined1 *)(iStack_94 + 799) = 0;
  }
  else {
    func_0x0c4c9188(uRam2011d3c0,3,0xffffffec,0x2c);
    iStack_94 = 0;
    iVar2 = FUN_0c3ff4a4();
    if (iVar2 != 0) goto LAB_0c57650a;
LAB_0c5769fc:
    iVar2 = FUN_0c5fbcf8(&iStack_94);
  }
  iVar4 = iStack_94;
  puStack_cc = &uStack_88;
  if ((iVar2 < 1) || (*(int *)(iStack_94 + 0x14) == 0)) {
    FUN_0c130d20(3,0x2cbdb028,0x2cbdac74,0x2cd3850c);
LAB_0c5767a4:
    FUN_0c130d20(6,0x2cb91a9c,0x2cbdc434,0x2cd3850c,0);
  }
  else {
    FUN_0c131664(puStack_cc);
    iVar2 = FUN_0c134990(puStack_cc);
    FUN_0c130d20(6,0x2cbdc3cc,0x2cbdc434,0x2cd384fc,*(undefined4 *)(iVar2 + 8));
    uVar14 = *(uint *)(iVar2 + 8);
    uVar5 = uVar14;
    if ((int)uVar14 < 6) {
      uVar5 = 6;
    }
    uVar24 = uVar5 - 6;
    uVar6 = uVar14;
    uVar9 = uVar24;
    FUN_0c130d20(6,0x2cbdc3e4,0x2cbdc434,0x2cd384fc,uVar14,uVar24,uVar14 + 1);
    if ((int)(uVar14 + 1) <= (int)uVar24) goto LAB_0c5767a4;
    if ((int)uVar24 < 0x18) {
      iVar2 = (uVar14 - (uVar5 - 7)) + uVar24 + -1;
      if (0x16 < iVar2) {
        iVar2 = 0x17;
      }
      iStack_c8 = 0;
      puVar18 = &uRam2011d364;
      do {
        uVar22 = uVar24;
        iVar13 = FUN_0c3ff4a4();
        if (iVar13 == 0) {
          uVar24 = 0;
          iVar13 = 0;
          iVar16 = 0;
          iVar19 = 0;
          do {
            uVar6 = 0;
            iVar8 = iStack_c8;
            do {
              while ((*(uint *)(iVar4 + (uVar22 * 4 + iVar13 + 10) * 4 + 4) & 1 << (uVar6 & 0xff))
                     == 0) {
                uVar6 = uVar6 + 1;
                iStack_c8 = iVar8;
                if (uVar6 == 0x20) goto LAB_0c5775b8;
              }
              uVar9 = uVar24 + uVar6 & 0xff;
              iVar19 = iVar19 + uVar9;
              uVar6 = uVar6 + 1;
              FUN_0c130d20(6,0x2cbdc410,0x2cbdc434,0x2cd384fc,uVar22,uVar9);
              iVar16 = iVar16 + 1;
              iVar8 = 1;
              iStack_c8 = 1;
            } while (uVar6 != 0x20);
LAB_0c5775b8:
            iVar13 = iVar13 + 1;
            uVar24 = uVar24 + 0x20 & 0xff;
          } while (iVar13 != 4);
          if (iVar16 == 0) {
            uVar11 = 0;
          }
          else {
            uVar11 = (undefined1)(iVar19 / iVar16);
          }
        }
        else {
          uVar11 = 0x19;
          iStack_c8 = iVar13;
        }
        *(undefined1 *)(puVar18 + 1) = uVar11;
        iVar13 = iVar4 + uVar22 * 0x10;
        uVar24 = *(uint *)(iVar13 + 0x1b8);
        uVar10 = *(uint *)(iVar13 + 0x1b4);
        uVar6 = *(uint *)(iVar13 + 0x1b0);
        uVar17 = *(uint *)(iVar13 + 0x1ac);
        if (uVar24 < uVar10) {
          if (uVar10 < uVar6) {
LAB_0c577510:
            if (uVar6 < uVar17) goto LAB_0c577508;
            iVar16 = 1;
            uVar24 = uVar6;
          }
          else if (uVar10 < uVar17) {
LAB_0c577508:
            iVar16 = 0;
            uVar24 = uVar17;
          }
          else {
            iVar16 = 2;
            uVar24 = uVar10;
          }
LAB_0c576c88:
          iVar19 = 0;
          do {
            if (iVar16 != iVar19) {
              while (*(uint *)(iVar4 + (uVar22 * 4 + iVar19 + 0x6a) * 4 + 4) == uVar24) {
                uVar6 = 0;
                cVar15 = '\0';
                iVar8 = 0;
                iVar25 = 0;
                do {
                  uVar17 = 0;
                  do {
                    if ((1 << (uVar17 & 0xff) &
                        *(uint *)(iVar4 + (uVar22 * 4 + iVar25 + 10) * 4 + 4)) != 0) {
                      cVar15 = cVar15 + '\x01';
                      iVar8 = iVar8 + (uVar6 + uVar17 & 0xff);
                    }
                    uVar17 = uVar17 + 1;
                  } while (uVar17 != 0x20);
                  iVar25 = iVar25 + 1;
                  uVar6 = uVar6 + 0x20 & 0xff;
                } while (iVar25 != 4);
                uVar26 = FUN_0c67ddb8(iVar8);
                uVar27 = FUN_0c67ddd8(cVar15);
                uVar3 = _fusion_center_update_image
                                  ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                                   (int)((ulonglong)uVar27 >> 0x20));
                uVar26 = FUN_0c685550(uVar3);
                uVar6 = FUN_0c67e45c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
                uVar6 = uVar6 & 0xff;
                FUN_0c130d20(6,0x2cbdaee0,0x2cbdac74,0x2cd384b8,uVar6);
                if (0x18 < uVar6 - 1) {
                  if (uVar6 - 0x1a < 0x19) {
                    iVar16 = 1;
                  }
                  else if (uVar6 - 0x33 < 0x1e) {
                    iVar16 = 2;
                  }
                  else if (uVar6 - 0x51 < 0x14) {
                    iVar16 = 3;
                  }
                  break;
                }
                iVar19 = iVar19 + 1;
                iVar16 = 0;
                if (iVar19 == 4) goto LAB_0c5776be;
              }
            }
            iVar19 = iVar19 + 1;
          } while (iVar19 != 4);
          if (iVar16 == 0) {
LAB_0c5776be:
            uVar3 = 0x2cbdc958;
          }
          else if (iVar16 == 1) {
            uVar3 = 0x2cbdc9e0;
          }
          else {
            if (iVar16 != 2) goto LAB_0c57752c;
            uVar3 = 0x2cbdc9b0;
          }
        }
        else {
          if (uVar24 < uVar6) goto LAB_0c577510;
          if (uVar24 < uVar17) goto LAB_0c577508;
          if (uVar24 != 0) {
            iVar16 = 3;
            goto LAB_0c576c88;
          }
LAB_0c57752c:
          uVar3 = 0x2cbdc984;
        }
        puVar18[2] = uVar3;
        uVar6 = *(uint *)(iVar13 + 0x1b4);
        iVar13 = uVar22 * 0x10 + iVar4;
        uVar24 = *(uint *)(iVar13 + 0x1b8);
        uVar17 = *(uint *)(iVar13 + 0x1b0);
        uVar10 = *(uint *)(iVar13 + 0x1ac);
        if (uVar24 < uVar6) {
          if (uVar6 < uVar17) {
LAB_0c577550:
            if (uVar17 < uVar10) goto LAB_0c577532;
            uVar23 = 1;
            uVar24 = uVar17;
          }
          else if (uVar6 < uVar10) {
LAB_0c577532:
            uVar23 = 0;
            uVar24 = uVar10;
          }
          else {
            uVar23 = 2;
            uVar24 = uVar6;
          }
LAB_0c576d0a:
          uVar6 = 0;
          do {
            if (uVar23 != uVar6) {
              while (*(uint *)(iVar4 + (uVar22 * 4 + uVar6 + 0x6a) * 4 + 4) == uVar24) {
                uVar17 = 0;
                iVar16 = 0;
                cVar15 = '\0';
                iVar13 = 0;
                do {
                  uVar10 = 0;
                  do {
                    if ((1 << (uVar10 & 0xff) &
                        *(uint *)(iVar4 + (uVar22 * 4 + iVar16 + 10) * 4 + 4)) != 0) {
                      cVar15 = cVar15 + '\x01';
                      iVar13 = iVar13 + (uVar17 + uVar10 & 0xff);
                    }
                    uVar10 = uVar10 + 1;
                  } while (uVar10 != 0x20);
                  iVar16 = iVar16 + 1;
                  uVar17 = uVar17 + 0x20 & 0xff;
                } while (iVar16 != 4);
                uVar26 = FUN_0c67ddb8(iVar13);
                uVar27 = FUN_0c67ddd8(cVar15);
                uVar3 = _fusion_center_update_image
                                  ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                                   (int)((ulonglong)uVar27 >> 0x20));
                uVar26 = FUN_0c685550(uVar3);
                uVar17 = FUN_0c67e45c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
                uVar17 = uVar17 & 0xff;
                FUN_0c130d20(6,0x2cbdaee0,0x2cbdac74,0x2cd384b8,uVar17);
                if (0x18 < uVar17 - 1) {
                  if (uVar17 - 0x1a < 0x19) {
                    uVar23 = 1;
                  }
                  else if (uVar17 - 0x33 < 0x1e) {
                    uVar23 = 2;
                  }
                  else if (uVar17 - 0x51 < 0x14) {
                    uVar23 = 3;
                  }
                  break;
                }
                uVar6 = uVar6 + 1;
                uVar23 = 0;
                if (uVar6 == 4) goto LAB_0c576d44;
              }
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 != 4);
        }
        else {
          if (uVar24 < uVar17) goto LAB_0c577550;
          if (uVar24 < uVar10) goto LAB_0c577532;
          if (uVar24 != 0) {
            uVar23 = 3;
            goto LAB_0c576d0a;
          }
          uVar23 = 4;
        }
LAB_0c576d44:
        uVar6 = uVar23;
        FUN_0c130d20(6,0x2cbdc440,0x2cbdc434,0x2cd384a4,uVar23);
        uVar24 = uVar22 + 1;
        *(char *)((int)puVar18 + 5) = (char)uVar23;
        puVar18 = puVar18 + 3;
      } while ((int)uVar24 <= iVar2);
      if ((int)uVar22 < (int)uVar14) goto LAB_0c576b14;
    }
    else {
      iStack_c8 = 0;
LAB_0c576b14:
      puVar18 = &uRam2011d364 + (uVar24 - uVar5) * 3;
      do {
        iVar2 = FUN_0c3ff4a4();
        if (iVar2 == 0) {
          iVar2 = 0;
          uVar22 = 0;
          uVar5 = 0;
          iVar13 = 0;
          do {
            uVar17 = 0;
            iVar16 = iStack_c8;
            do {
              while ((1 << (uVar17 & 0xff) & *(uint *)(iVar4 + (uVar24 * 4 + iVar2 + 10) * 4 + 4))
                     == 0) {
                uVar17 = uVar17 + 1;
                iStack_c8 = iVar16;
                if (uVar17 == 0x20) goto LAB_0c576bca;
              }
              uVar9 = uVar22 + uVar17 & 0xff;
              iVar13 = iVar13 + uVar9;
              uVar17 = uVar17 + 1;
              uVar6 = uVar24;
              FUN_0c130d20(6,0x2cbdc410,0x2cbdc434,0x2cd384fc,uVar24,uVar9);
              uVar5 = uVar5 + 1;
              iVar16 = 1;
              iStack_c8 = 1;
            } while (uVar17 != 0x20);
LAB_0c576bca:
            iVar2 = iVar2 + 1;
            uVar22 = uVar22 + 0x20 & 0xff;
          } while (iVar2 != 4);
          if (uVar5 != 0) {
            uVar5 = iVar13 / (int)uVar5 & 0xff;
          }
        }
        else {
          uVar5 = 0x19;
          iStack_c8 = iVar2;
        }
        *(char *)(puVar18 + 0x13) = (char)uVar5;
        FUN_0c130d20(6,0x2cbdc454,0x2cbdc434,0x2cd384e0,uVar6,uVar9);
        puVar18[0x14] = 0;
        FUN_0c130d20(6,0x2cbdc454,0x2cbdc434,0x2cd384a4);
        *(undefined1 *)((int)puVar18 + 0x4d) = 4;
        puVar18 = puVar18 + 3;
        bVar1 = (int)uVar24 < (int)uVar14;
        uVar24 = uVar24 + 1;
      } while (bVar1);
    }
    FUN_0c130d20(6,0x2cb91a9c,0x2cbdc434,0x2cd3850c,iStack_c8);
    if (iStack_c8 != 0) {
      bVar20 = *(byte *)(iStack_94 + 0x10);
      FUN_0c130d20(6,0x2cbdca98,0x2cbdc434,0x2cd3850c,bVar20);
      uVar3 = uRam2011d3c0;
      uStack_88 = CONCAT13(uStack_88._3_1_,0xdcc7);
      if (bVar20 < 0x1a) {
        uVar21 = Keyboard(0x2010cf28);
        uStack_a0 = CONCAT13(uStack_a0._3_1_,0xffffff);
        func_0x0c4c90d8(uVar3,uVar21,uStack_a0,0x2cbbd668,bVar20);
        uVar3 = uRam2011d3c0;
        uVar21 = Keyboard(0x2010ced4);
        uVar7 = FUN_0c125c38(0x2cbdc614);
      }
      else if (bVar20 < 0x33) {
        uStack_88 = CONCAT13(uStack_88._3_1_,0xb4fa13);
        uVar21 = Keyboard(0x2010cf28);
        uStack_a0 = CONCAT13(uStack_a0._3_1_,0xffffff);
        func_0x0c4c90d8(uVar3,uVar21,uStack_a0,0x2cbbd668,bVar20);
        uVar3 = uRam2011d3c0;
        uVar21 = Keyboard(0x2010ced4);
        uVar7 = FUN_0c125c38(0x2cbdb898);
      }
      else if (bVar20 < 0x51) {
        uStack_88 = CONCAT13(uStack_88._3_1_,0xffbb00);
        uVar21 = Keyboard(0x2010cf28);
        uStack_a0 = CONCAT13(uStack_a0._3_1_,0xff0000);
        uStack_a0 = CONCAT22(uStack_a0._2_2_,0xffff);
        func_0x0c4c90d8(uVar3,uVar21,uStack_a0,0x2cbbd668,bVar20);
        uVar3 = uRam2011d3c0;
        uVar21 = Keyboard(0x2010ced4);
        uVar7 = FUN_0c125c38(0x2cbdb8a8);
      }
      else {
        uStack_88 = CONCAT13(uStack_88._3_1_,0xff8a05);
        uVar21 = Keyboard(0x2010cf28);
        uStack_a0 = CONCAT13(uStack_a0._3_1_,0xff0000);
        uStack_a0 = CONCAT22(uStack_a0._2_2_,0xffff);
        func_0x0c4c90d8(uVar3,uVar21,uStack_a0,0x2cbbd668,bVar20);
        uVar3 = uRam2011d3c0;
        uVar21 = Keyboard(0x2010ced4);
        uVar7 = FUN_0c125c38(0x2cbdb8bc);
      }
      func_0x0c4c90d8(uVar3,uVar21,uStack_88,0x2cb4c0ac,uVar7);
      uVar3 = uRam2011d3d0;
      uVar14 = (byte)uRam2011d368 - 1;
      uVar5 = uVar14;
      if (uVar14 < 100) {
        uVar5 = 1;
      }
      if (99 < uVar14) {
        uVar5 = 0;
      }
      if ((byte)uRam2011d374 - 1 < 100) {
        uVar5 = uVar5 + 1;
      }
      if ((byte)uRam2011d380 - 1 < 100) {
        uVar5 = uVar5 + 1;
      }
      if ((byte)uRam2011d380 - 1 < 100) {
        uVar5 = uVar5 & 0xff;
      }
      if ((byte)uRam2011d38c - 1 < 100) {
        uVar5 = uVar5 + 1;
      }
      if ((byte)uRam2011d38c - 1 < 100) {
        uVar5 = uVar5 & 0xff;
      }
      if ((byte)uRam2011d398 - 1 < 100) {
        uVar5 = uVar5 + 1;
      }
      if ((byte)uRam2011d398 - 1 < 100) {
        uVar5 = uVar5 & 0xff;
      }
      if ((byte)uRam2011d3a4 - 1 < 100) {
        uVar5 = uVar5 + 1;
      }
      if ((byte)uRam2011d3a4 - 1 < 100) {
        uVar5 = uVar5 & 0xff;
      }
      if ((byte)uRam2011d3b0 - 1 < 100) {
        uVar5 = uVar5 + 1 & 0xff;
        FUN_0c130d20(6,0x2cbdc47c,0x2cbdc434,0x2cd38490,uVar5);
        if ((byte)uRam2011d368 - 1 < 100) {
LAB_0c5772e8:
          uVar14 = (uint)uRam2011d368._1_1_;
          if ((iRam2011d36c != 0) && (uVar14 < 4)) {
            fRam2011d30c = (float)(longlong)(int)(uVar14 * 0x10 + 0x6d);
            iVar2 = 1;
            uRam2011d308 = 0x422c0000;
            goto LAB_0c577312;
          }
          FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490,0,uVar14);
        }
        else {
        }
        iVar2 = 0;
        if ((byte)uRam2011d374 - 1 < 100) {
LAB_0c576e90:
          uVar14 = (uint)uRam2011d374._1_1_;
          if ((iRam2011d378 == 0) || (3 < uVar14)) {
            FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490,1,uVar14);
          }
          else {
            (&fRam2011d30c)[iVar2 * 2] = (float)(longlong)(int)(uVar14 * 0x10 + 0x6d);
            (&uRam2011d308)[iVar2 * 2] = 0x42a60000;
            iVar2 = iVar2 + 1;
          }
        }
LAB_0c576ec2:
        if ((byte)uRam2011d380 - 1 < 100) {
          iVar4 = iVar2;
          if ((int)uVar5 <= iVar2) goto LAB_0c577290;
          uVar14 = (uint)uRam2011d380._1_1_;
          if ((iRam2011d384 == 0) || (3 < uVar14)) {
            FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490,2,uVar14);
          }
          else {
            (&fRam2011d30c)[iVar2 * 2] = (float)(longlong)(int)(uVar14 * 0x10 + 0x6d);
            (&uRam2011d308)[iVar2 * 2] = 0x42f60000;
            iVar2 = iVar2 + 1;
          }
        }
LAB_0c576f04:
        if (99 < (byte)uRam2011d38c - 1) goto LAB_0c576f94;
        if (iVar2 < (int)uVar5) {
          uVar14 = (uint)uRam2011d38c._1_1_;
          if ((iRam2011d390 == 0) || (3 < uVar14)) {
            FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490,3,uVar14);
          }
          else {
            (&fRam2011d30c)[iVar2 * 2] = (float)(longlong)(int)(uVar14 * 0x10 + 0x6d);
            (&uRam2011d308)[iVar2 * 2] = 0x43230000;
            iVar2 = iVar2 + 1;
          }
          goto LAB_0c576f94;
        }
LAB_0c57729c:
        if ((byte)uRam2011d398 - 1 < 100) goto LAB_0c5772a8;
LAB_0c576fd6:
        if (99 < (byte)uRam2011d3a4 - 1) goto LAB_0c577016;
        if (iVar2 < (int)uVar5) {
          uVar14 = (uint)uRam2011d3a4._1_1_;
          if ((iRam2011d3a8 == 0) || (3 < uVar14)) {
            FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490,5,uVar14);
          }
          else {
            (&fRam2011d30c)[iVar2 * 2] = (float)(longlong)(int)(uVar14 * 0x10 + 0x6d);
            (&uRam2011d308)[iVar2 * 2] = 0x43730000;
            iVar2 = iVar2 + 1;
          }
          goto LAB_0c577016;
        }
      }
      else {
        FUN_0c130d20(6,0x2cbdc47c,0x2cbdc434,0x2cd38490,uVar5);
        if (99 < (byte)uRam2011d368 - 1) {
          iVar2 = 0;
LAB_0c577312:
          if (99 < (byte)uRam2011d374 - 1) goto LAB_0c576ec2;
          if (iVar2 < (int)uVar5) goto LAB_0c576e90;
          iVar4 = iVar2;
          if ((byte)uRam2011d380 - 1 < 100) goto LAB_0c577290;
          goto LAB_0c576f04;
        }
        if (uVar5 != 0) goto LAB_0c5772e8;
        iVar2 = 0;
        iVar4 = 0;
        if (99 < (byte)uRam2011d380 - 1) goto LAB_0c576f04;
LAB_0c577290:
        iVar2 = iVar4;
        if ((byte)uRam2011d38c - 1 < 100) goto LAB_0c57729c;
LAB_0c576f94:
        if (99 < (byte)uRam2011d398 - 1) goto LAB_0c576fd6;
        if (iVar2 < (int)uVar5) {
          uVar14 = (uint)uRam2011d398._1_1_;
          if ((iRam2011d39c == 0) || (3 < uVar14)) {
            FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490,4,uVar14);
          }
          else {
            (&fRam2011d30c)[iVar2 * 2] = (float)(longlong)(int)(uVar14 * 0x10 + 0x6d);
            (&uRam2011d308)[iVar2 * 2] = 0x434b0000;
            iVar2 = iVar2 + 1;
          }
          goto LAB_0c576fd6;
        }
LAB_0c5772a8:
        if ((byte)uRam2011d3a4 - 1 < 100) goto LAB_0c577054;
LAB_0c577016:
        if (((byte)uRam2011d3b0 - 1 < 100) && (iVar2 < (int)uVar5)) {
          uVar14 = (uint)uRam2011d3b0._1_1_;
          if ((iRam2011d3b4 == 0) || (3 < uVar14)) {
            FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490,6,uVar14);
          }
          else {
            (&fRam2011d30c)[iVar2 * 2] = (float)(longlong)(int)(uVar14 * 0x10 + 0x6d);
            (&uRam2011d308)[iVar2 * 2] = 0x438d8000;
          }
        }
      }
LAB_0c577054:
      uVar21 = func_0x0c4c7e80(uVar3);
      func_0x0c4c8238(uVar21,&uRam2011d308,uVar5);
      func_0x0c4c8f10(uVar21,2,0);
      func_0x0c4c8ed0(uVar21,0x4d6b64,0);
      if ((byte)uRam2011d3b0 - 1 < 100) {
        uVar21 = func_0x0c4c8d58(uVar3,0);
        if ((iRam2011d3b4 == 0) || (3 < uRam2011d3b0._1_1_)) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490,6,uRam2011d3b0._1_1_);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar21,1,0x10b,(uint)uRam2011d3b0._1_1_ * 0x10 + 0x5d);
        }
      }
      if ((byte)uRam2011d3a4 - 1 < 100) {
        uVar21 = func_0x0c4c8d58(uVar3,0);
        if ((iRam2011d3a8 == 0) || (3 < uRam2011d3a4._1_1_)) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490,5,uRam2011d3a4._1_1_);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar21,1,0xe3,(uint)uRam2011d3a4._1_1_ * 0x10 + 0x5d);
        }
      }
      if ((byte)uRam2011d398 - 1 < 100) {
        uVar21 = func_0x0c4c8d58(uVar3,0);
        if ((iRam2011d39c == 0) || (3 < uRam2011d398._1_1_)) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490,4,uRam2011d398._1_1_);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar21,1,0xbb,(uint)uRam2011d398._1_1_ * 0x10 + 0x5d);
        }
      }
      if ((byte)uRam2011d38c - 1 < 100) {
        uVar21 = func_0x0c4c8d58(uVar3,0);
        if ((iRam2011d390 == 0) || (3 < uRam2011d38c._1_1_)) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490,3,uRam2011d38c._1_1_);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar21,1,0x93,(uint)uRam2011d38c._1_1_ * 0x10 + 0x5d);
        }
      }
      if ((byte)uRam2011d380 - 1 < 100) {
        uVar21 = func_0x0c4c8d58(uVar3,0);
        if ((iRam2011d384 == 0) || (3 < uRam2011d380._1_1_)) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490,2,uRam2011d380._1_1_);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar21,1,0x6b,(uint)uRam2011d380._1_1_ * 0x10 + 0x5d);
        }
      }
      if ((byte)uRam2011d374 - 1 < 100) {
        uVar21 = func_0x0c4c8d58(uVar3,0);
        if ((iRam2011d378 == 0) || (3 < uRam2011d374._1_1_)) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490,1,uRam2011d374._1_1_);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar21,1,0x43,(uint)uRam2011d374._1_1_ * 0x10 + 0x5d);
        }
      }
      if ((byte)uRam2011d368 - 1 < 100) {
        uVar3 = func_0x0c4c8d58(uVar3,0);
        if ((iRam2011d36c == 0) || (3 < uRam2011d368._1_1_)) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490,0,uRam2011d368._1_1_);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar3,1,0x1b,(uint)uRam2011d368._1_1_ * 0x10 + 0x5d);
        }
      }
      goto LAB_0c5767fa;
    }
  }
  uVar3 = uRam2011d3c0;
  uVar21 = Keyboard(0x2010cf28);
  func_0x0c4c90d8(uVar3,uVar21,0xffffff,0x2cb417c4,0x2cbc09d8);
  uVar3 = uRam2011d3c0;
  uVar21 = Keyboard(0x2010ced4);
  func_0x0c4c90d8(uVar3,uVar21,0xffffff,0x2cb417c4,0x2cbdca94);
LAB_0c5767fa:
  FUN_0c131664(puStack_cc);
  iVar2 = FUN_0c134990(puStack_cc);
  FUN_0c134990(puStack_cc);
  if (iRam2011d3bc != 0) {
    func_0x0c4c8de8();
  }
  iRam2011d3bc = 0;
  iRam2011d3bc = func_0x0c4c8f30(param_2);
  FUN_0c3ff898(iRam2011d3bc,0x2010d000,0xff,0);
  uStack_98 = CONCAT13(uStack_98._3_1_,0x230000);
  uStack_98 = CONCAT22(uStack_98._2_2_,0x7e72);
  func_0x0c4c8a70(iRam2011d3bc,uStack_98,0);
  func_0x0c4c8d60(iRam2011d3bc,0x2cbd256c,*(undefined4 *)(iVar2 + 8));
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    func_0x0c4c9160(iRam2011d3bc,0,0);
  }
  func_0x0c4c9188(iRam2011d3bc,6,0xffffffec,0xffffffee);
  if (iRam2011d3b8 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011d3b8 = 0;
  iRam2011d3b8 = func_0x0c4c8f30(param_2);
  FUN_0c3ff898(iRam2011d3b8,0x2010d000,0xff,0);
  uStack_90 = CONCAT13(uStack_90._3_1_,0x230000);
  uStack_90 = CONCAT22(uStack_90._2_2_,0x7e72);
  func_0x0c4c8a70(iRam2011d3b8,uStack_90,0);
  func_0x0c4c8d60(iRam2011d3b8,0x2cbd256c,*(int *)(iVar2 + 8) + -6);
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    func_0x0c4c9160(iRam2011d3b8,0,0);
  }
  func_0x0c4c9188(iRam2011d3b8,4,0x14,0xffffffee);
  if (*(int *)(iVar2 + 8) < 6) {
    func_0x0c4c9490(iRam2011d3b8,0x2cb8c080);
    func_0x0c4c9490(iRam2011d3bc,0x2cbdafd4);
  }
  FUN_0c5fc1fc(iStack_94);
  return;
}


