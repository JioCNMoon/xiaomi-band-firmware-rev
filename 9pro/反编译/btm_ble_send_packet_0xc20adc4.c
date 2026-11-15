// btm_ble_send_packet @ 0xc20adc4  (thumb)

undefined4 btm_ble_send_packet(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  char acStack_138 [8];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint uStack_11c;
  undefined1 auStack_118 [20];
  uint uStack_104;
  undefined1 auStack_100 [20];
  undefined1 auStack_ec [4];
  uint *puStack_e8;
  uint *puStack_e4;
  uint *puStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined1 auStack_c0 [4];
  uint *puStack_bc;
  uint *puStack_b8;
  uint *puStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined1 auStack_94 [12];
  uint *puStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if (param_3 == 0) {
    func_0x0c06b0e8(3,0x2c695be1,0x2c6952a3,0x2c696d1e);
    return 0;
  }
  uVar1 = FUN_0c1debbc();
  func_0x0c2eee14(uVar1,0x200c90a8,0xff,0);
  get_connect_state(uVar1,0);
  func_0x0c1baf58(uVar1,0x130,0x27d1);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c1bafe2(uVar1,2,0);
  if (param_2 != 0) {
    func_0x0c1bc8b8(uVar1,param_2,0xe,0,0x10);
  }
  func_0x0c03b094(0,&uStack_130);
  uStack_68 = uStack_130;
  uStack_64 = uStack_12c;
  func_0x0c0712d4(&uStack_68,auStack_94);
  uStack_68 = *(undefined4 *)(param_3 + 0xc);
  uStack_64 = 0;
  func_0x0c0712d4(&uStack_68,auStack_c0);
  uStack_68 = *(undefined4 *)(param_3 + 0x10);
  uStack_64 = 0;
  func_0x0c0712d4(&uStack_68,auStack_ec);
  func_0x0c4349c0(&uStack_68,0,0x40);
  puVar3 = puStack_b4;
  uVar7 = (uint)*(byte *)(param_3 + 0x14);
  if (uVar7 == 0) {
    func_0x0c2ea340(acStack_138,9);
    if (acStack_138[0] == '\x01') {
      uStack_104 = uVar7;
      func_0x0c4349c0(auStack_100,0,0x14);
      uStack_11c = uVar7;
      func_0x0c4349c0(auStack_118,0,0x14);
      puVar8 = &uStack_104;
      if ((int)puStack_b8 < 0xc) {
        if (puStack_b8 == (uint *)0x0) {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar4 = func_0x0c0645e0(0x2c6955fe);
            puVar3 = puStack_bc;
            puVar5 = (uint *)0xc;
          }
          else {
            uVar4 = func_0x0c0645e0(0x2c692ecb);
            puVar3 = (uint *)0xc;
            puVar5 = puStack_bc;
          }
        }
        else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          uVar4 = func_0x0c0645e0(0x2c6955fe);
          puVar3 = puStack_bc;
          puVar5 = puStack_b8;
        }
        else {
          uVar4 = func_0x0c0645e0(0x2c692ecb);
          puVar3 = puStack_b8;
          puVar5 = puStack_bc;
        }
      }
      else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar4 = func_0x0c0645e0(0x2c6955eb);
        puVar3 = puStack_bc;
        puVar5 = puStack_b8;
        if (puStack_b8 != (uint *)0xc) {
          puVar3 = puStack_bc;
          puVar5 = puStack_b8 + -3;
        }
      }
      else {
        uVar4 = func_0x0c0645e0(0x2c692eba);
        puVar3 = puStack_b8;
        puVar5 = puStack_bc;
        if (puStack_b8 != (uint *)0xc) {
          puVar3 = puStack_b8 + -3;
        }
      }
      func_0x0c068350(puVar8,0x18,uVar4,puVar3,puVar5);
      puVar2 = &uStack_11c;
      if ((int)puStack_e4 < 0xc) {
        if (puStack_e4 == (uint *)0x0) {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar4 = func_0x0c0645e0(0x2c6955fe);
            puVar3 = puStack_e8;
            puVar5 = (uint *)0xc;
          }
          else {
            uVar4 = func_0x0c0645e0(0x2c692ecb);
            puVar3 = (uint *)0xc;
            puVar5 = puStack_e8;
          }
        }
        else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          uVar4 = func_0x0c0645e0(0x2c6955fe);
          puVar3 = puStack_e8;
          puVar5 = puStack_e4;
        }
        else {
          uVar4 = func_0x0c0645e0(0x2c692ecb);
          puVar3 = puStack_e4;
          puVar5 = puStack_e8;
        }
      }
      else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar4 = func_0x0c0645e0(0x2c6955eb);
        puVar3 = puStack_e8;
        puVar5 = puStack_e4;
        if (puStack_e4 != (uint *)0xc) {
          puVar3 = puStack_e8;
          puVar5 = puStack_e4 + -3;
        }
      }
      else {
        uVar4 = func_0x0c0645e0(0x2c692eba);
        puVar3 = puStack_e4;
        puVar5 = puStack_e8;
        if (puStack_e4 != (uint *)0xc) {
          puVar3 = puStack_e4 + -3;
        }
      }
      func_0x0c068350(puVar2,0x18,uVar4,puVar3,puVar5);
      if (((puStack_b4 == puStack_e0) && (iStack_dc == iStack_b0)) && (iStack_ac == iStack_d8)) {
        if (((puStack_b4 != puStack_88) || (iStack_84 != iStack_dc)) || (iStack_ac != iStack_80)) {
          puVar5 = (uint *)(iStack_b0 + 1);
          puVar3 = puStack_b4;
          if ((cRam200c9008 != '\t') && (cRam200c9008 != '\x11')) {
            puVar3 = puVar5;
            puVar5 = puStack_b4;
          }
          func_0x0c068350(&uStack_68,0x40,0x2c6956bd,puVar3,puVar5,puVar8,puVar2);
          goto LAB_0c20aed4;
        }
        puVar3 = (uint *)func_0x0c0645e0(0x2c695697);
        uVar4 = 0x2c6959bb;
        goto LAB_0c20aeca;
      }
      puVar5 = (uint *)(iStack_b0 + 1);
      puVar10 = (uint *)(iStack_dc + 1);
      puVar3 = puStack_b4;
      puStack_b8 = puStack_e0;
      if ((cRam200c9008 != '\t') && (cRam200c9008 != '\x11')) {
        puVar3 = puVar5;
        puVar5 = puStack_b4;
        puStack_b8 = puVar10;
        puVar10 = puStack_e0;
      }
      uVar4 = 0x2c6956cd;
    }
    else {
      if (((puStack_b4 != puStack_e0) || (iStack_b0 != iStack_dc)) || (iStack_ac != iStack_d8)) {
        if ((cRam200c9008 == '\t') ||
           (puVar3 = (uint *)(iStack_b0 + 1), puVar5 = puStack_b8, puVar8 = (uint *)(iStack_dc + 1),
           puVar10 = puStack_e4, cRam200c9008 == '\x11')) {
          puVar3 = puStack_b4;
          puStack_b4 = (uint *)(iStack_b0 + 1);
          puVar5 = puStack_bc;
          puStack_bc = puStack_b8;
          puVar8 = puStack_e0;
          puStack_e0 = (uint *)(iStack_dc + 1);
          puVar10 = puStack_e8;
          puStack_e8 = puStack_e4;
        }
        func_0x0c068350(&uStack_68,0x40,0x2c695705,puVar3,puStack_b4,puVar5,puStack_bc,puVar8,
                        puStack_e0,puVar10,puStack_e8);
        goto LAB_0c20aed4;
      }
      if (((puStack_b4 == puStack_88) && (iStack_84 == iStack_b0)) && (iStack_ac == iStack_80)) {
        if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          uVar4 = func_0x0c0645e0(0x2c695697);
          puVar3 = puStack_bc;
          puVar5 = puStack_e8;
        }
        else {
          uVar4 = func_0x0c0645e0(0x2c695697);
          puVar3 = puStack_b8;
          puStack_b8 = puStack_bc;
          puVar5 = puStack_e4;
          puStack_e4 = puStack_e8;
        }
        func_0x0c068350(&uStack_68,0x40,0x2c6959c5,uVar4,puVar3,puStack_b8,puVar5,puStack_e4);
        goto LAB_0c20aed4;
      }
      puVar5 = (uint *)(iStack_b0 + 1);
      puVar3 = puStack_b4;
      puVar8 = puStack_bc;
      puVar10 = puStack_e8;
      puVar2 = puStack_e4;
      if ((cRam200c9008 != '\t') && (cRam200c9008 != '\x11')) {
        puVar3 = puVar5;
        puVar5 = puStack_b4;
        puVar8 = puStack_b8;
        puStack_b8 = puStack_bc;
        puVar10 = puStack_e4;
        puVar2 = puStack_e8;
      }
      uVar4 = 0x2c6956e7;
    }
    func_0x0c068350(&uStack_68,0x40,uVar4,puVar3,puVar5,puVar8,puStack_b8,puVar10,puVar2);
  }
  else {
    puVar8 = (uint *)(iStack_b0 + 1);
    if (*(int *)(param_3 + 0x10) + -0x15180 != *(int *)(param_3 + 0xc)) {
      iVar6 = iStack_dc + 1;
      iVar9 = (int)puStack_e0 + -1;
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar4 = func_0x0c0645e0(0x2c691a94);
        puVar5 = puVar3;
        puVar3 = puVar8;
        iVar11 = iVar9;
        iVar9 = iVar6;
      }
      else {
        uVar4 = func_0x0c0645e0(0x2c691a94);
        puVar5 = puVar8;
        iVar11 = iVar6;
      }
      func_0x0c068350(&uStack_68,0x40,0x2c695965,puVar5,puVar3,iVar11,iVar9,uVar4);
      func_0x0c06b0e8(6,0x2c69597c,0x2c695608,0x2c696d1e,iStack_b0 + 1,puStack_b4,iStack_dc + 1,
                      puStack_e0);
      goto LAB_0c20aed4;
    }
    if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      puVar2 = (uint *)func_0x0c0645e0(0x2c691a94);
    }
    else {
      puVar2 = (uint *)func_0x0c0645e0(0x2c691a94);
      puVar3 = puVar8;
      puVar8 = puStack_b4;
    }
    uVar4 = 0x2c69596f;
LAB_0c20aeca:
    func_0x0c068350(&uStack_68,0x40,uVar4,puVar3,puVar8,puVar2);
  }
LAB_0c20aed4:
  uVar4 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar1,uVar4,0);
  vibrate_custom_timer_cb(uVar1,&uStack_68);
  return uVar1;
}


