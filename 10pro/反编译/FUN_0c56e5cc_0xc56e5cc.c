// FUN_0c56e5cc @ 0xc56e5cc  (thumb)

void FUN_0c56e5cc(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_44 [16];
  int iStack_34;
  undefined1 auStack_30 [12];
  
  FUN_0c130d20(6,0x2cbdaf18,0x2cbdac74,0x2cd37f08);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbdaf34,0x2cbdac74,0x2cd37f08);
    return;
  }
  if (iRam2011d1b8 != 0) {
    func_0x0c4c7aa8();
    iRam2011d1b8 = 0;
  }
  iRam2011d1b8 = func_0x0c4c7a40(0x104);
  if (iRam2011d1b8 == 0) {
    FUN_0c130d20(3,0x2cbdaf60,0x2cbdac74,0x2cd37f08);
    return;
  }
  func_0x0c4c9520(iRam2011d1b8,0,0x104);
  uVar2 = FUN_0c125c38(0x2cbdaf84);
  iVar4 = iRam2011d1b8;
  uVar2 = FUN_0c566ddc(param_1,0x2cbdaf9c,uVar2);
  iVar3 = iRam2011d1b8;
  *(undefined4 *)(iVar4 + 4) = uVar2;
  uVar2 = func_0x0c4c86e0(*(undefined4 *)(iVar3 + 4),2);
  func_0x0c4c8628(uVar2,0x134,1);
  func_0x0c4c9188(uVar2,2,0,0x43);
  FUN_0c131664(auStack_30);
  iVar3 = FUN_0c134990(auStack_30);
  iVar4 = iRam2011d1b8;
  uVar2 = func_0x0c4c8f30(*(undefined4 *)(iRam2011d1b8 + 4));
  *(undefined4 *)(iVar4 + 0x14) = uVar2;
  func_0x0c4c9188(*(undefined4 *)(iRam2011d1b8 + 0x14),1,8,0xc5);
  func_0x0c4c8d60(*(undefined4 *)(iRam2011d1b8 + 0x14),0x2cbd256c,*(int *)(iVar3 + 8) + -6);
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    func_0x0c4c9160(*(undefined4 *)(iRam2011d1b8 + 0x14),0);
  }
  uVar10 = *(undefined4 *)(iRam2011d1b8 + 0x14);
  uVar2 = Keyboard(0x2010ce38);
  func_0x0c4c8e78(uVar10,uVar2,0);
  func_0x0c4c8a70(*(undefined4 *)(iRam2011d1b8 + 0x14),0x666666,0);
  iVar4 = iRam2011d1b8;
  uVar2 = func_0x0c4c8f30(*(undefined4 *)(iRam2011d1b8 + 4));
  *(undefined4 *)(iVar4 + 0x18) = uVar2;
  func_0x0c4c9188(*(undefined4 *)(iRam2011d1b8 + 0x18),1,0x89,0xc5);
  func_0x0c4c8d60(*(undefined4 *)(iRam2011d1b8 + 0x18),0x2cbd256c,*(int *)(iVar3 + 8) + -3);
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    func_0x0c4c9160(*(undefined4 *)(iRam2011d1b8 + 0x18),0);
  }
  uVar10 = *(undefined4 *)(iRam2011d1b8 + 0x18);
  uVar2 = Keyboard(0x2010ce38);
  func_0x0c4c8e78(uVar10,uVar2,0);
  func_0x0c4c8a70(*(undefined4 *)(iRam2011d1b8 + 0x18),0x666666,0);
  iVar4 = iRam2011d1b8;
  uVar2 = func_0x0c4c8f30(*(undefined4 *)(iRam2011d1b8 + 4));
  *(undefined4 *)(iVar4 + 0x1c) = uVar2;
  func_0x0c4c9188(*(undefined4 *)(iRam2011d1b8 + 0x1c),1,0x10a,0xc5);
  func_0x0c4c8d60(*(undefined4 *)(iRam2011d1b8 + 0x1c),0x2cbd256c,*(undefined4 *)(iVar3 + 8));
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    func_0x0c4c9160(*(undefined4 *)(iRam2011d1b8 + 0x1c),0);
  }
  uVar10 = *(undefined4 *)(iRam2011d1b8 + 0x1c);
  uVar2 = Keyboard(0x2010ce38);
  func_0x0c4c8e78(uVar10,uVar2,0);
  func_0x0c4c8a70(*(undefined4 *)(iRam2011d1b8 + 0x1c),0x666666,0);
  if (*(int *)(iVar3 + 8) < 6) {
    func_0x0c4c9490(*(undefined4 *)(iRam2011d1b8 + 0x14),0x2cb8c080);
    func_0x0c4c9490(*(undefined4 *)(iRam2011d1b8 + 0x18),0x2cbdafcc);
    func_0x0c4c9490(*(undefined4 *)(iRam2011d1b8 + 0x1c),0x2cbdafd4);
    iStack_34 = 0;
    iVar4 = FUN_0c3ff4a4();
    if (iVar4 != 0) goto LAB_0c56e780;
LAB_0c56ebfc:
    iVar8 = iRam2011d1a4;
    if (cRam2011d1a8 == '\0') goto LAB_0c56eea6;
    if (0 < iRam2011d1a0) {
      if (iRam2011d1a4 != 0) {
        iVar4 = report_screen_on_count_power_event(0x32c);
        iStack_34 = iVar4;
        if (iVar4 == 0) {
          FUN_0c130d20(3,0x2cbdafdc,0x2cbdac74,0x2cd37f08);
          goto LAB_0c56eea6;
        }
        func_0x0c4c8db0(iVar4,iVar8,0x32c);
        iVar8 = *(int *)(iVar4 + 0x14);
        goto joined_r0x0c56ec3e;
      }
LAB_0c56eea6:
      iVar4 = FUN_0c5fbcf8(&iStack_34);
      if (0 < iVar4) goto LAB_0c56e914;
    }
    iVar4 = iStack_34;
    if (iStack_34 == 0) goto LAB_0c56ec48;
  }
  else {
    iStack_34 = 0;
    iVar4 = FUN_0c3ff4a4();
    if (iVar4 == 0) goto LAB_0c56ebfc;
LAB_0c56e780:
    bVar7 = false;
    if (iStack_34 == 0) {
      iStack_34 = async_complete_screen_state_change(0x32c,1);
      if (iStack_34 == 0) {
        FUN_0c130d20(3,0x2cbdb004,0x2cbdac74,0x2cd37f08);
        return;
      }
      bVar7 = true;
      *(undefined4 *)(iStack_34 + 0x14) = 1;
      *(undefined1 *)(iStack_34 + 0x13) = 0x19;
    }
    *(undefined1 *)(iStack_34 + 0x1ad) = 0;
    *(undefined1 *)(iStack_34 + 0x1ac) = 10;
    *(undefined1 *)(iStack_34 + 0x1ae) = 0;
    *(undefined1 *)(iStack_34 + 0x1af) = 0;
    *(undefined1 *)(iStack_34 + 0x1bc) = 10;
    *(undefined1 *)(iStack_34 + 0x1bd) = 0;
    *(undefined1 *)(iStack_34 + 0x1be) = 0;
    *(undefined1 *)(iStack_34 + 0x1bf) = 0;
    *(undefined1 *)(iStack_34 + 0x1cc) = 10;
    *(undefined1 *)(iStack_34 + 0x1cd) = 0;
    *(undefined1 *)(iStack_34 + 0x1ce) = 0;
    *(undefined1 *)(iStack_34 + 0x1cf) = 0;
    *(undefined1 *)(iStack_34 + 0x1dc) = 10;
    *(undefined1 *)(iStack_34 + 0x1dd) = 0;
    *(undefined1 *)(iStack_34 + 0x1de) = 0;
    *(undefined1 *)(iStack_34 + 0x1df) = 0;
    *(undefined1 *)(iStack_34 + 0x1ec) = 10;
    *(undefined1 *)(iStack_34 + 0x1ed) = 0;
    *(undefined1 *)(iStack_34 + 0x1ee) = 0;
    *(undefined1 *)(iStack_34 + 0x1ef) = 0;
    *(undefined1 *)(iStack_34 + 0x1fc) = 10;
    *(undefined1 *)(iStack_34 + 0x1fd) = 0;
    *(undefined1 *)(iStack_34 + 0x1fe) = 0;
    *(undefined1 *)(iStack_34 + 0x1ff) = 0;
    *(undefined1 *)(iStack_34 + 0x20c) = 10;
    *(undefined1 *)(iStack_34 + 0x20d) = 0;
    *(undefined1 *)(iStack_34 + 0x20e) = 0;
    *(undefined1 *)(iStack_34 + 0x20f) = 0;
    *(undefined1 *)(iStack_34 + 0x21c) = 10;
    *(undefined1 *)(iStack_34 + 0x21d) = 0;
    *(undefined1 *)(iStack_34 + 0x21e) = 0;
    *(undefined1 *)(iStack_34 + 0x21f) = 0;
    *(undefined1 *)(iStack_34 + 0x22c) = 10;
    *(undefined1 *)(iStack_34 + 0x22d) = 0;
    *(undefined1 *)(iStack_34 + 0x22e) = 0;
    *(undefined1 *)(iStack_34 + 0x22f) = 0;
    *(undefined1 *)(iStack_34 + 0x23c) = 10;
    *(undefined1 *)(iStack_34 + 0x23d) = 0;
    *(undefined1 *)(iStack_34 + 0x23e) = 0;
    *(undefined1 *)(iStack_34 + 0x23f) = 0;
    *(undefined1 *)(iStack_34 + 0x24c) = 10;
    *(undefined1 *)(iStack_34 + 0x24d) = 0;
    *(undefined1 *)(iStack_34 + 0x24e) = 0;
    *(undefined1 *)(iStack_34 + 0x24f) = 0;
    *(undefined1 *)(iStack_34 + 0x25c) = 10;
    *(undefined1 *)(iStack_34 + 0x25d) = 0;
    *(undefined1 *)(iStack_34 + 0x25e) = 0;
    *(undefined1 *)(iStack_34 + 0x25f) = 0;
    *(undefined1 *)(iStack_34 + 0x270) = 10;
    *(undefined1 *)(iStack_34 + 0x271) = 0;
    *(undefined1 *)(iStack_34 + 0x272) = 0;
    *(undefined1 *)(iStack_34 + 0x273) = 0;
    *(undefined1 *)(iStack_34 + 0x280) = 10;
    *(undefined1 *)(iStack_34 + 0x281) = 0;
    *(undefined1 *)(iStack_34 + 0x282) = 0;
    *(undefined1 *)(iStack_34 + 0x283) = 0;
    *(undefined1 *)(iStack_34 + 0x290) = 10;
    *(undefined1 *)(iStack_34 + 0x291) = 0;
    *(undefined1 *)(iStack_34 + 0x292) = 0;
    *(undefined1 *)(iStack_34 + 0x293) = 0;
    *(undefined1 *)(iStack_34 + 0x2a0) = 10;
    *(undefined1 *)(iStack_34 + 0x2a1) = 0;
    *(undefined1 *)(iStack_34 + 0x2a2) = 0;
    *(undefined1 *)(iStack_34 + 0x2a3) = 0;
    *(undefined1 *)(iStack_34 + 0x2b0) = 10;
    *(undefined1 *)(iStack_34 + 0x2b1) = 0;
    *(undefined1 *)(iStack_34 + 0x2b2) = 0;
    *(undefined1 *)(iStack_34 + 0x2b3) = 0;
    *(undefined1 *)(iStack_34 + 0x2c0) = 10;
    *(undefined1 *)(iStack_34 + 0x2c1) = 0;
    *(undefined1 *)(iStack_34 + 0x2c2) = 0;
    *(undefined1 *)(iStack_34 + 0x2c3) = 0;
    *(undefined1 *)(iStack_34 + 0x2d0) = 10;
    *(undefined1 *)(iStack_34 + 0x2d1) = 0;
    *(undefined1 *)(iStack_34 + 0x2d2) = 0;
    *(undefined1 *)(iStack_34 + 0x2d3) = 0;
    *(undefined1 *)(iStack_34 + 0x2e0) = 10;
    *(undefined1 *)(iStack_34 + 0x2e1) = 0;
    *(undefined1 *)(iStack_34 + 0x2e2) = 0;
    *(undefined1 *)(iStack_34 + 0x2e3) = 0;
    *(undefined1 *)(iStack_34 + 0x2ec) = 10;
    *(undefined1 *)(iStack_34 + 0x2ed) = 0;
    *(undefined1 *)(iStack_34 + 0x2ee) = 0;
    *(undefined1 *)(iStack_34 + 0x2ef) = 0;
    *(undefined1 *)(iStack_34 + 0x300) = 10;
    *(undefined1 *)(iStack_34 + 0x301) = 0;
    *(undefined1 *)(iStack_34 + 0x302) = 0;
    *(undefined1 *)(iStack_34 + 0x303) = 0;
    *(undefined1 *)(iStack_34 + 0x310) = 10;
    *(undefined1 *)(iStack_34 + 0x311) = 0;
    *(undefined1 *)(iStack_34 + 0x312) = 0;
    *(undefined1 *)(iStack_34 + 0x313) = 0;
    *(undefined1 *)(iStack_34 + 0x31c) = 10;
    *(undefined1 *)(iStack_34 + 0x31d) = 0;
    *(undefined1 *)(iStack_34 + 0x31e) = 0;
    *(undefined1 *)(iStack_34 + 799) = 0;
    iVar4 = iStack_34;
    if (bVar7) {
LAB_0c56e914:
      iVar8 = *(int *)(iStack_34 + 0x14);
      iVar4 = iStack_34;
joined_r0x0c56ec3e:
      if (iVar8 != 0) {
        iVar3 = *(int *)(iVar3 + 8);
        iVar4 = iVar3;
        if (5 < iVar3) {
          iVar4 = 6;
        }
        iVar8 = iVar4 + 1;
        FUN_0c130d20(6,0x2cbdb044,0x2cbdac74,0x2cd37f08,iVar3,iVar8);
        if (iVar8 < 1) {
          uVar2 = func_0x0c4c8d58(*(undefined4 *)(iRam2011d1b8 + 4),0);
          func_0x0c4c7fa0(uVar2,0x2cbdb060);
          func_0x0c4c8ef0(uVar2,*(undefined4 *)(iRam2011d1b8 + 4),1,4,0x58);
        }
        else {
          iVar3 = iVar3 - iVar4;
          iVar13 = 6;
          iVar11 = 0;
          iVar12 = iVar3;
          do {
            uVar5 = FUN_0c56e3e8(iStack_34,iVar12);
            iVar12 = iVar12 + 1;
            if (uVar5 < 4) {
              iVar9 = iRam2011d1b8 + iVar11 * 8;
              *(int *)(iVar9 + 0x24) = iVar13;
              *(uint *)(iVar9 + 0x28) = uVar5 * 0x19 + 0x59;
              iVar11 = iVar11 + 1;
            }
            iVar13 = iVar13 + 0x2f;
          } while (iVar12 != iVar8 + iVar3);
          uVar2 = func_0x0c4c8d58(*(undefined4 *)(iRam2011d1b8 + 4),0);
          func_0x0c4c7fa0(uVar2,0x2cbdb060);
          func_0x0c4c8ef0(uVar2,*(undefined4 *)(iRam2011d1b8 + 4),1,4,0x58);
          if (1 < iVar11) {
            pfVar6 = (float *)func_0x0c4c7a40(iVar11 << 3);
            func_0x0c4c9520(pfVar6,0,iVar11 << 3);
            iVar8 = iRam2011d1b8;
            *pfVar6 = (float)(longlong)(*(int *)(iRam2011d1b8 + 0x24) + 0xc);
            pfVar6[1] = (float)(longlong)(*(int *)(iVar8 + 0x28) + -0x4c);
            pfVar6[2] = (float)(longlong)(*(int *)(iVar8 + 0x2c) + 0xc);
            pfVar6[3] = (float)(longlong)(*(int *)(iVar8 + 0x30) + -0x4c);
            if (iVar11 != 2) {
              pfVar6[4] = (float)(longlong)(*(int *)(iVar8 + 0x34) + 0xc);
              pfVar6[5] = (float)(longlong)(*(int *)(iVar8 + 0x38) + -0x4c);
              if (iVar11 != 3) {
                pfVar6[6] = (float)(longlong)(*(int *)(iVar8 + 0x3c) + 0xc);
                pfVar6[7] = (float)(longlong)(*(int *)(iVar8 + 0x40) + -0x4c);
                if (iVar11 != 4) {
                  pfVar6[8] = (float)(longlong)(*(int *)(iVar8 + 0x44) + 0xc);
                  pfVar6[9] = (float)(longlong)(*(int *)(iVar8 + 0x48) + -0x4c);
                  if (iVar11 != 5) {
                    pfVar6[10] = (float)(longlong)(*(int *)(iVar8 + 0x4c) + 0xc);
                    pfVar6[0xb] = (float)(longlong)(*(int *)(iVar8 + 0x50) + -0x4c);
                    if (iVar11 != 6) {
                      pfVar6[0xc] = (float)(longlong)(*(int *)(iVar8 + 0x54) + 0xc);
                      pfVar6[0xd] = (float)(longlong)(*(int *)(iVar8 + 0x58) + -0x4c);
                    }
                  }
                }
              }
            }
            uVar2 = FUN_0c567598(*(undefined4 *)(iVar8 + 4),pfVar6,iVar11,0x140,0x66);
            iVar12 = iRam2011d1b8;
            *(undefined4 *)(iVar8 + 0x100) = uVar2;
            if (*(int *)(iVar12 + 0x100) == 0) {
              FUN_0c130d20(3,0x2cbdb098,0x2cbd946c,0x2cd37f08);
              if (iStack_34 != 0) {
                aod_alarm_cb();
              }
              iStack_34 = 0;
              func_0x0c4c7aa8(pfVar6);
              return;
            }
            func_0x0c4c9188(*(int *)(iVar12 + 0x100),1,4,0x58);
            func_0x0c4c7aa8(pfVar6);
          }
          iVar12 = 0;
          iVar8 = 0;
          while( true ) {
            uVar5 = FUN_0c56e3e8(iStack_34,iVar12 + iVar3);
            iVar11 = iRam2011d1b8;
            if (uVar5 < 4) {
              uVar2 = func_0x0c4c8d58(*(undefined4 *)(iRam2011d1b8 + 4),0);
              iVar13 = iVar12 + 0x16;
              *(undefined4 *)(iVar11 + iVar13 * 4 + 4) = uVar2;
              uVar2 = *(undefined4 *)(iRam2011d1b8 + iVar13 * 4 + 4);
              if (uVar5 == 0) {
                func_0x0c4c7fa0(uVar2,0x2cbdb0c4);
              }
              else if (uVar5 == 1) {
                func_0x0c4c7fa0(uVar2,0x2cbdb0f4);
              }
              else {
                if (uVar5 == 2) {
                  uVar10 = 0x2cbdb124;
                }
                else {
                  uVar10 = 0x2cbdb158;
                }
                func_0x0c4c7fa0(uVar2,uVar10);
              }
              iVar11 = iRam2011d1b8 + iVar8 * 8;
              func_0x0c4c9188(*(undefined4 *)(iRam2011d1b8 + iVar13 * 4 + 4),1,
                              *(undefined4 *)(iVar11 + 0x24),*(undefined4 *)(iVar11 + 0x28));
              iVar8 = iVar8 + 1;
            }
            if (iVar4 == iVar12) break;
            iVar12 = iVar12 + 1;
          }
        }
        iVar4 = iRam2011d1b8;
        uVar2 = FUN_0c990c6c(*(undefined4 *)(iRam2011d1b8 + 4));
        *(undefined4 *)(iVar4 + 0x20) = uVar2;
        iVar4 = FUN_0c3fb834();
        if (iVar4 != 0) {
          func_0x0c4c8420(*(undefined4 *)(iRam2011d1b8 + 0x20),0x148);
        }
        iVar4 = iRam2011d1b8;
        uVar2 = FUN_0c990c6c(*(undefined4 *)(iRam2011d1b8 + 0x20));
        *(undefined4 *)(iVar4 + 0xf0) = uVar2;
        bVar1 = *(byte *)(iStack_34 + 0x13);
        auStack_44._0_3_ = 0xdcc7;
        if (bVar1 < 0x1a) {
          uVar2 = FUN_0c125c38(0x2cbdb18c);
          FUN_0c990c88(*(undefined4 *)(iRam2011d1b8 + 0xf0),0x2cbdb1a0);
        }
        else {
          if (bVar1 < 0x33) {
            uVar2 = FUN_0c125c38(0x2cbdb1d0);
            auStack_44._0_2_ = 0xe50b;
            auStack_44[2] = 0xa3;
            uVar10 = 0x2cbdb1e4;
          }
          else if (bVar1 < 0x51) {
            uVar2 = FUN_0c125c38(0x2cbdb210);
            auStack_44._0_2_ = 0xbb00;
            auStack_44[2] = 0xff;
            uVar10 = 0x2cbdb228;
          }
          else {
            uVar2 = FUN_0c125c38(0x2cbdb258);
            auStack_44._0_2_ = 0x8a05;
            auStack_44[2] = 0xff;
            uVar10 = 0x2cbdb270;
          }
          FUN_0c990c88(*(undefined4 *)(iRam2011d1b8 + 0xf0),uVar10);
        }
        func_0x0c4c9188(*(undefined4 *)(iRam2011d1b8 + 0xf0),7,0);
        iVar4 = FUN_0c3fb834();
        if (iVar4 != 0) {
          func_0x0c4c9188(*(undefined4 *)(iRam2011d1b8 + 0xf0),8,0xffffffc6,0);
        }
        iVar4 = iRam2011d1b8;
        uVar10 = func_0x0c4c8f30(*(undefined4 *)(iRam2011d1b8 + 0x20));
        *(undefined4 *)(iVar4 + 0xf4) = uVar10;
        FUN_0c3ff898(*(undefined4 *)(iRam2011d1b8 + 0xf4),0x2010d1bc,0xff,0);
        func_0x0c4c8bf8(*(undefined4 *)(iRam2011d1b8 + 0xf4),0);
        func_0x0c4c8d60(*(undefined4 *)(iRam2011d1b8 + 0xf4),0x2cbbd668,
                        *(undefined1 *)(iStack_34 + 0x13));
        func_0x0c4c8ef0(*(undefined4 *)(iRam2011d1b8 + 0xf4),*(undefined4 *)(iRam2011d1b8 + 0xf0),
                        0x14,0,0);
        iVar4 = FUN_0c3fb834();
        if (iVar4 != 0) {
          func_0x0c4c8ef0(*(undefined4 *)(iRam2011d1b8 + 0xf4),*(undefined4 *)(iRam2011d1b8 + 0xf0),
                          0x11,0,0);
        }
        func_0x0c4c8a70(*(undefined4 *)(iRam2011d1b8 + 0xf4),auStack_44._0_3_,0);
        iVar4 = iRam2011d1b8;
        uVar10 = func_0x0c4c8f30(*(undefined4 *)(iRam2011d1b8 + 0x20));
        iVar3 = iRam2011d1b8;
        *(undefined4 *)(iVar4 + 0xf8) = uVar10;
        func_0x0c4c9318(*(undefined4 *)(iVar3 + 0xf8),0x8c,0);
        FUN_0c3ff898(*(undefined4 *)(iRam2011d1b8 + 0xf8),0x2010cf58,0xff,0);
        func_0x0c4c8bf8(*(undefined4 *)(iRam2011d1b8 + 0xf8),3);
        func_0x0c4c9490(*(undefined4 *)(iRam2011d1b8 + 0xf8),uVar2);
        func_0x0c4c8ef0(*(undefined4 *)(iRam2011d1b8 + 0xf8),*(undefined4 *)(iRam2011d1b8 + 0xf4),
                        0x14,10,0);
        iVar4 = FUN_0c3fb834();
        if (iVar4 != 0) {
          func_0x0c4c8ef0(*(undefined4 *)(iRam2011d1b8 + 0xf8),*(undefined4 *)(iRam2011d1b8 + 0xf4),
                          0x11,0xfffffff6,0);
        }
        func_0x0c4c9188(*(undefined4 *)(iRam2011d1b8 + 0x20),2,0,0xf8);
        iVar4 = iRam2011d1b8;
        uVar2 = func_0x0c4c8f30(*(undefined4 *)(iRam2011d1b8 + 4));
        iVar3 = iRam2011d1b8;
        *(undefined4 *)(iVar4 + 0xfc) = uVar2;
        FUN_0c3ff898(*(undefined4 *)(iVar3 + 0xfc),0x2010ce5c,0xff,0);
        func_0x0c4c8830(*(undefined4 *)(iRam2011d1b8 + 0xfc),2,0);
        uVar10 = *(undefined4 *)(iRam2011d1b8 + 0xfc);
        uVar2 = FUN_0c125c38(0x2cbdb2a0);
        func_0x0c4c9490(uVar10,uVar2);
        func_0x0c4c8ef0(*(undefined4 *)(iRam2011d1b8 + 0xfc),*(undefined4 *)(iRam2011d1b8 + 0x20),
                        0xe,0,8);
        if (iStack_34 != 0) {
          aod_alarm_cb();
          return;
        }
        return;
      }
    }
  }
  aod_alarm_cb(iVar4);
LAB_0c56ec48:
  iStack_34 = 0;
  FUN_0c130d20(3,0x2cbdb028,0x2cbdac74,0x2cd37f08);
  return;
}


