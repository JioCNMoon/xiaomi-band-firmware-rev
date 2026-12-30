// FUN_0c5763c8 @ 0xc5763c8  (thumb)

void FUN_0c5763c8(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  char cVar13;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  byte bVar14;
  undefined4 *unaff_r6;
  int iVar15;
  undefined4 *puVar16;
  int unaff_r7;
  int iVar17;
  int unaff_r11;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  func_0x0c4c9188();
  uVar2 = func_0x0c4c8d58();
  *unaff_r6 = uVar2;
  func_0x0c4c7fa0(uVar2,0x2cbdca50);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c9188(*unaff_r6,3,0xffffffec,0x14);
  }
  else {
    func_0x0c4c9188(*unaff_r6,1,0x14);
  }
  uVar2 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x38));
  *(undefined2 *)(unaff_r7 + 0x40) = 0xc6b4;
  *(undefined1 *)(unaff_r7 + 0x42) = 0x3d;
  uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
  *unaff_r5 = uVar2;
  func_0x0c4c8a70(uVar2,uVar5,0);
  uVar5 = *unaff_r5;
  uVar2 = Keyboard(0x2010ced4);
  func_0x0c4c8e78(uVar5,uVar2,0);
  func_0x0c4c8420(*unaff_r5,0x80);
  func_0x0c4c9188(*unaff_r5,1,0x14,0x10);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c8830(*unaff_r5,3,0);
    func_0x0c4c9188(*unaff_r5,3,0xffffffec,0x10);
  }
  func_0x0c4c8bf8(*unaff_r5,3);
  uVar5 = *unaff_r5;
  uVar2 = FUN_0c125c38(0x2cbdc10c);
  func_0x0c4c9490(uVar5,uVar2);
  uVar2 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x38));
  *(undefined1 *)(unaff_r7 + 0x46) = 0;
  *(undefined2 *)(unaff_r7 + 0x44) = 0xd6ba;
  uVar5 = *(undefined4 *)(unaff_r7 + 0x44);
  *unaff_r4 = uVar2;
  func_0x0c4c8a70(uVar2,uVar5,0);
  uVar5 = *unaff_r4;
  uVar2 = Keyboard(0x2010cee0);
  func_0x0c4c8e78(uVar5,uVar2,0);
  func_0x0c4c8420(*unaff_r4,0x46);
  func_0x0c4c9188(*unaff_r4,3,0xffffffe2,0x1c);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c9188(*unaff_r4,1,0x1e,0x1c);
  }
  func_0x0c4c8830(*unaff_r4,2,0);
  func_0x0c4c8bf8(*unaff_r4,3);
  uVar5 = *unaff_r4;
  uVar2 = FUN_0c125c38(0x2cbdca88);
  func_0x0c4c9490(uVar5,uVar2);
  func_0x0c4c8960(*unaff_r4,2);
  func_0x0c4c83f0(*unaff_r4,&UNK_0c6352ed,7,0);
  uVar2 = func_0x0c4c94c0(*(undefined4 *)(unaff_r7 + 0x38));
  **(undefined4 **)(unaff_r7 + 0x2c) = uVar2;
  func_0x0c4c9188(uVar2,1,0x14,0x2c);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    *(undefined4 *)(unaff_r7 + 0x5c) = 0;
    iVar3 = FUN_0c3ff4a4();
    if (iVar3 == 0) goto LAB_0c5769fc;
LAB_0c57650a:
    if (*(int *)(unaff_r7 + 0x5c) == 0) {
      iVar3 = async_complete_screen_state_change(0x32c,1);
      *(int *)(unaff_r7 + 0x5c) = iVar3;
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cbdb004,0x2cbdac74,0x2cd3850c);
        return;
      }
      uVar2 = 1;
      *(undefined1 *)(iVar3 + 0x13) = 0x19;
      *(undefined4 *)(iVar3 + 0x14) = 1;
    }
    else {
      uVar2 = 0;
    }
    FUN_0c131664(unaff_r7 + 0x60);
    iVar3 = FUN_0c134990(unaff_r7 + 0x60);
    iVar10 = unaff_r7 + 0x68;
    *(int *)(unaff_r7 + 0x24) = iVar10;
    iVar11 = *(int *)(iVar3 + 4);
    iVar3 = *(int *)(iVar3 + 8);
    func_0x0c4c8db0(iVar10,0x2cd386b0,0x60);
    iVar15 = *(int *)(unaff_r7 + 0x5c);
    iVar17 = iVar11 / 0x1e + iVar3 * 2;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
    iVar3 = 0;
    iVar11 = unaff_r7 + 0x69;
    do {
      while (iVar17 < iVar3) {
LAB_0c5765b4:
        iVar3 = iVar3 + 1;
        iVar11 = iVar11 + 2;
        if (iVar3 == 0x30) goto LAB_0c5765fc;
      }
      uVar12 = (uint)*(byte *)(iVar11 + -1);
      uVar4 = (uint)*(byte *)(iVar10 + iVar3 * 2 + 1);
      if (uVar4 < uVar12) goto LAB_0c5765b4;
      uVar19 = uVar4 - uVar12 & 0xff;
      if ((uVar19 < 0x4c) || (uVar4 == 0xff)) {
        do {
          uVar8 = (undefined1)uVar12;
          uVar12 = uVar12 + 1 & 0xff;
        } while (uVar12 <= uVar4);
LAB_0c5765ee:
        *(undefined1 *)(iVar15 + 0x10) = uVar8;
      }
      else {
        bVar14 = 0;
        uVar18 = ((uVar19 - 7) * 0x1000000 >> 0x1b) + 1;
        *(int *)(unaff_r7 + 0x3c) = iVar17;
        *(int *)(unaff_r7 + 0x34) = iVar15;
        uVar7 = uVar12 + 4 & 0xff | (uVar12 + 5 & 0xff) << 8 | (uVar12 + 6 & 0xff) << 0x10 |
                (uVar12 + 7) * 0x1000000;
        do {
          uVar6 = uVar7;
          bVar14 = bVar14 + 1;
          uVar7 = uVar6 & 0x80808080 ^ (uVar6 & 0x7f7f7f7f) + 0x8080808;
        } while (bVar14 < uVar18);
        uVar18 = uVar18 * 8 & 0xff;
        uVar12 = uVar12 + uVar18;
        iVar17 = *(int *)(unaff_r7 + 0x3c);
        iVar15 = *(int *)(unaff_r7 + 0x34);
        uVar7 = uVar12 & 0xff;
        uVar8 = (undefined1)uVar12;
        if ((uVar19 + 1 & 0xff) == uVar18) {
          *(char *)(iVar15 + 0x10) = (char)(uVar6 >> 0x18);
          goto LAB_0c5765f2;
        }
        uVar9 = (undefined1)(uVar7 + 1);
        if (uVar4 < (uVar7 + 1 & 0xff)) goto LAB_0c5765ee;
        if (uVar4 < (uVar7 + 2 & 0xff)) {
LAB_0c5769bc:
          *(undefined1 *)(iVar15 + 0x10) = uVar9;
        }
        else {
          uVar9 = (undefined1)(uVar7 + 3);
          if (uVar4 < (uVar7 + 3 & 0xff)) {
            *(char *)(iVar15 + 0x10) = (char)(uVar7 + 2);
          }
          else {
            if (uVar4 < (uVar7 + 4 & 0xff)) goto LAB_0c5769bc;
            if (uVar4 < (uVar7 + 5 & 0xff)) {
              *(char *)(iVar15 + 0x10) = (char)(uVar7 + 4);
            }
            else {
              uVar8 = (char)(uVar7 + 6);
              if (uVar4 < (uVar7 + 6 & 0xff)) {
                uVar8 = (char)(uVar7 + 5);
              }
              *(undefined1 *)(iVar15 + 0x10) = uVar8;
            }
          }
        }
      }
LAB_0c5765f2:
      iVar3 = iVar3 + 1;
      iVar11 = iVar11 + 2;
    } while (iVar3 != 0x30);
