// gap_bt_update_name @ 0xc20c354  (thumb)

void gap_bt_update_name(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int unaff_r4;
  uint uVar5;
  uint *unaff_r7;
  int unaff_r8;
  uint uVar6;
  
  if (*(char *)(unaff_r4 + 0x14) == '\0') {
    unaff_r7[0x2a] = 0;
    func_0x0c4349c0(unaff_r7 + 0x2b,0,0x14);
    unaff_r7[2] = 0;
    func_0x0c4349c0(unaff_r7 + 3,0,0x14);
    func_0x0c2ea340();
    if ((char)*unaff_r7 == '\x01') {
      if ((int)unaff_r7[0x21] < 0xc) {
        if (unaff_r7[0x21] == 0) {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar1 = func_0x0c0645e0(0x2c6955fe);
LAB_0c20c5e0:
            uVar5 = unaff_r7[0x20];
          }
          else {
            uVar1 = func_0x0c0645e0(0x2c692ecb);
            uVar5 = 0xc;
          }
        }
        else {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar1 = func_0x0c0645e0(0x2c6955fe);
            goto LAB_0c20c5e0;
          }
          uVar1 = func_0x0c0645e0(0x2c692ecb);
          uVar5 = unaff_r7[0x21];
        }
      }
      else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar1 = func_0x0c0645e0(0x2c6955eb);
        uVar5 = unaff_r7[0x20];
      }
      else {
        uVar1 = func_0x0c0645e0(0x2c692eba);
        uVar5 = unaff_r7[0x21];
        if (uVar5 != 0xc) {
          uVar5 = uVar5 - 0xc;
        }
      }
      func_0x0c068350(unaff_r7 + 0x2a,0x18,uVar1,uVar5);
      if ((int)unaff_r7[0x16] < 0xc) {
        if (unaff_r7[0x16] == 0) {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar1 = func_0x0c0645e0(0x2c6955fe);
LAB_0c20c696:
            uVar5 = unaff_r7[0x15];
          }
          else {
            uVar1 = func_0x0c0645e0(0x2c692ecb);
            uVar5 = 0xc;
          }
        }
        else {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar1 = func_0x0c0645e0(0x2c6955fe);
            goto LAB_0c20c696;
          }
          uVar1 = func_0x0c0645e0(0x2c692ecb);
          uVar5 = unaff_r7[0x16];
        }
      }
      else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar1 = func_0x0c0645e0(0x2c6955eb);
        uVar5 = unaff_r7[0x15];
      }
      else {
        uVar1 = func_0x0c0645e0(0x2c692eba);
        uVar5 = unaff_r7[0x16];
        if (uVar5 != 0xc) {
          uVar5 = uVar5 - 0xc;
        }
      }
      func_0x0c068350(unaff_r7 + 2,0x18,uVar1,uVar5);
      uVar5 = unaff_r7[0x22];
      uVar6 = unaff_r7[0x23];
      if (((uVar5 == unaff_r7[0x17]) && (uVar6 == unaff_r7[0x18])) &&
         (unaff_r7[0x24] == unaff_r7[0x19])) {
        if (((unaff_r8 == 0) && (uVar5 == unaff_r7[0xc])) &&
           ((unaff_r7[0xd] == uVar6 && (unaff_r7[0x24] == unaff_r7[0xe])))) {
          uVar1 = func_0x0c0645e0(0x2c695697);
          func_0x0c068350(unaff_r7 + 0x36,0x40,0x2c68410e,uVar1);
          iVar2 = func_0x0c434888(unaff_r7 + 0x36);
          iVar3 = func_0x0c434888(unaff_r7 + 0x36);
          func_0x0c068350((char *)((int)unaff_r7 + iVar2 + 0xd8),0x40 - iVar3,0x2c6959be,
                          unaff_r7 + 0x2a);
        }
        else {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            iVar2 = func_0x0c434888(unaff_r7 + 0x36);
            iVar3 = func_0x0c434888(unaff_r7 + 0x36);
            uVar5 = unaff_r7[0x22];
          }
          else {
            iVar2 = func_0x0c434888(unaff_r7 + 0x36);
            iVar3 = func_0x0c434888(unaff_r7 + 0x36);
            uVar5 = unaff_r7[0x23] + 1;
          }
          uVar1 = 0x2c6956bd;
LAB_0c20c70e:
          func_0x0c068350((char *)((int)unaff_r7 + iVar2 + 0xd8),0x40 - iVar3,uVar1,uVar5);
        }
      }
      else {
        if ((cRam200c9008 != '\t') && (cRam200c9008 != '\x11')) {
          uVar5 = uVar6 + 1;
        }
        iVar3 = 0x40;
        uVar1 = 0x2c6956cd;
        puVar4 = unaff_r7 + 0x36;
LAB_0c20c760:
        func_0x0c068350(puVar4,iVar3,uVar1,uVar5);
      }
    }
    else {
      uVar5 = unaff_r7[0x22];
      if (((uVar5 == unaff_r7[0x17]) && (unaff_r7[0x18] == unaff_r7[0x23])) &&
         (unaff_r7[0x24] == unaff_r7[0x19])) {
        if (((unaff_r8 == 0) && (uVar5 == unaff_r7[0xc])) &&
           ((unaff_r7[0xd] == unaff_r7[0x18] && (unaff_r7[0x24] == unaff_r7[0xe])))) {
          uVar1 = func_0x0c0645e0(0x2c695697);
          func_0x0c068350(unaff_r7 + 0x36,0x40,0x2c68410e,uVar1);
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            iVar2 = func_0x0c434888(unaff_r7 + 0x36);
            iVar3 = func_0x0c434888(unaff_r7 + 0x36);
            uVar5 = unaff_r7[0x20];
          }
          else {
            iVar2 = func_0x0c434888(unaff_r7 + 0x36);
            iVar3 = func_0x0c434888(unaff_r7 + 0x36);
            uVar5 = unaff_r7[0x21];
          }
          uVar1 = 0x2c6956f1;
          goto LAB_0c20c70e;
        }
        if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          iVar2 = func_0x0c434888(unaff_r7 + 0x36);
          iVar3 = func_0x0c434888(unaff_r7 + 0x36);
          uVar5 = unaff_r7[0x22];
        }
        else {
          iVar2 = func_0x0c434888(unaff_r7 + 0x36);
          iVar3 = func_0x0c434888(unaff_r7 + 0x36);
          uVar5 = unaff_r7[0x23] + 1;
        }
        iVar3 = 0x40 - iVar3;
        uVar1 = 0x2c6956e7;
        puVar4 = (uint *)((int)unaff_r7 + iVar2 + 0xd8);
        goto LAB_0c20c760;
      }
      uVar6 = unaff_r7[0x23] + 1;
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar6 = uVar5;
      }
      func_0x0c068350(unaff_r7 + 0x36,0x40,0x2c695705,uVar6);
    }
  }
  else {
    if ((((unaff_r8 == 0) && (unaff_r7[0xc] == unaff_r7[0x22])) && (unaff_r7[0xd] == unaff_r7[0x23])
        ) && (unaff_r7[0xe] == unaff_r7[0x24])) {
      uVar1 = func_0x0c0645e0(0x2c695697);
      func_0x0c068350(unaff_r7 + 0x36,0x40,0x2c68410e,uVar1);
    }
    else if ((uint)(*(int *)(unaff_r4 + 0x10) - *(int *)(unaff_r4 + 0xc)) < 0x15181) {
      uVar5 = unaff_r7[0x22];
      if ((cRam200c9008 != '\t') && (cRam200c9008 != '\x11')) {
        uVar5 = unaff_r7[0x23] + 1;
      }
      func_0x0c068350(unaff_r7 + 0x36,0x40,0x2c6956b2,uVar5);
    }
    else {
      unaff_r7[0x2a] = *(int *)(unaff_r4 + 0x10) - 0x3c;
      unaff_r7[0x2b] = 0;
      func_0x0c0712d4(unaff_r7 + 0x2a,unaff_r7 + 0x14);
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar5 = unaff_r7[0x22];
      }
      else {
        uVar5 = unaff_r7[0x23] + 1;
      }
      func_0x0c068350(unaff_r7 + 0x36,0x40,0x2c6956a8,uVar5);
    }
    iVar2 = func_0x0c434888(unaff_r7 + 0x36);
    iVar3 = func_0x0c434888(unaff_r7 + 0x36);
    uVar1 = func_0x0c0645e0(0x2c691a94);
    func_0x0c068350((char *)((int)unaff_r7 + iVar2 + 0xd8),0x40 - iVar3,0x2c64bb12,uVar1);
  }
  if (*(char *)(unaff_r4 + 0x14) == '\0') {
    func_0x0c03b094(0,unaff_r7 + 2);
    uVar6 = unaff_r7[2];
    uVar5 = unaff_r7[3];
    *unaff_r7 = uVar6;
    unaff_r7[1] = uVar5;
    func_0x0c0712d4();
    *unaff_r7 = *(uint *)(unaff_r4 + 0xc);
    unaff_r7[1] = 0;
    func_0x0c0712d4();
    *unaff_r7 = *(uint *)(unaff_r4 + 0x10);
    unaff_r7[1] = 0;
    func_0x0c0712d4();
    if ((((((unaff_r7[0x22] == unaff_r7[0x2d]) && (unaff_r7[0x23] == unaff_r7[0x2e])) &&
          (unaff_r7[0x24] == unaff_r7[0x2f])) ||
         ((int)(uint)(*(uint *)(unaff_r4 + 0xc) < uVar6) <= (int)-uVar5)) ||
        ((((unaff_r7[0x2d] == unaff_r7[0x17] && (unaff_r7[0x18] == unaff_r7[0x2e])) &&
          (unaff_r7[0x19] == unaff_r7[0x2f])) ||
         ((int)(uint)(uVar6 < *(uint *)(unaff_r4 + 0x10)) <= (int)uVar5)))) &&
       (((int)(uint)(uVar6 < *(uint *)(unaff_r4 + 0xc)) <= (int)uVar5 && (unaff_r8 != 0)))) {
      func_0x0c06b0e8(3,0x2c695621,0x2c69902c,0x2c696779);
      goto LAB_0c20c3da;
    }
  }
  func_0x0c1c303a();
LAB_0c20c3da:
  vibrate_custom_timer_cb();
  get_connect_state();
  func_0x0c1bafe2();
  return;
}


