// btm_ble_get_bonded_devices @ 0xc20add0  (thumb)

int btm_ble_get_bonded_devices(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  char *unaff_r7;
  int iVar4;
  
  if (param_3 == 0) {
    func_0x0c06b0e8(3,0x2c695be1,0x2c6952a3,0x2c696d1e);
    return unaff_r4;
  }
  iVar1 = FUN_0c1debbc();
  func_0x0c2eee14(iVar1,0x200c90a8,0xff,0);
  get_connect_state(iVar1,0);
  func_0x0c1baf58(iVar1,0x130,0x27d1);
  func_0x0c1c308a(iVar1,2,0);
  func_0x0c1bafe2(iVar1,2,0);
  if (unaff_r5 != 0) {
    func_0x0c1bc8b8(iVar1);
  }
  func_0x0c03b094(0,unaff_r7 + 8);
  *(undefined4 *)(unaff_r7 + 0xd0) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(unaff_r7 + 0xd4) = *(undefined4 *)(unaff_r7 + 0xc);
  func_0x0c0712d4(unaff_r7 + 0xd0,unaff_r7 + 0xa4);
  *(undefined4 *)(unaff_r7 + 0xd0) = *(undefined4 *)(unaff_r4 + 0xc);
  unaff_r7[0xd4] = '\0';
  unaff_r7[0xd5] = '\0';
  unaff_r7[0xd6] = '\0';
  unaff_r7[0xd7] = '\0';
  func_0x0c0712d4(unaff_r7 + 0xd0,unaff_r7 + 0x78);
  *(undefined4 *)(unaff_r7 + 0xd0) = *(undefined4 *)(unaff_r4 + 0x10);
  unaff_r7[0xd4] = '\0';
  unaff_r7[0xd5] = '\0';
  unaff_r7[0xd6] = '\0';
  unaff_r7[0xd7] = '\0';
  func_0x0c0712d4(unaff_r7 + 0xd0,unaff_r7 + 0x4c);
  func_0x0c4349c0(unaff_r7 + 0xd0,0,0x40);
  if (*(char *)(unaff_r4 + 0x14) == '\0') {
    func_0x0c2ea340();
    if (*unaff_r7 == '\x01') {
      unaff_r7[0x34] = '\0';
      unaff_r7[0x35] = '\0';
      unaff_r7[0x36] = '\0';
      unaff_r7[0x37] = '\0';
      func_0x0c4349c0(unaff_r7 + 0x38,0,0x14);
      unaff_r7[0x1c] = '\0';
      unaff_r7[0x1d] = '\0';
      unaff_r7[0x1e] = '\0';
      unaff_r7[0x1f] = '\0';
      func_0x0c4349c0(unaff_r7 + 0x20,0,0x14);
      if (*(int *)(unaff_r7 + 0x80) < 0xc) {
        if (*(int *)(unaff_r7 + 0x80) == 0) {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar2 = func_0x0c0645e0(0x2c6955fe);
LAB_0c20b072:
            iVar3 = *(int *)(unaff_r7 + 0x7c);
          }
          else {
            uVar2 = func_0x0c0645e0(0x2c692ecb);
            iVar3 = 0xc;
          }
        }
        else {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar2 = func_0x0c0645e0(0x2c6955fe);
            goto LAB_0c20b072;
          }
          uVar2 = func_0x0c0645e0(0x2c692ecb);
          iVar3 = *(int *)(unaff_r7 + 0x80);
        }
      }
      else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar2 = func_0x0c0645e0(0x2c6955eb);
        iVar3 = *(int *)(unaff_r7 + 0x7c);
      }
      else {
        uVar2 = func_0x0c0645e0(0x2c692eba);
        iVar3 = *(int *)(unaff_r7 + 0x80);
        if (iVar3 != 0xc) {
          iVar3 = iVar3 + -0xc;
        }
      }
      func_0x0c068350(unaff_r7 + 0x34,0x18,uVar2,iVar3);
      if (*(int *)(unaff_r7 + 0x54) < 0xc) {
        if (*(int *)(unaff_r7 + 0x54) == 0) {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar2 = func_0x0c0645e0(0x2c6955fe);
LAB_0c20b118:
            iVar3 = *(int *)(unaff_r7 + 0x50);
          }
          else {
            uVar2 = func_0x0c0645e0(0x2c692ecb);
            iVar3 = 0xc;
          }
        }
        else {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar2 = func_0x0c0645e0(0x2c6955fe);
            goto LAB_0c20b118;
          }
          uVar2 = func_0x0c0645e0(0x2c692ecb);
          iVar3 = *(int *)(unaff_r7 + 0x54);
        }
      }
      else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar2 = func_0x0c0645e0(0x2c6955eb);
        iVar3 = *(int *)(unaff_r7 + 0x50);
      }
      else {
        uVar2 = func_0x0c0645e0(0x2c692eba);
        iVar3 = *(int *)(unaff_r7 + 0x54);
        if (iVar3 != 0xc) {
          iVar3 = iVar3 + -0xc;
        }
      }
      func_0x0c068350(unaff_r7 + 0x1c,0x18,uVar2,iVar3);
      iVar3 = *(int *)(unaff_r7 + 0x84);
      iVar4 = *(int *)(unaff_r7 + 0x88);
      if (((iVar3 == *(int *)(unaff_r7 + 0x58)) && (*(int *)(unaff_r7 + 0x5c) == iVar4)) &&
         (*(int *)(unaff_r7 + 0x8c) == *(int *)(unaff_r7 + 0x60))) {
        if (((iVar3 != *(int *)(unaff_r7 + 0xb0)) ||
            (*(int *)(unaff_r7 + 0xb4) != *(int *)(unaff_r7 + 0x5c))) ||
           (*(int *)(unaff_r7 + 0x8c) != *(int *)(unaff_r7 + 0xb8))) {
          if ((cRam200c9008 != '\t') && (cRam200c9008 != '\x11')) {
            iVar3 = iVar4 + 1;
          }
          func_0x0c068350(unaff_r7 + 0xd0,0x40,0x2c6956bd,iVar3);
          goto LAB_0c20aed4;
        }
        iVar3 = func_0x0c0645e0(0x2c695697);
        uVar2 = 0x2c6959bb;
        goto LAB_0c20aeca;
      }
      if ((cRam200c9008 != '\t') && (cRam200c9008 != '\x11')) {
        iVar3 = iVar4 + 1;
      }
      uVar2 = 0x2c6956cd;
    }
    else {
      iVar3 = *(int *)(unaff_r7 + 0x84);
      iVar4 = *(int *)(unaff_r7 + 0x88);
      if (((iVar3 != *(int *)(unaff_r7 + 0x58)) || (iVar4 != *(int *)(unaff_r7 + 0x5c))) ||
         (*(int *)(unaff_r7 + 0x8c) != *(int *)(unaff_r7 + 0x60))) {
        iVar4 = iVar4 + 1;
        if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          iVar4 = iVar3;
        }
        func_0x0c068350(unaff_r7 + 0xd0,0x40,0x2c695705,iVar4);
        goto LAB_0c20aed4;
      }
      if (((iVar3 == *(int *)(unaff_r7 + 0xb0)) && (*(int *)(unaff_r7 + 0xb4) == iVar4)) &&
         (*(int *)(unaff_r7 + 0x8c) == *(int *)(unaff_r7 + 0xb8))) {
        if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          uVar2 = func_0x0c0645e0(0x2c695697);
        }
        else {
          uVar2 = func_0x0c0645e0(0x2c695697);
        }
        func_0x0c068350(unaff_r7 + 0xd0,0x40,0x2c6959c5,uVar2);
        goto LAB_0c20aed4;
      }
      if ((cRam200c9008 != '\t') && (cRam200c9008 != '\x11')) {
        iVar3 = iVar4 + 1;
      }
      uVar2 = 0x2c6956e7;
    }
    func_0x0c068350(unaff_r7 + 0xd0,0x40,uVar2,iVar3);
  }
  else {
    iVar4 = *(int *)(unaff_r7 + 0x84);
    iVar3 = *(int *)(unaff_r7 + 0x88) + 1;
    if (*(int *)(unaff_r4 + 0x10) + -0x15180 != *(int *)(unaff_r4 + 0xc)) {
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        func_0x0c0645e0(0x2c691a94);
        iVar3 = iVar4;
      }
      else {
        func_0x0c0645e0(0x2c691a94);
      }
      func_0x0c068350(unaff_r7 + 0xd0,0x40,0x2c695965,iVar3);
      func_0x0c06b0e8(6,0x2c69597c,0x2c695608,0x2c696d1e);
      goto LAB_0c20aed4;
    }
    if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      func_0x0c0645e0(0x2c691a94);
      iVar3 = iVar4;
    }
    else {
      func_0x0c0645e0(0x2c691a94);
    }
    uVar2 = 0x2c69596f;
LAB_0c20aeca:
    func_0x0c068350(unaff_r7 + 0xd0,0x40,uVar2,iVar3);
  }
LAB_0c20aed4:
  uVar2 = func_0x0c1c13ec();
  func_0x0c1c303a(iVar1,uVar2,0);
  vibrate_custom_timer_cb(iVar1,unaff_r7 + 0xd0);
  return iVar1;
}