LAB_0c5765fc:
    iVar3 = *(int *)(unaff_r7 + 0x28);
    *(undefined1 *)(iVar15 + 0x1ad) = 0;
    *(undefined1 *)(iVar15 + 0x1ac) = 10;
    *(undefined1 *)(iVar15 + 0x1ae) = 0;
    *(undefined1 *)(iVar15 + 0x1af) = 0;
    *(undefined1 *)(iVar15 + 0x1bc) = 10;
    *(undefined1 *)(iVar15 + 0x1bd) = 0;
    *(undefined1 *)(iVar15 + 0x1be) = 0;
    *(undefined1 *)(iVar15 + 0x1bf) = 0;
    *(undefined1 *)(iVar15 + 0x1cc) = 10;
    *(undefined1 *)(iVar15 + 0x1cd) = 0;
    *(undefined1 *)(iVar15 + 0x1ce) = 0;
    *(undefined1 *)(iVar15 + 0x1cf) = 0;
    *(undefined1 *)(iVar15 + 0x1dc) = 10;
    *(undefined1 *)(iVar15 + 0x1dd) = 0;
    *(undefined1 *)(iVar15 + 0x1de) = 0;
    *(undefined1 *)(iVar15 + 0x1df) = 0;
    *(undefined1 *)(iVar15 + 0x1ec) = 10;
    *(undefined1 *)(iVar15 + 0x1ed) = 0;
    *(undefined1 *)(iVar15 + 0x1ee) = 0;
    *(undefined1 *)(iVar15 + 0x1ef) = 0;
    *(undefined1 *)(iVar15 + 0x1fc) = 10;
    *(undefined1 *)(iVar15 + 0x1fd) = 0;
    *(undefined1 *)(iVar15 + 0x1fe) = 0;
    *(undefined1 *)(iVar15 + 0x1ff) = 0;
    *(undefined1 *)(iVar15 + 0x20c) = 10;
    *(undefined1 *)(iVar15 + 0x20d) = 0;
    *(undefined1 *)(iVar15 + 0x20e) = 0;
    *(undefined1 *)(iVar15 + 0x20f) = 0;
    *(undefined1 *)(iVar15 + 0x21c) = 10;
    *(undefined1 *)(iVar15 + 0x21d) = 0;
    *(undefined1 *)(iVar15 + 0x21e) = 0;
    *(undefined1 *)(iVar15 + 0x21f) = 0;
    *(undefined1 *)(iVar15 + 0x22c) = 10;
    *(undefined1 *)(iVar15 + 0x22d) = 0;
    *(undefined1 *)(iVar15 + 0x22e) = 0;
    *(undefined1 *)(iVar15 + 0x22f) = 0;
    *(undefined1 *)(iVar15 + 0x23c) = 10;
    *(undefined1 *)(iVar15 + 0x23d) = 0;
    *(undefined1 *)(iVar15 + 0x23e) = 0;
    *(undefined1 *)(iVar15 + 0x23f) = 0;
    *(undefined1 *)(iVar15 + 0x24c) = 10;
    *(undefined1 *)(iVar15 + 0x24d) = 0;
    *(undefined1 *)(iVar15 + 0x24e) = 0;
    *(undefined1 *)(iVar15 + 0x24f) = 0;
    *(undefined1 *)(iVar15 + 0x25c) = 10;
    *(undefined1 *)(iVar15 + 0x25d) = 0;
    *(undefined1 *)(iVar15 + 0x25e) = 0;
    *(undefined1 *)(iVar15 + 0x25f) = 0;
    *(undefined1 *)(iVar15 + 0x270) = 10;
    *(undefined1 *)(iVar15 + 0x271) = 0;
    *(undefined1 *)(iVar15 + 0x272) = 0;
    *(undefined1 *)(iVar15 + 0x273) = 0;
    *(undefined1 *)(iVar15 + 0x280) = 10;
    *(undefined1 *)(iVar15 + 0x281) = 0;
    *(undefined1 *)(iVar15 + 0x282) = 0;
    *(undefined1 *)(iVar15 + 0x283) = 0;
    *(undefined1 *)(iVar15 + 0x290) = 10;
    *(undefined1 *)(iVar15 + 0x291) = 0;
    *(undefined1 *)(iVar15 + 0x292) = 0;
    *(undefined1 *)(iVar15 + 0x293) = 0;
    *(undefined1 *)(iVar15 + 0x2a0) = 10;
    *(undefined1 *)(iVar15 + 0x2a1) = 0;
    *(undefined1 *)(iVar15 + 0x2a2) = 0;
    *(undefined1 *)(iVar15 + 0x2a3) = 0;
    *(undefined1 *)(iVar15 + 0x2b0) = 10;
    *(undefined1 *)(iVar15 + 0x2b1) = 0;
    *(undefined1 *)(iVar15 + 0x2b2) = 0;
    *(undefined1 *)(iVar15 + 0x2b3) = 0;
    *(undefined1 *)(iVar15 + 0x2c0) = 10;
    *(undefined1 *)(iVar15 + 0x2c1) = 0;
    *(undefined1 *)(iVar15 + 0x2c2) = 0;
    *(undefined1 *)(iVar15 + 0x2c3) = 0;
    *(undefined1 *)(iVar15 + 0x2d0) = 10;
    *(undefined1 *)(iVar15 + 0x2d1) = 0;
    *(undefined1 *)(iVar15 + 0x2d2) = 0;
    *(undefined1 *)(iVar15 + 0x2d3) = 0;
    *(undefined1 *)(iVar15 + 0x2e0) = 10;
    *(undefined1 *)(iVar15 + 0x2e1) = 0;
    *(undefined1 *)(iVar15 + 0x2e2) = 0;
    *(undefined1 *)(iVar15 + 0x2e3) = 0;
    *(undefined1 *)(iVar15 + 0x2ec) = 10;
    *(undefined1 *)(iVar15 + 0x2ed) = 0;
    *(undefined1 *)(iVar15 + 0x2ee) = 0;
    *(undefined1 *)(iVar15 + 0x2ef) = 0;
    *(undefined1 *)(iVar15 + 0x300) = 10;
    *(undefined1 *)(iVar15 + 0x301) = 0;
    *(undefined1 *)(iVar15 + 0x302) = 0;
    *(undefined1 *)(iVar15 + 0x303) = 0;
    *(undefined1 *)(iVar15 + 0x310) = 10;
    *(undefined1 *)(iVar15 + 0x31c) = 10;
    *(undefined1 *)(iVar15 + 0x311) = 0;
    *(undefined1 *)(iVar15 + 0x312) = 0;
    *(undefined1 *)(iVar15 + 0x313) = 0;
    *(undefined1 *)(iVar15 + 0x31d) = 0;
    *(undefined1 *)(iVar15 + 0x31e) = 0;
    *(undefined1 *)(iVar15 + 799) = 0;
  }
  else {
    func_0x0c4c9188(**(undefined4 **)(unaff_r7 + 0x2c),3,0xffffffec,0x2c);
    *(undefined4 *)(unaff_r7 + 0x5c) = 0;
    iVar3 = FUN_0c3ff4a4();
    if (iVar3 != 0) goto LAB_0c57650a;
LAB_0c5769fc:
    iVar3 = FUN_0c5fbcf8(unaff_r7 + 0x5c);
    *(int *)(unaff_r7 + 0x24) = unaff_r7 + 0x68;
  }
  if ((iVar3 < 1) ||
     (*(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x5c),
     *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x14) == 0)) {
    FUN_0c130d20(3,0x2cbdb028,0x2cbdac74,0x2cd3850c);
  }
  else {
    uVar2 = *(undefined4 *)(unaff_r7 + 0x24);
    FUN_0c131664(uVar2);
    iVar3 = FUN_0c134990(uVar2);
    FUN_0c130d20(6,0x2cbdc3cc,0x2cbdc434,0x2cd384fc);
    iVar10 = *(int *)(iVar3 + 8);
    iVar3 = iVar10;
    if (iVar10 < 6) {
      iVar3 = 6;
    }
    *(int *)(unaff_r7 + 0x20) = iVar10;
    iVar11 = iVar3 + -6;
    FUN_0c130d20(6,0x2cbdc3e4,0x2cbdc434,0x2cd384fc);
    if (iVar11 < iVar10 + 1) {
      if (iVar11 < 0x18) {
        iVar10 = (*(int *)(unaff_r7 + 0x20) - (iVar3 + -7)) + iVar11 + -1;
        if (0x16 < iVar10) {
          iVar10 = 0x17;
        }
        uVar2 = 0;
        iVar15 = 0x2011d364;
        *(int *)(unaff_r7 + 0x14) = iVar11;
        *(int *)(unaff_r7 + 4) = iVar3;
        *(int *)(unaff_r7 + 0x1c) = iVar10;
        do {
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar2;
          iVar3 = FUN_0c3ff4a4();
          uVar2 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(int *)(unaff_r7 + 0x28) = iVar3;
          if (iVar3 == 0) {
            *(int *)(unaff_r7 + 0x18) = iVar11 << 2;
            *(int *)(unaff_r7 + 0x3c) = iVar11;
            *(int *)(unaff_r7 + 0x10) = iVar15;
            uVar4 = 0;
            iVar3 = 0;
            iVar10 = 0;
            iVar17 = 0;
            do {
              iVar11 = *(int *)(unaff_r7 + 0x18);
              uVar12 = 0;
              iVar15 = *(int *)(unaff_r7 + 0x34);
              *(int *)(unaff_r7 + 0x28) = iVar3;
              uVar5 = uVar2;
              do {
                while ((*(uint *)(iVar15 + (iVar11 + iVar3 + 10) * 4 + 4) & 1 << (uVar12 & 0xff)) ==
                       0) {
                  uVar12 = uVar12 + 1;
                  uVar2 = uVar5;
                  if (uVar12 == 0x20) goto LAB_0c5775b8;
                }
                iVar17 = iVar17 + (uVar4 + uVar12 & 0xff);
                uVar12 = uVar12 + 1;
                FUN_0c130d20(6,0x2cbdc410,0x2cbdc434,0x2cd384fc);
                iVar10 = iVar10 + 1;
                uVar5 = 1;
                uVar2 = 1;
              } while (uVar12 != 0x20);
LAB_0c5775b8:
              iVar3 = *(int *)(unaff_r7 + 0x28) + 1;
              uVar4 = uVar4 + 0x20 & 0xff;
            } while (iVar3 != 4);
            iVar11 = *(int *)(unaff_r7 + 0x3c);
            iVar15 = *(int *)(unaff_r7 + 0x10);
            if (iVar10 == 0) {
              *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
              uVar8 = 0;
            }
            else {
              *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
              uVar8 = (undefined1)(iVar17 / iVar10);
            }
          }
          else {
            uVar8 = 0x19;
          }
          iVar3 = *(int *)(unaff_r7 + 0x34);
          *(undefined1 *)(iVar15 + 4) = uVar8;
          iVar3 = iVar3 + iVar11 * 0x10;
          uVar4 = *(uint *)(iVar3 + 0x1b8);
          uVar7 = *(uint *)(iVar3 + 0x1b4);
          uVar12 = *(uint *)(iVar3 + 0x1b0);
          uVar19 = *(uint *)(iVar3 + 0x1ac);
          iVar10 = iVar11 << 4;
          if (uVar4 < uVar7) {
            if (uVar7 < uVar12) {
LAB_0c577510:
              if (uVar12 < uVar19) goto LAB_0c577508;
              iVar17 = 1;
              uVar4 = uVar12;
            }
            else if (uVar7 < uVar19) {
LAB_0c577508:
              iVar17 = 0;
              uVar4 = uVar19;
            }
            else {
              iVar17 = 2;
              uVar4 = uVar7;
            }
LAB_0c576c88:
            *(int *)(unaff_r7 + 0xc) = iVar3;
            *(int *)(unaff_r7 + 0x10) = iVar15;
            iVar3 = 0;
            *(int *)(unaff_r7 + 8) = iVar10;
            iVar10 = *(int *)(unaff_r7 + 0x34);
            *(int *)(unaff_r7 + 0x3c) = iVar11 << 2;
            *(int *)(unaff_r7 + 0x18) = iVar11;
            do {
              if (iVar17 != iVar3) {
                while (*(uint *)(iVar10 + (*(int *)(unaff_r7 + 0x3c) + iVar3 + 0x6a) * 4 + 4) ==
                       uVar4) {
                  uVar12 = 0;
                  cVar13 = '\0';
                  iVar11 = 0;
                  iVar15 = 0;
                  do {
                    uVar19 = 0;
                    do {
                      if ((1 << (uVar19 & 0xff) &
                          *(uint *)(iVar10 + (*(int *)(unaff_r7 + 0x3c) + iVar15 + 10) * 4 + 4)) !=
                          0) {
                        cVar13 = cVar13 + '\x01';
                        iVar11 = iVar11 + (uVar12 + uVar19 & 0xff);
                      }
                      uVar19 = uVar19 + 1;
                    } while (uVar19 != 0x20);
                    iVar15 = iVar15 + 1;
                    uVar12 = uVar12 + 0x20 & 0xff;
                  } while (iVar15 != 4);
                  uVar20 = FUN_0c67ddb8(iVar11);
                  uVar21 = FUN_0c67ddd8(cVar13);
                  uVar2 = _fusion_center_update_image
                                    ((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar21,
                                     (int)((ulonglong)uVar21 >> 0x20));
                  uVar20 = FUN_0c685550(uVar2);
                  uVar12 = FUN_0c67e45c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
                  uVar12 = uVar12 & 0xff;
                  FUN_0c130d20(6,0x2cbdaee0,0x2cbdac74,0x2cd384b8);
                  if (0x18 < uVar12 - 1) {
                    if (uVar12 - 0x1a < 0x19) {
                      iVar17 = 1;
                    }
                    else if (uVar12 - 0x33 < 0x1e) {
                      iVar17 = 2;
                    }
                    else if (uVar12 - 0x51 < 0x14) {
                      iVar17 = 3;
                    }
                    break;
                  }
                  iVar3 = iVar3 + 1;
                  iVar17 = 0;
                  if (iVar3 == 4) {
                    iVar3 = *(int *)(unaff_r7 + 0xc);
                    iVar15 = *(int *)(unaff_r7 + 0x10);
                    iVar11 = *(int *)(unaff_r7 + 0x18);
                    iVar10 = *(int *)(unaff_r7 + 8);
                    goto LAB_0c5776be;
                  }
                }
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 != 4);
            iVar3 = *(int *)(unaff_r7 + 0xc);
            iVar15 = *(int *)(unaff_r7 + 0x10);
            iVar11 = *(int *)(unaff_r7 + 0x18);
            iVar10 = *(int *)(unaff_r7 + 8);
            if (iVar17 == 0) {
LAB_0c5776be:
              uVar2 = 0x2cbdc958;
            }
            else if (iVar17 == 1) {
              uVar2 = 0x2cbdc9e0;
            }
            else {
              if (iVar17 != 2) goto LAB_0c57752c;
              uVar2 = 0x2cbdc9b0;
            }
          }
          else {
            if (uVar4 < uVar12) goto LAB_0c577510;
            if (uVar4 < uVar19) goto LAB_0c577508;
            if (uVar4 != 0) {
              iVar17 = 3;
              goto LAB_0c576c88;
            }
LAB_0c57752c:
            uVar2 = 0x2cbdc984;
          }
          *(undefined4 *)(iVar15 + 8) = uVar2;
          uVar12 = *(uint *)(iVar3 + 0x1b4);
          iVar10 = iVar10 + *(int *)(unaff_r7 + 0x34);
          uVar4 = *(uint *)(iVar10 + 0x1b8);
          uVar19 = *(uint *)(iVar10 + 0x1b0);
          uVar7 = *(uint *)(iVar10 + 0x1ac);
          if (uVar4 < uVar12) {
            if (uVar12 < uVar19) {
LAB_0c577550:
              if (uVar19 < uVar7) goto LAB_0c577532;
              iVar3 = 1;
              uVar4 = uVar19;
            }
            else if (uVar12 < uVar7) {
LAB_0c577532:
              iVar3 = 0;
              uVar4 = uVar7;
            }
            else {
              iVar3 = 2;
              uVar4 = uVar12;
            }
LAB_0c576d0a:
            iVar17 = 0;
            *(int *)(unaff_r7 + 0x10) = iVar15;
            iVar10 = *(int *)(unaff_r7 + 0x34);
            *(int *)(unaff_r7 + 0x3c) = iVar11 << 2;
            *(int *)(unaff_r7 + 0x18) = iVar11;
            do {
              if (iVar3 != iVar17) {
                while (*(uint *)(iVar10 + (*(int *)(unaff_r7 + 0x3c) + iVar17 + 0x6a) * 4 + 4) ==
                       uVar4) {
                  uVar12 = 0;
                  iVar15 = 0;
                  cVar13 = '\0';
                  iVar11 = 0;
                  do {
                    uVar19 = 0;
                    do {
                      if ((1 << (uVar19 & 0xff) &
                          *(uint *)(iVar10 + (*(int *)(unaff_r7 + 0x3c) + iVar15 + 10) * 4 + 4)) !=
                          0) {
                        cVar13 = cVar13 + '\x01';
                        iVar11 = iVar11 + (uVar12 + uVar19 & 0xff);
                      }
                      uVar19 = uVar19 + 1;
                    } while (uVar19 != 0x20);
                    iVar15 = iVar15 + 1;
                    uVar12 = uVar12 + 0x20 & 0xff;
                  } while (iVar15 != 4);
                  uVar20 = FUN_0c67ddb8(iVar11);
                  uVar21 = FUN_0c67ddd8(cVar13);
                  uVar2 = _fusion_center_update_image
                                    ((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar21,
                                     (int)((ulonglong)uVar21 >> 0x20));
                  uVar20 = FUN_0c685550(uVar2);
                  uVar12 = FUN_0c67e45c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
                  uVar12 = uVar12 & 0xff;
                  FUN_0c130d20(6,0x2cbdaee0,0x2cbdac74,0x2cd384b8);
                  if (0x18 < uVar12 - 1) {
                    if (uVar12 - 0x1a < 0x19) {
                      iVar3 = 1;
                    }
                    else if (uVar12 - 0x33 < 0x1e) {
                      iVar3 = 2;
                    }
                    else if (uVar12 - 0x51 < 0x14) {
                      iVar3 = 3;
                    }
                    break;
                  }
                  iVar17 = iVar17 + 1;
                  iVar3 = 0;
                  if (iVar17 == 4) goto LAB_0c576d3a;
                }
              }
              iVar17 = iVar17 + 1;
            } while (iVar17 != 4);
LAB_0c576d3a:
            uVar8 = (undefined1)iVar3;
            iVar11 = *(int *)(unaff_r7 + 0x18);
            iVar15 = *(int *)(unaff_r7 + 0x10);
          }
          else {
            if (uVar4 < uVar19) goto LAB_0c577550;
            if (uVar4 < uVar7) goto LAB_0c577532;
            if (uVar4 != 0) {
              iVar3 = 3;
              goto LAB_0c576d0a;
            }
            uVar8 = 4;
          }
          FUN_0c130d20(6,0x2cbdc440,0x2cbdc434,0x2cd384a4);
          iVar3 = *(int *)(unaff_r7 + 0x1c);
          iVar11 = iVar11 + 1;
          *(undefined1 *)(iVar15 + 5) = uVar8;
          iVar15 = iVar15 + 0xc;
          if (iVar3 < iVar11) goto code_r0x0c576d64;
          uVar2 = *(undefined4 *)(unaff_r7 + 0x28);
          *(int *)(unaff_r7 + 0x14) = iVar11;
        } while( true );
      }
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      goto LAB_0c576b14;
    }
  }
  FUN_0c130d20(6,0x2cb91a9c,0x2cbdc434,0x2cd3850c);
LAB_0c5767b4:
  puVar16 = *(undefined4 **)(unaff_r7 + 0x2c);
  uVar5 = *puVar16;
  uVar2 = Keyboard(0x2010cf28);
  *(undefined2 *)(unaff_r7 + 0x48) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x4a) = 0xff;
  func_0x0c4c90d8(uVar5,uVar2,*(undefined4 *)(unaff_r7 + 0x48),0x2cb417c4);
  uVar5 = *puVar16;
  uVar2 = Keyboard(0x2010ced4);
  *(undefined2 *)(unaff_r7 + 0x4c) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x4e) = 0xff;
  func_0x0c4c90d8(uVar5,uVar2,*(undefined4 *)(unaff_r7 + 0x4c),0x2cb417c4);
LAB_0c5767fa:
  uVar2 = *(undefined4 *)(unaff_r7 + 0x24);
  FUN_0c131664(uVar2);
  iVar3 = FUN_0c134990(uVar2);
  FUN_0c134990(uVar2);
  if (iRam2011d3bc != 0) {
    func_0x0c4c8de8();
  }
  iRam2011d3bc = 0;
  iRam2011d3bc = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x38));
  FUN_0c3ff898(iRam2011d3bc,0x2010d000,0xff,0);
  *(undefined1 *)(unaff_r7 + 0x5a) = 0x23;
  *(undefined2 *)(unaff_r7 + 0x58) = 0x7e72;
  func_0x0c4c8a70(iRam2011d3bc,*(undefined4 *)(unaff_r7 + 0x58),0);
  func_0x0c4c8d60(iRam2011d3bc,0x2cbd256c,*(undefined4 *)(iVar3 + 8));
  iVar10 = FUN_0c3fb834();
  if (iVar10 != 0) {
    func_0x0c4c9160(iRam2011d3bc,0,0);
  }
  func_0x0c4c9188(iRam2011d3bc,6,0xffffffec,0xffffffee);
  if (iRam2011d3b8 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011d3b8 = 0;
  iRam2011d3b8 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x38));
  FUN_0c3ff898(iRam2011d3b8,0x2010d000,0xff,0);
  *(undefined1 *)(unaff_r7 + 0x62) = 0x23;
  *(undefined2 *)(unaff_r7 + 0x60) = 0x7e72;
  func_0x0c4c8a70(iRam2011d3b8,*(undefined4 *)(unaff_r7 + 0x60),0);
  func_0x0c4c8d60(iRam2011d3b8,0x2cbd256c,*(int *)(iVar3 + 8) + -6);
  iVar10 = FUN_0c3fb834();
  if (iVar10 != 0) {
    func_0x0c4c9160(iRam2011d3b8,0,0);
  }
  func_0x0c4c9188(iRam2011d3b8,4,0x14,0xffffffee);
  if (*(int *)(iVar3 + 8) < 6) {
    func_0x0c4c9490(iRam2011d3b8,0x2cb8c080);
    func_0x0c4c9490(iRam2011d3bc,0x2cbdafd4);
  }
  FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x5c));
  return;
