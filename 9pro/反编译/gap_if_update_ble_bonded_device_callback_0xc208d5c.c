// gap_if_update_ble_bonded_device_callback @ 0xc208d5c  (thumb)

void gap_if_update_ble_bonded_device_callback(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char acStack_138 [8];
  uint uStack_130;
  int iStack_12c;
  undefined4 uStack_120;
  undefined1 auStack_11c [20];
  undefined4 uStack_108;
  undefined4 auStack_104 [5];
  undefined4 uStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  uint uStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined1 auStack_94 [12];
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  func_0x0c03b094(0,&uStack_130);
  uVar2 = param_3 * 0x15180;
  uVar4 = uVar2 + uStack_130;
  iVar5 = iStack_12c + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uStack_130);
  uStack_c0 = uVar4;
  iStack_bc = iVar5;
  func_0x0c0712d4(&uStack_c0,auStack_94);
  uStack_f0 = *(undefined4 *)(param_2 + 0xc);
  iStack_ec = 0;
  func_0x0c0712d4(&uStack_f0,&uStack_c0);
  uStack_108 = *(undefined4 *)(param_2 + 0x10);
  auStack_104[0] = 0;
  func_0x0c0712d4(&uStack_108,&uStack_f0);
  if (((iStack_b4 != iStack_88) || (iStack_b0 != iStack_84)) || (iStack_ac != iStack_80)) {
    iStack_bc = 0;
    iStack_b8 = 0;
  }
  if (((iStack_88 != iStack_e4) || (iStack_e0 != iStack_84)) || (iStack_dc != iStack_80)) {
    iStack_ec = 0;
    iStack_e8 = 0x18;
  }
  func_0x0c2ea340(acStack_138,9);
  if (acStack_138[0] == '\x01') {
    uStack_108 = 0;
    func_0x0c4349c0(auStack_104,0,0x14);
    uStack_120 = 0;
    func_0x0c4349c0(auStack_11c,0,0x14);
    if (iStack_b8 < 0xc) {
      if (iStack_b8 == 0) {
        if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          uVar1 = func_0x0c0645e0(0x2c6955fe);
          iVar3 = iStack_bc;
          iVar6 = 0xc;
        }
        else {
          uVar1 = func_0x0c0645e0(0x2c692ecb);
          iVar3 = 0xc;
          iVar6 = iStack_bc;
        }
      }
      else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar1 = func_0x0c0645e0(0x2c6955fe);
        iVar3 = iStack_bc;
        iVar6 = iStack_b8;
      }
      else {
        uVar1 = func_0x0c0645e0(0x2c692ecb);
        iVar3 = iStack_b8;
        iVar6 = iStack_bc;
      }
    }
    else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      uVar1 = func_0x0c0645e0(0x2c6955eb);
      iVar3 = iStack_bc;
      iVar6 = iStack_b8;
      if (iStack_b8 != 0xc) {
        iVar3 = iStack_bc;
        iVar6 = iStack_b8 + -0xc;
      }
    }
    else {
      uVar1 = func_0x0c0645e0(0x2c692eba);
      iVar3 = iStack_b8;
      iVar6 = iStack_bc;
      if (iStack_b8 != 0xc) {
        iVar3 = iStack_b8 + -0xc;
      }
    }
    func_0x0c068350(&uStack_108,0x18,uVar1,iVar3,iVar6);
    if (iStack_e8 < 0xc) {
      if (iStack_e8 == 0) {
        if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          uVar1 = func_0x0c0645e0(0x2c6955fe);
          iVar3 = iStack_ec;
          iVar6 = 0xc;
        }
        else {
          uVar1 = func_0x0c0645e0(0x2c692ecb);
          iVar3 = 0xc;
          iVar6 = iStack_ec;
        }
      }
      else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar1 = func_0x0c0645e0(0x2c6955fe);
        iVar3 = iStack_ec;
        iVar6 = iStack_e8;
      }
      else {
        uVar1 = func_0x0c0645e0(0x2c692ecb);
        iVar3 = iStack_e8;
        iVar6 = iStack_ec;
      }
    }
    else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      uVar1 = func_0x0c0645e0(0x2c6955eb);
      iVar3 = iStack_ec;
      iVar6 = iStack_e8;
      if (iStack_e8 != 0xc) {
        iVar3 = iStack_ec;
        iVar6 = iStack_e8 + -0xc;
      }
    }
    else {
      uVar1 = func_0x0c0645e0(0x2c692eba);
      iVar3 = iStack_e8;
      iVar6 = iStack_ec;
      if (iStack_e8 != 0xc) {
        iVar3 = iStack_e8 + -0xc;
      }
    }
    func_0x0c068350(&uStack_120,0x18,uVar1,iVar3,iVar6);
    if ((cRam200c9008 == '\0') || (cRam200c9008 == '$')) {
      uVar1 = 0x2c695611;
    }
    else {
      uVar1 = 0x2c695619;
    }
    func_0x0c068350(&uStack_68,0x40,uVar1,&uStack_108,&uStack_120);
  }
  else {
    if ((cRam200c9008 == '\t') ||
       (iVar3 = iStack_b8, iVar6 = iStack_bc, iVar7 = iStack_e8, iVar8 = iStack_ec,
       cRam200c9008 == '\x11')) {
      iVar3 = iStack_bc;
      iVar6 = iStack_b8;
      iVar7 = iStack_ec;
      iVar8 = iStack_e8;
    }
    func_0x0c068350(&uStack_68,0x40,0x2c6956f1,iVar3,iVar6,iVar7,iVar8);
  }
  vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x28),&uStack_68);
  if (((((iStack_b4 == iStack_88) && (iStack_b0 == iStack_84)) && (iStack_ac == iStack_80)) ||
      ((int)(uint)(*(uint *)(param_2 + 0xc) < uVar4) <= -iVar5)) ||
     ((((iStack_88 == iStack_e4 && (iStack_e0 == iStack_84)) && (iStack_dc == iStack_80)) ||
      ((int)(uint)(uVar4 < *(uint *)(param_2 + 0x10)) <= iVar5)))) {
    if (iVar5 < (int)(uint)(uVar4 < *(uint *)(param_2 + 0xc))) {
      uVar1 = 0xffffffff;
      param_3 = 0;
    }
    else if (-iVar5 < (int)(uint)(*(uint *)(param_2 + 0x10) < uVar4)) {
      if (param_3 != 0) {
LAB_0c2090c6:
        func_0x0c06b0e8(3,0x2c695621,0x2c695608,0x2c696cf8);
        return;
      }
      uVar1 = 0xff4e4e4e;
    }
    else {
      if (param_3 != 0) goto LAB_0c2090c6;
      uVar1 = 0xff277af7;
    }
  }
  else {
    uVar1 = 0xffaaaaaa;
    param_3 = 0;
  }
  func_0x0c1c303a(*(undefined4 *)(param_1 + 0x28),uVar1,param_3);
  vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x28),&uStack_68);
  return;
}


