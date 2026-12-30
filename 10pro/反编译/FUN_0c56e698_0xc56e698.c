// FUN_0c56e698 @ 0xc56e698  (thumb)

void FUN_0c56e698(void)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  float *pfVar5;
  bool bVar6;
  undefined2 uVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar14;
  int iVar15;
  
  func_0x0c4c8e78();
  iVar9 = *unaff_r5;
  *(undefined2 *)(unaff_r7 + 0x10) = 0x6666;
  *(undefined1 *)(unaff_r7 + 0x12) = 0x66;
  func_0x0c4c8a70(*(undefined4 *)(iVar9 + 0x14),*(undefined4 *)(unaff_r7 + 0x10),0);
  iVar9 = *unaff_r5;
  uVar2 = func_0x0c4c8f30(*(undefined4 *)(iVar9 + 4));
  *(undefined4 *)(iVar9 + 0x18) = uVar2;
  func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + 0x18),1,0x89,0xc5);
  func_0x0c4c8d60(*(undefined4 *)(*unaff_r5 + 0x18),0x2cbd256c,*(int *)(unaff_r6 + 8) + -3);
  iVar9 = FUN_0c3fb834();
  if (iVar9 != 0) {
    func_0x0c4c9160(*(undefined4 *)(*unaff_r5 + 0x18),0);
  }
  uVar12 = *(undefined4 *)(*unaff_r5 + 0x18);
  uVar2 = Keyboard(0x2010ce38);
  func_0x0c4c8e78(uVar12,uVar2,0);
  iVar9 = *unaff_r5;
  *(undefined2 *)(unaff_r7 + 0x14) = 0x6666;
  *(undefined1 *)(unaff_r7 + 0x16) = 0x66;
  func_0x0c4c8a70(*(undefined4 *)(iVar9 + 0x18),*(undefined4 *)(unaff_r7 + 0x14),0);
  iVar9 = *unaff_r5;
  uVar2 = func_0x0c4c8f30(*(undefined4 *)(iVar9 + 4));
  *(undefined4 *)(iVar9 + 0x1c) = uVar2;
  func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + 0x1c),1,0x10a,0xc5);
  func_0x0c4c8d60(*(undefined4 *)(*unaff_r5 + 0x1c),0x2cbd256c,*(undefined4 *)(unaff_r6 + 8));
  iVar9 = FUN_0c3fb834();
  if (iVar9 != 0) {
    func_0x0c4c9160(*(undefined4 *)(*unaff_r5 + 0x1c),0);
  }
  uVar12 = *(undefined4 *)(*unaff_r5 + 0x1c);
  uVar2 = Keyboard(0x2010ce38);
  func_0x0c4c8e78(uVar12,uVar2,0);
  iVar9 = *unaff_r5;
  *(undefined2 *)(unaff_r7 + 0x18) = 0x6666;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0x66;
  func_0x0c4c8a70(*(undefined4 *)(iVar9 + 0x1c),*(undefined4 *)(unaff_r7 + 0x18),0);
  if (*(int *)(unaff_r6 + 8) < 6) {
    func_0x0c4c9490(*(undefined4 *)(*unaff_r5 + 0x14),0x2cb8c080);
    func_0x0c4c9490(*(undefined4 *)(*unaff_r5 + 0x18),0x2cbdafcc);
    func_0x0c4c9490(*(undefined4 *)(*unaff_r5 + 0x1c),0x2cbdafd4);
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    iVar9 = FUN_0c3ff4a4();
    if (iVar9 != 0) goto LAB_0c56e780;
LAB_0c56ebfc:
    iVar10 = iRam2011d1a4;
    if (cRam2011d1a8 == '\0') goto LAB_0c56eea6;
    if (iRam2011d1a0 < 1) {
      iVar9 = *(int *)(unaff_r7 + 0x1c);
    }
    else {
      if (iRam2011d1a4 != 0) {
        iVar9 = report_screen_on_count_power_event(0x32c);
        *(int *)(unaff_r7 + 0x1c) = iVar9;
        if (iVar9 == 0) {
          FUN_0c130d20(3,0x2cbdafdc,0x2cbdac74,0x2cd37f08);
          goto LAB_0c56eea6;
        }
        func_0x0c4c8db0(iVar9,iVar10,0x32c);
        iVar10 = *(int *)(iVar9 + 0x14);
        goto joined_r0x0c56ec3e;
      }
LAB_0c56eea6:
      iVar10 = FUN_0c5fbcf8(unaff_r7 + 0x1c);
      iVar9 = *(int *)(unaff_r7 + 0x1c);
      if (0 < iVar10) goto LAB_0c56e914;
    }
    if (iVar9 == 0) goto LAB_0c56ec48;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    iVar9 = FUN_0c3ff4a4();
    if (iVar9 == 0) goto LAB_0c56ebfc;
LAB_0c56e780:
    bVar6 = false;
    iVar9 = *(int *)(unaff_r7 + 0x1c);
    if (iVar9 == 0) {
      iVar9 = async_complete_screen_state_change(0x32c,1);
      *(int *)(unaff_r7 + 0x1c) = iVar9;
      if (iVar9 == 0) {
        FUN_0c130d20(3,0x2cbdb004,0x2cbdac74,0x2cd37f08);
        return;
      }
      bVar6 = true;
      *(undefined4 *)(iVar9 + 0x14) = 1;
      *(undefined1 *)(iVar9 + 0x13) = 0x19;
    }
    *(undefined1 *)(iVar9 + 0x1ad) = 0;
    *(undefined1 *)(iVar9 + 0x1ac) = 10;
    *(undefined1 *)(iVar9 + 0x1ae) = 0;
    *(undefined1 *)(iVar9 + 0x1af) = 0;
    *(undefined1 *)(iVar9 + 0x1bc) = 10;
    *(undefined1 *)(iVar9 + 0x1bd) = 0;
    *(undefined1 *)(iVar9 + 0x1be) = 0;
    *(undefined1 *)(iVar9 + 0x1bf) = 0;
    *(undefined1 *)(iVar9 + 0x1cc) = 10;
    *(undefined1 *)(iVar9 + 0x1cd) = 0;
    *(undefined1 *)(iVar9 + 0x1ce) = 0;
    *(undefined1 *)(iVar9 + 0x1cf) = 0;
    *(undefined1 *)(iVar9 + 0x1dc) = 10;
    *(undefined1 *)(iVar9 + 0x1dd) = 0;
    *(undefined1 *)(iVar9 + 0x1de) = 0;
    *(undefined1 *)(iVar9 + 0x1df) = 0;
    *(undefined1 *)(iVar9 + 0x1ec) = 10;
    *(undefined1 *)(iVar9 + 0x1ed) = 0;
    *(undefined1 *)(iVar9 + 0x1ee) = 0;
    *(undefined1 *)(iVar9 + 0x1ef) = 0;
    *(undefined1 *)(iVar9 + 0x1fc) = 10;
    *(undefined1 *)(iVar9 + 0x1fd) = 0;
    *(undefined1 *)(iVar9 + 0x1fe) = 0;
    *(undefined1 *)(iVar9 + 0x1ff) = 0;
    *(undefined1 *)(iVar9 + 0x20c) = 10;
    *(undefined1 *)(iVar9 + 0x20d) = 0;
    *(undefined1 *)(iVar9 + 0x20e) = 0;
    *(undefined1 *)(iVar9 + 0x20f) = 0;
    *(undefined1 *)(iVar9 + 0x21c) = 10;
    *(undefined1 *)(iVar9 + 0x21d) = 0;
    *(undefined1 *)(iVar9 + 0x21e) = 0;
    *(undefined1 *)(iVar9 + 0x21f) = 0;
    *(undefined1 *)(iVar9 + 0x22c) = 10;
    *(undefined1 *)(iVar9 + 0x22d) = 0;
    *(undefined1 *)(iVar9 + 0x22e) = 0;
    *(undefined1 *)(iVar9 + 0x22f) = 0;
    *(undefined1 *)(iVar9 + 0x23c) = 10;
    *(undefined1 *)(iVar9 + 0x23d) = 0;
    *(undefined1 *)(iVar9 + 0x23e) = 0;
    *(undefined1 *)(iVar9 + 0x23f) = 0;
    *(undefined1 *)(iVar9 + 0x24c) = 10;
    *(undefined1 *)(iVar9 + 0x24d) = 0;
    *(undefined1 *)(iVar9 + 0x24e) = 0;
    *(undefined1 *)(iVar9 + 0x24f) = 0;
    *(undefined1 *)(iVar9 + 0x25c) = 10;
    *(undefined1 *)(iVar9 + 0x25d) = 0;
    *(undefined1 *)(iVar9 + 0x25e) = 0;
    *(undefined1 *)(iVar9 + 0x25f) = 0;
    *(undefined1 *)(iVar9 + 0x270) = 10;
    *(undefined1 *)(iVar9 + 0x271) = 0;
    *(undefined1 *)(iVar9 + 0x272) = 0;
    *(undefined1 *)(iVar9 + 0x273) = 0;
    *(undefined1 *)(iVar9 + 0x280) = 10;
    *(undefined1 *)(iVar9 + 0x281) = 0;
    *(undefined1 *)(iVar9 + 0x282) = 0;
    *(undefined1 *)(iVar9 + 0x283) = 0;
    *(undefined1 *)(iVar9 + 0x290) = 10;
    *(undefined1 *)(iVar9 + 0x291) = 0;
    *(undefined1 *)(iVar9 + 0x292) = 0;
    *(undefined1 *)(iVar9 + 0x293) = 0;
    *(undefined1 *)(iVar9 + 0x2a0) = 10;
    *(undefined1 *)(iVar9 + 0x2a1) = 0;
    *(undefined1 *)(iVar9 + 0x2a2) = 0;
    *(undefined1 *)(iVar9 + 0x2a3) = 0;
    *(undefined1 *)(iVar9 + 0x2b0) = 10;
    *(undefined1 *)(iVar9 + 0x2b1) = 0;
    *(undefined1 *)(iVar9 + 0x2b2) = 0;
    *(undefined1 *)(iVar9 + 0x2b3) = 0;
    *(undefined1 *)(iVar9 + 0x2c0) = 10;
    *(undefined1 *)(iVar9 + 0x2c1) = 0;
    *(undefined1 *)(iVar9 + 0x2c2) = 0;
    *(undefined1 *)(iVar9 + 0x2c3) = 0;
    *(undefined1 *)(iVar9 + 0x2d0) = 10;
    *(undefined1 *)(iVar9 + 0x2d1) = 0;
    *(undefined1 *)(iVar9 + 0x2d2) = 0;
    *(undefined1 *)(iVar9 + 0x2d3) = 0;
    *(undefined1 *)(iVar9 + 0x2e0) = 10;
    *(undefined1 *)(iVar9 + 0x2e1) = 0;
    *(undefined1 *)(iVar9 + 0x2e2) = 0;
    *(undefined1 *)(iVar9 + 0x2e3) = 0;
    *(undefined1 *)(iVar9 + 0x2ec) = 10;
    *(undefined1 *)(iVar9 + 0x2ed) = 0;
    *(undefined1 *)(iVar9 + 0x2ee) = 0;
    *(undefined1 *)(iVar9 + 0x2ef) = 0;
    *(undefined1 *)(iVar9 + 0x300) = 10;
    *(undefined1 *)(iVar9 + 0x301) = 0;
    *(undefined1 *)(iVar9 + 0x302) = 0;
    *(undefined1 *)(iVar9 + 0x303) = 0;
    *(undefined1 *)(iVar9 + 0x310) = 10;
    *(undefined1 *)(iVar9 + 0x311) = 0;
    *(undefined1 *)(iVar9 + 0x312) = 0;
    *(undefined1 *)(iVar9 + 0x313) = 0;
    *(undefined1 *)(iVar9 + 0x31c) = 10;
    *(undefined1 *)(iVar9 + 0x31d) = 0;
    *(undefined1 *)(iVar9 + 0x31e) = 0;
    *(undefined1 *)(iVar9 + 799) = 0;
    if (bVar6) {
LAB_0c56e914:
      iVar10 = *(int *)(iVar9 + 0x14);
joined_r0x0c56ec3e:
      if (iVar10 != 0) {
        iVar10 = *(int *)(unaff_r6 + 8);
        iVar9 = iVar10;
        if (5 < iVar10) {
          iVar9 = 6;
        }
        FUN_0c130d20(6,0x2cbdb044,0x2cbdac74,0x2cd37f08);
        if (iVar9 + 1 < 1) {
          uVar2 = func_0x0c4c8d58(*(undefined4 *)(*unaff_r5 + 4),0);
          func_0x0c4c7fa0(uVar2,0x2cbdb060);
          func_0x0c4c8ef0(uVar2,*(undefined4 *)(*unaff_r5 + 4),1,4);
        }
        else {
          iVar10 = iVar10 - iVar9;
          iVar15 = 6;
          iVar13 = 0;
          iVar14 = iVar10;
          do {
            uVar3 = FUN_0c56e3e8(*(undefined4 *)(unaff_r7 + 0x1c),iVar14);
            iVar14 = iVar14 + 1;
            if (uVar3 < 4) {
              iVar11 = *unaff_r5 + iVar13 * 8;
              *(int *)(iVar11 + 0x24) = iVar15;
              *(uint *)(iVar11 + 0x28) = uVar3 * 0x19 + 0x59;
              iVar13 = iVar13 + 1;
            }
            iVar15 = iVar15 + 0x2f;
          } while (iVar14 != iVar9 + 1 + iVar10);
          uVar2 = func_0x0c4c8d58(*(undefined4 *)(*unaff_r5 + 4),0);
          func_0x0c4c7fa0(uVar2,0x2cbdb060);
          func_0x0c4c8ef0(uVar2,*(undefined4 *)(*unaff_r5 + 4),1,4);
          if (1 < iVar13) {
            pfVar5 = (float *)func_0x0c4c7a40(iVar13 << 3);
            func_0x0c4c9520(pfVar5,0,iVar13 << 3);
            iVar14 = *unaff_r5;
            *pfVar5 = (float)(longlong)(*(int *)(iVar14 + 0x24) + 0xc);
            pfVar5[1] = (float)(longlong)(*(int *)(iVar14 + 0x28) + -0x4c);
            pfVar5[2] = (float)(longlong)(*(int *)(iVar14 + 0x2c) + 0xc);
            pfVar5[3] = (float)(longlong)(*(int *)(iVar14 + 0x30) + -0x4c);
            if (iVar13 != 2) {
              pfVar5[4] = (float)(longlong)(*(int *)(iVar14 + 0x34) + 0xc);
              pfVar5[5] = (float)(longlong)(*(int *)(iVar14 + 0x38) + -0x4c);
              if (iVar13 != 3) {
                pfVar5[6] = (float)(longlong)(*(int *)(iVar14 + 0x3c) + 0xc);
                pfVar5[7] = (float)(longlong)(*(int *)(iVar14 + 0x40) + -0x4c);
                if (iVar13 != 4) {
                  pfVar5[8] = (float)(longlong)(*(int *)(iVar14 + 0x44) + 0xc);
                  pfVar5[9] = (float)(longlong)(*(int *)(iVar14 + 0x48) + -0x4c);
                  if (iVar13 != 5) {
                    pfVar5[10] = (float)(longlong)(*(int *)(iVar14 + 0x4c) + 0xc);
                    pfVar5[0xb] = (float)(longlong)(*(int *)(iVar14 + 0x50) + -0x4c);
                    if (iVar13 != 6) {
                      pfVar5[0xc] = (float)(longlong)(*(int *)(iVar14 + 0x54) + 0xc);
                      pfVar5[0xd] = (float)(longlong)(*(int *)(iVar14 + 0x58) + -0x4c);
                    }
                  }
                }
              }
            }
            uVar2 = FUN_0c567598(*(undefined4 *)(iVar14 + 4),pfVar5,iVar13,0x140);
            iVar13 = *unaff_r5;
            *(undefined4 *)(iVar14 + 0x100) = uVar2;
            if (*(int *)(iVar13 + 0x100) == 0) {
              FUN_0c130d20(3,0x2cbdb098,0x2cbd946c,0x2cd37f08);
              if (*(int *)(unaff_r7 + 0x1c) != 0) {
                aod_alarm_cb();
              }
              *(undefined4 *)(unaff_r7 + 0x1c) = 0;
              func_0x0c4c7aa8(pfVar5);
              return;
            }
            func_0x0c4c9188(*(int *)(iVar13 + 0x100),1,4,0x58);
            func_0x0c4c7aa8(pfVar5);
          }
          iVar13 = 0;
          iVar14 = 0;
          while( true ) {
            uVar3 = FUN_0c56e3e8(*(undefined4 *)(unaff_r7 + 0x1c),iVar13 + iVar10);
            if (uVar3 < 4) {
              uVar2 = *(undefined4 *)(*unaff_r5 + 4);
              *(int *)(unaff_r7 + 4) = *unaff_r5;
              uVar2 = func_0x0c4c8d58(uVar2,0);
              iVar15 = iVar13 + 0x16;
              *(undefined4 *)(*(int *)(unaff_r7 + 4) + iVar15 * 4 + 4) = uVar2;
              uVar2 = *(undefined4 *)(*unaff_r5 + iVar15 * 4 + 4);
              if (uVar3 == 0) {
                func_0x0c4c7fa0(uVar2,0x2cbdb0c4);
              }
              else if (uVar3 == 1) {
                func_0x0c4c7fa0(uVar2,0x2cbdb0f4);
              }
              else {
                if (uVar3 == 2) {
                  uVar12 = 0x2cbdb124;
                }
                else {
                  uVar12 = 0x2cbdb158;
                }
                func_0x0c4c7fa0(uVar2,uVar12);
              }
              iVar11 = *unaff_r5 + iVar14 * 8;
              func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + iVar15 * 4 + 4),1,
                              *(undefined4 *)(iVar11 + 0x24),*(undefined4 *)(iVar11 + 0x28));
              iVar14 = iVar14 + 1;
            }
            if (iVar9 == iVar13) break;
            iVar13 = iVar13 + 1;
          }
        }
        iVar9 = *unaff_r5;
        uVar2 = FUN_0c990c6c(*(undefined4 *)(iVar9 + 4));
        *(undefined4 *)(iVar9 + 0x20) = uVar2;
        iVar9 = FUN_0c3fb834();
        if (iVar9 != 0) {
          func_0x0c4c8420(*(undefined4 *)(*unaff_r5 + 0x20),0x148);
        }
        iVar10 = *unaff_r5;
        uVar2 = FUN_0c990c6c(*(undefined4 *)(iVar10 + 0x20));
        iVar9 = *(int *)(unaff_r7 + 0x1c);
        *(undefined4 *)(iVar10 + 0xf0) = uVar2;
        bVar1 = *(byte *)(iVar9 + 0x13);
        *(undefined2 *)(unaff_r7 + 0xc) = 0xdcc7;
        *(undefined1 *)(unaff_r7 + 0xe) = 0;
        if (bVar1 < 0x1a) {
          uVar2 = FUN_0c125c38(0x2cbdb18c);
          FUN_0c990c88(*(undefined4 *)(*unaff_r5 + 0xf0),0x2cbdb1a0);
        }
        else {
          if (bVar1 < 0x33) {
            uVar2 = FUN_0c125c38(0x2cbdb1d0);
            uVar7 = 0xe50b;
            uVar8 = 0xa3;
            uVar12 = 0x2cbdb1e4;
          }
          else if (bVar1 < 0x51) {
            uVar2 = FUN_0c125c38(0x2cbdb210);
            uVar7 = 0xbb00;
            uVar8 = 0xff;
            uVar12 = 0x2cbdb228;
          }
          else {
            uVar2 = FUN_0c125c38(0x2cbdb258);
            uVar7 = 0x8a05;
            uVar8 = 0xff;
            uVar12 = 0x2cbdb270;
          }
          uVar4 = *(undefined4 *)(*unaff_r5 + 0xf0);
          *(undefined2 *)(unaff_r7 + 0xc) = uVar7;
          *(undefined1 *)(unaff_r7 + 0xe) = uVar8;
          FUN_0c990c88(uVar4,uVar12);
        }
        func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + 0xf0),7,0);
        iVar9 = FUN_0c3fb834();
        if (iVar9 != 0) {
          func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + 0xf0),8,0xffffffc6,0);
        }
        iVar9 = *unaff_r5;
        uVar12 = func_0x0c4c8f30(*(undefined4 *)(iVar9 + 0x20));
        *(undefined4 *)(iVar9 + 0xf4) = uVar12;
        FUN_0c3ff898(*(undefined4 *)(*unaff_r5 + 0xf4),0x2010d1bc,0xff,0);
        func_0x0c4c8bf8(*(undefined4 *)(*unaff_r5 + 0xf4),0);
        func_0x0c4c8d60(*(undefined4 *)(*unaff_r5 + 0xf4),0x2cbbd668,
                        *(undefined1 *)(*(int *)(unaff_r7 + 0x1c) + 0x13));
        func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0xf4),*(undefined4 *)(*unaff_r5 + 0xf0),0x14,0);
        iVar9 = FUN_0c3fb834();
        if (iVar9 != 0) {
          func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0xf4),*(undefined4 *)(*unaff_r5 + 0xf0),0x11,0
                         );
        }
        func_0x0c4c8a70(*(undefined4 *)(*unaff_r5 + 0xf4),*(undefined4 *)(unaff_r7 + 0xc),0);
        iVar10 = *unaff_r5;
        uVar12 = func_0x0c4c8f30(*(undefined4 *)(iVar10 + 0x20));
        iVar9 = *unaff_r5;
        *(undefined4 *)(iVar10 + 0xf8) = uVar12;
        func_0x0c4c9318(*(undefined4 *)(iVar9 + 0xf8),0x8c,0);
        FUN_0c3ff898(*(undefined4 *)(*unaff_r5 + 0xf8),0x2010cf58,0xff,0);
        func_0x0c4c8bf8(*(undefined4 *)(*unaff_r5 + 0xf8),3);
        func_0x0c4c9490(*(undefined4 *)(*unaff_r5 + 0xf8),uVar2);
        func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0xf8),*(undefined4 *)(*unaff_r5 + 0xf4),0x14,10)
        ;
        iVar9 = FUN_0c3fb834();
        if (iVar9 != 0) {
          func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0xf8),*(undefined4 *)(*unaff_r5 + 0xf4),0x11,
                          0xfffffff6);
        }
        func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + 0x20),2,0,0xf8);
        iVar9 = *unaff_r5;
        uVar2 = func_0x0c4c8f30(*(undefined4 *)(iVar9 + 4));
        iVar10 = *unaff_r5;
        *(undefined4 *)(iVar9 + 0xfc) = uVar2;
        FUN_0c3ff898(*(undefined4 *)(iVar10 + 0xfc),0x2010ce5c,0xff,0);
        func_0x0c4c8830(*(undefined4 *)(*unaff_r5 + 0xfc),2,0);
        uVar12 = *(undefined4 *)(*unaff_r5 + 0xfc);
        uVar2 = FUN_0c125c38(0x2cbdb2a0);
        func_0x0c4c9490(uVar12,uVar2);
        func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0xfc),*(undefined4 *)(*unaff_r5 + 0x20),0xe,0);
        if (*(int *)(unaff_r7 + 0x1c) != 0) {
          aod_alarm_cb();
          return;
        }
        return;
      }
    }
  }
  aod_alarm_cb(iVar9);
LAB_0c56ec48:
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  FUN_0c130d20(3,0x2cbdb028,0x2cbdac74,0x2cd37f08);
  return;
}