code_r0x0c576d64:
  iVar3 = *(int *)(unaff_r7 + 4);
  if (*(int *)(unaff_r7 + 0x14) < *(int *)(unaff_r7 + 0x20)) {
LAB_0c576b14:
    iVar10 = *(int *)(unaff_r7 + 0x20);
    iVar3 = unaff_r11 + (iVar11 - iVar3) * 0xc;
    do {
      iVar15 = FUN_0c3ff4a4();
      if (iVar15 == 0) {
        *(int *)(unaff_r7 + 0x1c) = iVar10;
        *(int *)(unaff_r7 + 0x3c) = iVar11;
        uVar2 = *(undefined4 *)(unaff_r7 + 0x28);
        *(int *)(unaff_r7 + 0x20) = iVar11 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar3;
        iVar3 = 0;
        uVar12 = 0;
        uVar4 = 0;
        iVar15 = 0;
        do {
          iVar10 = *(int *)(unaff_r7 + 0x20);
          uVar19 = 0;
          iVar11 = *(int *)(unaff_r7 + 0x34);
          *(int *)(unaff_r7 + 0x28) = iVar3;
          uVar5 = uVar2;
          do {
            while ((1 << (uVar19 & 0xff) & *(uint *)(iVar11 + (iVar10 + iVar3 + 10) * 4 + 4)) == 0)
            {
              uVar19 = uVar19 + 1;
              uVar2 = uVar5;
              if (uVar19 == 0x20) goto LAB_0c576bca;
            }
            iVar15 = iVar15 + (uVar12 + uVar19 & 0xff);
            uVar19 = uVar19 + 1;
            FUN_0c130d20(6,0x2cbdc410,0x2cbdc434,0x2cd384fc);
            uVar4 = uVar4 + 1;
            uVar5 = 1;
            uVar2 = 1;
          } while (uVar19 != 0x20);
LAB_0c576bca:
          iVar3 = *(int *)(unaff_r7 + 0x28) + 1;
          uVar12 = uVar12 + 0x20 & 0xff;
        } while (iVar3 != 4);
        iVar10 = *(int *)(unaff_r7 + 0x1c);
        iVar11 = *(int *)(unaff_r7 + 0x3c);
        iVar3 = *(int *)(unaff_r7 + 0x18);
        *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
        if (uVar4 != 0) {
          uVar4 = iVar15 / (int)uVar4 & 0xff;
        }
      }
      else {
        uVar4 = 0x19;
        *(int *)(unaff_r7 + 0x28) = iVar15;
      }
      *(char *)(iVar3 + 0x4c) = (char)uVar4;
      FUN_0c130d20(6,0x2cbdc454,0x2cbdc434,0x2cd384e0);
      *(undefined4 *)(iVar3 + 0x50) = 0;
      FUN_0c130d20(6,0x2cbdc454,0x2cbdc434,0x2cd384a4);
      *(undefined1 *)(iVar3 + 0x4d) = 4;
      iVar3 = iVar3 + 0xc;
      bVar1 = iVar11 < iVar10;
      iVar11 = iVar11 + 1;
    } while (bVar1);
  }
  iVar3 = *(int *)(unaff_r7 + 0x28);
  FUN_0c130d20(6,0x2cb91a9c,0x2cbdc434,0x2cd3850c);
  if (iVar3 != 0) {
    bVar14 = *(byte *)(*(int *)(unaff_r7 + 0x5c) + 0x10);
    FUN_0c130d20(6,0x2cbdca98,0x2cbdc434,0x2cd3850c);
    *(undefined2 *)(unaff_r7 + 0x68) = 0xdcc7;
    *(undefined1 *)(unaff_r7 + 0x6a) = 0;
    if (bVar14 < 0x1a) {
      puVar16 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar5 = *puVar16;
      uVar2 = Keyboard(0x2010cf28);
      *(undefined2 *)(unaff_r7 + 0x50) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x52) = 0xff;
      func_0x0c4c90d8(uVar5,uVar2,*(undefined4 *)(unaff_r7 + 0x50),0x2cbbd668);
      uVar5 = *puVar16;
      uVar2 = Keyboard(0x2010ced4);
      FUN_0c125c38(0x2cbdc614);
    }
    else {
      puVar16 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar2 = *puVar16;
      if (bVar14 < 0x33) {
        *(undefined2 *)(unaff_r7 + 0x68) = 0xfa13;
        *(undefined1 *)(unaff_r7 + 0x6a) = 0xb4;
        uVar5 = Keyboard(0x2010cf28);
        *(undefined2 *)(unaff_r7 + 0x50) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x52) = 0xff;
        func_0x0c4c90d8(uVar2,uVar5,*(undefined4 *)(unaff_r7 + 0x50),0x2cbbd668);
        uVar5 = *puVar16;
        uVar2 = Keyboard(0x2010ced4);
        FUN_0c125c38(0x2cbdb898);
      }
      else if (bVar14 < 0x51) {
        *(undefined2 *)(unaff_r7 + 0x68) = 0xbb00;
        *(undefined1 *)(unaff_r7 + 0x6a) = 0xff;
        uVar5 = Keyboard(0x2010cf28);
        *(undefined1 *)(unaff_r7 + 0x52) = 0xff;
        *(undefined2 *)(unaff_r7 + 0x50) = 0xffff;
        func_0x0c4c90d8(uVar2,uVar5,*(undefined4 *)(unaff_r7 + 0x50),0x2cbbd668);
        uVar5 = **(undefined4 **)(unaff_r7 + 0x2c);
        uVar2 = Keyboard(0x2010ced4);
        FUN_0c125c38(0x2cbdb8a8);
      }
      else {
        *(undefined2 *)(unaff_r7 + 0x68) = 0x8a05;
        *(undefined1 *)(unaff_r7 + 0x6a) = 0xff;
        uVar5 = Keyboard(0x2010cf28);
        *(undefined1 *)(unaff_r7 + 0x52) = 0xff;
        *(undefined2 *)(unaff_r7 + 0x50) = 0xffff;
        func_0x0c4c90d8(uVar2,uVar5,*(undefined4 *)(unaff_r7 + 0x50),0x2cbbd668);
        uVar5 = **(undefined4 **)(unaff_r7 + 0x2c);
        uVar2 = Keyboard(0x2010ced4);
        FUN_0c125c38(0x2cbdb8bc);
      }
    }
    func_0x0c4c90d8(uVar5,uVar2,*(undefined4 *)(unaff_r7 + 0x68),0x2cb4c0ac);
    uVar12 = *(byte *)(unaff_r11 + 4) - 1;
    uVar4 = uVar12;
    if (uVar12 < 100) {
      uVar4 = 1;
    }
    if (99 < uVar12) {
      uVar4 = 0;
    }
    if (*(byte *)(unaff_r11 + 0x10) - 1 < 100) {
      uVar4 = uVar4 + 1;
    }
    uVar12 = *(byte *)(unaff_r11 + 0x1c) - 1;
    if (uVar12 < 100) {
      uVar4 = uVar4 + 1;
    }
    uVar19 = *(byte *)(unaff_r11 + 0x28) - 1;
    if (uVar12 < 100) {
      uVar4 = uVar4 & 0xff;
    }
    if (uVar19 < 100) {
      uVar4 = uVar4 + 1;
    }
    uVar12 = *(byte *)(unaff_r11 + 0x34) - 1;
    if (uVar19 < 100) {
      uVar4 = uVar4 & 0xff;
    }
    if (uVar12 < 100) {
      uVar4 = uVar4 + 1;
    }
    uVar19 = *(byte *)(unaff_r11 + 0x40) - 1;
    if (uVar12 < 100) {
      uVar4 = uVar4 & 0xff;
    }
    if (uVar19 < 100) {
      uVar4 = uVar4 + 1;
    }
    if (uVar19 < 100) {
      uVar4 = uVar4 & 0xff;
    }
    uVar2 = **(undefined4 **)(unaff_r7 + 0x30);
    if (*(byte *)(unaff_r11 + 0x4c) - 1 < 100) {
      uVar4 = uVar4 + 1 & 0xff;
      FUN_0c130d20(6,0x2cbdc47c,0x2cbdc434,0x2cd38490);
      if (*(byte *)(unaff_r11 + 4) - 1 < 100) {
LAB_0c5772e8:
        if ((*(int *)(unaff_r11 + 8) != 0) && (*(byte *)(unaff_r11 + 5) < 4)) {
          fRam2011d30c = (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 5) * 0x10 + 0x6d);
          iVar3 = 1;
          uRam2011d308 = 0x422c0000;
          goto LAB_0c577312;
        }
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
        bVar14 = *(byte *)(unaff_r11 + 0x10);
      }
      else {
        bVar14 = *(byte *)(unaff_r11 + 0x10);
      }
      iVar3 = 0;
      if (bVar14 - 1 < 100) {
LAB_0c576e90:
        if ((*(int *)(unaff_r11 + 0x14) == 0) || (3 < *(byte *)(unaff_r11 + 0x11))) {
          FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
        }
        else {
          *(float *)(iVar3 * 8 + 0x2011d30c) =
               (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x11) * 0x10 + 0x6d);
          *(undefined4 *)(iVar3 * 8 + 0x2011d308) = 0x42a60000;
          iVar3 = iVar3 + 1;
        }
      }
LAB_0c576ec2:
      if (*(byte *)(unaff_r11 + 0x1c) - 1 < 100) {
        iVar10 = iVar3;
        if ((int)uVar4 <= iVar3) goto LAB_0c577290;
        if ((*(int *)(unaff_r11 + 0x20) == 0) || (3 < *(byte *)(unaff_r11 + 0x1d))) {
          FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
        }
        else {
          *(float *)(iVar3 * 8 + 0x2011d30c) =
               (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x1d) * 0x10 + 0x6d);
          *(undefined4 *)(iVar3 * 8 + 0x2011d308) = 0x42f60000;
          iVar3 = iVar3 + 1;
        }
      }
LAB_0c576f04:
      if (99 < *(byte *)(unaff_r11 + 0x28) - 1) goto LAB_0c576f94;
      if (iVar3 < (int)uVar4) {
        if ((*(int *)(unaff_r11 + 0x2c) == 0) || (3 < *(byte *)(unaff_r11 + 0x29))) {
          FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
        }
        else {
          *(float *)(iVar3 * 8 + 0x2011d30c) =
               (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x29) * 0x10 + 0x6d);
          *(undefined4 *)(iVar3 * 8 + 0x2011d308) = 0x43230000;
          iVar3 = iVar3 + 1;
        }
        goto LAB_0c576f94;
      }
LAB_0c57729c:
      if (*(byte *)(unaff_r11 + 0x34) - 1 < 100) goto LAB_0c5772a8;
LAB_0c576fd6:
      if (99 < *(byte *)(unaff_r11 + 0x40) - 1) goto LAB_0c577016;
      if (iVar3 < (int)uVar4) {
        if ((*(int *)(unaff_r11 + 0x44) == 0) || (3 < *(byte *)(unaff_r11 + 0x41))) {
          FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
        }
        else {
          *(float *)(iVar3 * 8 + 0x2011d30c) =
               (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x41) * 0x10 + 0x6d);
          *(undefined4 *)(iVar3 * 8 + 0x2011d308) = 0x43730000;
          iVar3 = iVar3 + 1;
        }
        goto LAB_0c577016;
      }
    }
    else {
      FUN_0c130d20(6,0x2cbdc47c,0x2cbdc434,0x2cd38490);
      if (99 < *(byte *)(unaff_r11 + 4) - 1) {
        iVar3 = 0;
LAB_0c577312:
        if (99 < *(byte *)(unaff_r11 + 0x10) - 1) goto LAB_0c576ec2;
        if (iVar3 < (int)uVar4) goto LAB_0c576e90;
        iVar10 = iVar3;
        if (*(byte *)(unaff_r11 + 0x1c) - 1 < 100) goto LAB_0c577290;
        goto LAB_0c576f04;
      }
      if (uVar4 != 0) goto LAB_0c5772e8;
      iVar3 = 0;
      iVar10 = 0;
      if (99 < *(byte *)(unaff_r11 + 0x1c) - 1) goto LAB_0c576f04;
LAB_0c577290:
      iVar3 = iVar10;
      if (*(byte *)(unaff_r11 + 0x28) - 1 < 100) goto LAB_0c57729c;
LAB_0c576f94:
      if (99 < *(byte *)(unaff_r11 + 0x34) - 1) goto LAB_0c576fd6;
      if (iVar3 < (int)uVar4) {
        if ((*(int *)(unaff_r11 + 0x38) == 0) || (3 < *(byte *)(unaff_r11 + 0x35))) {
          FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
        }
        else {
          *(float *)(iVar3 * 8 + 0x2011d30c) =
               (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x35) * 0x10 + 0x6d);
          *(undefined4 *)(iVar3 * 8 + 0x2011d308) = 0x434b0000;
          iVar3 = iVar3 + 1;
        }
        goto LAB_0c576fd6;
      }
LAB_0c5772a8:
      if (*(byte *)(unaff_r11 + 0x40) - 1 < 100) goto LAB_0c577054;
LAB_0c577016:
      if ((*(byte *)(unaff_r11 + 0x4c) - 1 < 100) && (iVar3 < (int)uVar4)) {
        if ((*(int *)(unaff_r11 + 0x50) == 0) || (3 < *(byte *)(unaff_r11 + 0x4d))) {
          FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
        }
        else {
          *(float *)(iVar3 * 8 + 0x2011d30c) =
               (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x4d) * 0x10 + 0x6d);
          *(undefined4 *)(iVar3 * 8 + 0x2011d308) = 0x438d8000;
        }
      }
    }
LAB_0c577054:
    uVar5 = func_0x0c4c7e80(uVar2);
    func_0x0c4c8238(uVar5,0x2011d308,uVar4);
    func_0x0c4c8f10(uVar5,2,0);
    *(undefined2 *)(unaff_r7 + 0x54) = 0x6b64;
    *(undefined1 *)(unaff_r7 + 0x56) = 0x4d;
    func_0x0c4c8ed0(uVar5,*(undefined4 *)(unaff_r7 + 0x54),0);
    if (*(byte *)(unaff_r11 + 0x4c) - 1 < 100) {
      uVar5 = func_0x0c4c8d58(uVar2,0);
      if ((*(int *)(unaff_r11 + 0x50) == 0) || (3 < *(byte *)(unaff_r11 + 0x4d))) {
        FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
      }
      else {
        func_0x0c4c7fa0();
        func_0x0c4c9188(uVar5,1,0x10b,(uint)*(byte *)(unaff_r11 + 0x4d) * 0x10 + 0x5d);
      }
    }
    if (*(byte *)(unaff_r11 + 0x40) - 1 < 100) {
      uVar5 = func_0x0c4c8d58(uVar2,0);
      if ((*(int *)(unaff_r11 + 0x44) == 0) || (3 < *(byte *)(unaff_r11 + 0x41))) {
        FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
      }
      else {
        func_0x0c4c7fa0();
        func_0x0c4c9188(uVar5,1,0xe3,(uint)*(byte *)(unaff_r11 + 0x41) * 0x10 + 0x5d);
      }
    }
    if (*(byte *)(unaff_r11 + 0x34) - 1 < 100) {
      uVar5 = func_0x0c4c8d58(uVar2,0);
      if ((*(int *)(unaff_r11 + 0x38) == 0) || (3 < *(byte *)(unaff_r11 + 0x35))) {
        FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
      }
      else {
        func_0x0c4c7fa0();
        func_0x0c4c9188(uVar5,1,0xbb,(uint)*(byte *)(unaff_r11 + 0x35) * 0x10 + 0x5d);
      }
    }
    if (*(byte *)(unaff_r11 + 0x28) - 1 < 100) {
      uVar5 = func_0x0c4c8d58(uVar2,0);
      if ((*(int *)(unaff_r11 + 0x2c) == 0) || (3 < *(byte *)(unaff_r11 + 0x29))) {
        FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
      }
      else {
        func_0x0c4c7fa0();
        func_0x0c4c9188(uVar5,1,0x93,(uint)*(byte *)(unaff_r11 + 0x29) * 0x10 + 0x5d);
      }
    }
    if (*(byte *)(unaff_r11 + 0x1c) - 1 < 100) {
      uVar5 = func_0x0c4c8d58(uVar2,0);
      if ((*(int *)(unaff_r11 + 0x20) == 0) || (3 < *(byte *)(unaff_r11 + 0x1d))) {
        FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
      }
      else {
        func_0x0c4c7fa0();
        func_0x0c4c9188(uVar5,1,0x6b,(uint)*(byte *)(unaff_r11 + 0x1d) * 0x10 + 0x5d);
      }
    }
    if (*(byte *)(unaff_r11 + 0x10) - 1 < 100) {
      uVar5 = func_0x0c4c8d58(uVar2,0);
      if ((*(int *)(unaff_r11 + 0x14) == 0) || (3 < *(byte *)(unaff_r11 + 0x11))) {
        FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
      }
      else {
        func_0x0c4c7fa0();
        func_0x0c4c9188(uVar5,1,0x43,(uint)*(byte *)(unaff_r11 + 0x11) * 0x10 + 0x5d);
      }
    }
    if (*(byte *)(unaff_r11 + 4) - 1 < 100) {
      uVar2 = func_0x0c4c8d58(uVar2,0);
      if ((*(int *)(unaff_r11 + 8) == 0) || (3 < *(byte *)(unaff_r11 + 5))) {
        FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
      }
      else {
        func_0x0c4c7fa0();
        func_0x0c4c9188(uVar2,1,0x1b,(uint)*(byte *)(unaff_r11 + 5) * 0x10 + 0x5d);
      }
    }
    goto LAB_0c5767fa;
  }
  goto LAB_0c5767b4;
}


