// gap_bt_update_scan_mode @ 0xc20c290  (thumb)

undefined4 gap_bt_update_scan_mode(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint uStack_138;
  uint uStack_134;
  uint uStack_130;
  int aiStack_12c [6];
  undefined1 auStack_114 [12];
  uint *puStack_108;
  int iStack_104;
  int iStack_100;
  undefined1 auStack_e8 [4];
  uint *puStack_e4;
  uint *puStack_e0;
  uint *puStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined1 auStack_bc [4];
  uint *puStack_b8;
  uint *puStack_b4;
  uint *puStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined8 uStack_90;
  uint *puStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_60;
  undefined1 auStack_5c [60];
  
  uStack_60 = 0;
  func_0x0c4349c0(auStack_5c,0,0x3c);
  uStack_90._0_4_ = *(uint *)(param_2 + 0xc);
  uStack_90._4_4_ = 0;
  func_0x0c0712d4(&uStack_90,auStack_bc);
  uStack_90._0_4_ = *(uint *)(param_2 + 0x10);
  uStack_90._4_4_ = 0;
  func_0x0c0712d4(&uStack_90,auStack_e8);
  uStack_90 = func_0x0c06b470(0);
  func_0x0c0712d4(&uStack_90,auStack_114);
  func_0x0c06b0e8(6,0x2c695e32,0x2c69902c,0x2c696779,param_3,iStack_100 + 0x76c,iStack_104 + 1,
                  puStack_108,iStack_a8 + 0x76c,iStack_ac + 1,puStack_b0,iStack_d4 + 0x76c,
                  iStack_d8 + 1,puStack_dc);
  uVar2 = FUN_0c1debbc(param_1);
  func_0x0c2eee14(uVar2,0x200ba28c,0xff,0);
  func_0x0c1baf58(uVar2,0x130,0x27d1);
  uVar12 = (uint)*(byte *)(param_2 + 0x14);
  if (uVar12 == 0) {
    uStack_90._0_4_ = uVar12;
    func_0x0c4349c0((int)&uStack_90 + 4,0,0x14);
    uStack_130 = uVar12;
    func_0x0c4349c0(aiStack_12c,0,0x14);
    func_0x0c2ea340(&uStack_138,9);
    if ((char)uStack_138 == '\x01') {
      if ((int)puStack_b4 < 0xc) {
        if (puStack_b4 == (uint *)0x0) {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar3 = func_0x0c0645e0(0x2c6955fe);
            puVar10 = puStack_b8;
            puVar11 = (uint *)0xc;
          }
          else {
            uVar3 = func_0x0c0645e0(0x2c692ecb);
            puVar10 = (uint *)0xc;
            puVar11 = puStack_b8;
          }
        }
        else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          uVar3 = func_0x0c0645e0(0x2c6955fe);
          puVar10 = puStack_b8;
          puVar11 = puStack_b4;
        }
        else {
          uVar3 = func_0x0c0645e0(0x2c692ecb);
          puVar10 = puStack_b4;
          puVar11 = puStack_b8;
        }
      }
      else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar3 = func_0x0c0645e0(0x2c6955eb);
        puVar10 = puStack_b8;
        puVar11 = puStack_b4;
        if (puStack_b4 != (uint *)0xc) {
          puVar10 = puStack_b8;
          puVar11 = puStack_b4 + -3;
        }
      }
      else {
        uVar3 = func_0x0c0645e0(0x2c692eba);
        puVar10 = puStack_b4;
        puVar11 = puStack_b8;
        if (puStack_b4 != (uint *)0xc) {
          puVar10 = puStack_b4 + -3;
        }
      }
      func_0x0c068350(&uStack_90,0x18,uVar3,puVar10,puVar11);
      if ((int)puStack_e0 < 0xc) {
        if (puStack_e0 == (uint *)0x0) {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar3 = func_0x0c0645e0(0x2c6955fe);
            puVar10 = puStack_e4;
            puVar11 = (uint *)0xc;
          }
          else {
            uVar3 = func_0x0c0645e0(0x2c692ecb);
            puVar10 = (uint *)0xc;
            puVar11 = puStack_e4;
          }
        }
        else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          uVar3 = func_0x0c0645e0(0x2c6955fe);
          puVar10 = puStack_e4;
          puVar11 = puStack_e0;
        }
        else {
          uVar3 = func_0x0c0645e0(0x2c692ecb);
          puVar10 = puStack_e0;
          puVar11 = puStack_e4;
        }
      }
      else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar3 = func_0x0c0645e0(0x2c6955eb);
        puVar10 = puStack_e4;
        puVar11 = puStack_e0;
        if (puStack_e0 != (uint *)0xc) {
          puVar10 = puStack_e4;
          puVar11 = puStack_e0 + -3;
        }
      }
      else {
        uVar3 = func_0x0c0645e0(0x2c692eba);
        puVar10 = puStack_e0;
        puVar11 = puStack_e4;
        if (puStack_e0 != (uint *)0xc) {
          puVar10 = puStack_e0 + -3;
        }
      }
      func_0x0c068350(&uStack_130,0x18,uVar3,puVar10,puVar11);
      puStack_e0 = &uStack_130;
      if (((puStack_b0 == puStack_dc) && (iStack_ac == iStack_d8)) && (iStack_a8 == iStack_d4)) {
        if (((param_3 == 0) && (puStack_b0 == puStack_108)) &&
           ((iStack_104 == iStack_ac && (iStack_a8 == iStack_100)))) {
          uVar3 = func_0x0c0645e0(0x2c695697);
          func_0x0c068350(&uStack_60,0x40,0x2c68410e,uVar3,puVar11);
          iVar4 = func_0x0c434888(&uStack_60);
          iVar5 = func_0x0c434888(&uStack_60);
          func_0x0c068350(auStack_5c + iVar4 + -4,0x40 - iVar5,0x2c6959be,&uStack_90,&uStack_130);
        }
        else {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            iVar5 = func_0x0c434888(&uStack_60);
            iVar4 = func_0x0c434888(&uStack_60);
            puStack_b4 = (uint *)(iStack_ac + 1);
            puVar10 = puStack_b0;
          }
          else {
            iVar5 = func_0x0c434888(&uStack_60);
            iVar4 = func_0x0c434888(&uStack_60);
            puVar10 = (uint *)(iStack_ac + 1);
            puStack_b4 = puStack_b0;
          }
          puVar11 = (uint *)&uStack_90;
          uVar3 = 0x2c6956bd;
          puVar6 = auStack_5c + iVar5 + -4;
LAB_0c20c70e:
          func_0x0c068350(puVar6,0x40 - iVar4,uVar3,puVar10,puStack_b4,puVar11,puStack_e0);
        }
      }
      else {
        puVar11 = (uint *)(iStack_ac + 1);
        puVar8 = (uint *)(iStack_d8 + 1);
        puVar10 = puStack_b0;
        puStack_b4 = puStack_dc;
        if ((cRam200c9008 != '\t') && (cRam200c9008 != '\x11')) {
          puVar10 = puVar11;
          puVar11 = puStack_b0;
          puStack_b4 = puVar8;
          puVar8 = puStack_dc;
        }
        puVar9 = (uint *)&uStack_90;
        iVar5 = 0x40;
        uVar3 = 0x2c6956cd;
        puVar7 = &uStack_60;
LAB_0c20c760:
        func_0x0c068350(puVar7,iVar5,uVar3,puVar10,puVar11,puVar9,puStack_b4,puVar8,puStack_e0);
      }
    }
    else {
      if (((puStack_b0 == puStack_dc) && (iStack_d8 == iStack_ac)) && (iStack_a8 == iStack_d4)) {
        if (((param_3 == 0) && (puStack_b0 == puStack_108)) &&
           ((iStack_104 == iStack_d8 && (iStack_a8 == iStack_100)))) {
          uVar3 = func_0x0c0645e0(0x2c695697);
          func_0x0c068350(&uStack_60,0x40,0x2c68410e,uVar3);
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            iVar5 = func_0x0c434888(&uStack_60);
            iVar4 = func_0x0c434888(&uStack_60);
            puVar10 = puStack_b8;
            puVar11 = puStack_e4;
          }
          else {
            iVar5 = func_0x0c434888(&uStack_60);
            iVar4 = func_0x0c434888(&uStack_60);
            puVar10 = puStack_b4;
            puStack_b4 = puStack_b8;
            puVar11 = puStack_e0;
            puStack_e0 = puStack_e4;
          }
          uVar3 = 0x2c6956f1;
          puVar6 = auStack_5c + iVar5 + -4;
          goto LAB_0c20c70e;
        }
        if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          iVar4 = func_0x0c434888(&uStack_60);
          iVar5 = func_0x0c434888(&uStack_60);
          puVar10 = puStack_b0;
          puVar11 = (uint *)(iStack_ac + 1);
          puVar9 = puStack_b8;
          puVar8 = puStack_e4;
        }
        else {
          iVar4 = func_0x0c434888(&uStack_60);
          iVar5 = func_0x0c434888(&uStack_60);
          puVar10 = (uint *)(iStack_ac + 1);
          puVar11 = puStack_b0;
          puVar9 = puStack_b4;
          puStack_b4 = puStack_b8;
          puVar8 = puStack_e0;
          puStack_e0 = puStack_e4;
        }
        iVar5 = 0x40 - iVar5;
        uVar3 = 0x2c6956e7;
        puVar7 = (undefined4 *)(auStack_5c + iVar4 + -4);
        goto LAB_0c20c760;
      }
      if ((cRam200c9008 == '\t') ||
         (puVar10 = (uint *)(iStack_ac + 1), puVar11 = puStack_b0, puVar9 = puStack_b4,
         puVar8 = (uint *)(iStack_d8 + 1), puVar13 = puStack_dc, puVar14 = puStack_e0,
         cRam200c9008 == '\x11')) {
        puVar10 = puStack_b0;
        puVar11 = (uint *)(iStack_ac + 1);
        puVar9 = puStack_b8;
        puStack_b8 = puStack_b4;
        puVar8 = puStack_dc;
        puVar13 = (uint *)(iStack_d8 + 1);
        puVar14 = puStack_e4;
        puStack_e4 = puStack_e0;
      }
      func_0x0c068350(&uStack_60,0x40,0x2c695705,puVar10,puVar11,puVar9,puStack_b8,puVar8,puVar13,
                      puVar14,puStack_e4);
    }
  }
  else {
    if ((((param_3 == 0) && (puStack_108 == puStack_b0)) && (iStack_104 == iStack_ac)) &&
       (iStack_100 == iStack_a8)) {
      uVar3 = func_0x0c0645e0(0x2c695697);
      func_0x0c068350(&uStack_60,0x40,0x2c68410e,uVar3);
    }
    else if ((uint)(*(int *)(param_2 + 0x10) - *(int *)(param_2 + 0xc)) < 0x15181) {
      puVar11 = (uint *)(iStack_ac + 1);
      puVar10 = puStack_b0;
      if ((cRam200c9008 != '\t') && (cRam200c9008 != '\x11')) {
        puVar10 = puVar11;
        puVar11 = puStack_b0;
      }
      func_0x0c068350(&uStack_60,0x40,0x2c6956b2,puVar10,puVar11);
    }
    else {
      uStack_90._0_4_ = *(int *)(param_2 + 0x10) - 0x3c;
      uStack_90._4_4_ = 0;
      func_0x0c0712d4(&uStack_90,auStack_e8);
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        puVar10 = puStack_b0;
        puVar11 = (uint *)(iStack_ac + 1);
        puVar9 = puStack_dc;
        puVar8 = (uint *)(iStack_d8 + 1);
      }
      else {
        puVar9 = (uint *)(iStack_d8 + 1);
        puVar10 = (uint *)(iStack_ac + 1);
        puVar11 = puStack_b0;
        puVar8 = puStack_dc;
      }
      func_0x0c068350(&uStack_60,0x40,0x2c6956a8,puVar10,puVar11,puVar9,puVar8);
    }
    iVar4 = func_0x0c434888(&uStack_60);
    iVar5 = func_0x0c434888(&uStack_60);
    uVar3 = func_0x0c0645e0(0x2c691a94);
    func_0x0c068350(auStack_5c + iVar4 + -4,0x40 - iVar5,0x2c64bb12,uVar3);
  }
  uVar12 = (uint)*(byte *)(param_2 + 0x14);
  if (uVar12 == 0) {
    func_0x0c03b094(0,&uStack_130);
    uVar1 = uStack_130;
    uStack_138 = uStack_130;
    uStack_134 = aiStack_12c[0];
    func_0x0c0712d4(&uStack_138,&uStack_90);
    uStack_138 = *(uint *)(param_2 + 0xc);
    uStack_134 = uVar12;
    func_0x0c0712d4(&uStack_138,auStack_bc);
    uStack_138 = *(uint *)(param_2 + 0x10);
    uStack_134 = uVar12;
    func_0x0c0712d4(&uStack_138,auStack_e8);
    if ((((((puStack_b0 != puStack_84) || (iStack_ac != iStack_80)) || (iStack_a8 != iStack_7c)) &&
         (-aiStack_12c[0] < (int)(uint)(*(uint *)(param_2 + 0xc) < uVar1))) &&
        ((((puStack_84 != puStack_dc || (iStack_d8 != iStack_80)) || (iStack_d4 != iStack_7c)) &&
         (aiStack_12c[0] < (int)(uint)(uVar1 < *(uint *)(param_2 + 0x10)))))) ||
       (aiStack_12c[0] < (int)(uint)(uVar1 < *(uint *)(param_2 + 0xc)))) goto LAB_0c20c3d2;
    if (-aiStack_12c[0] < (int)(uint)(*(uint *)(param_2 + 0x10) < uVar1)) {
      if (param_3 != 0) {
LAB_0c20c9d6:
        func_0x0c06b0e8(3,0x2c695621,0x2c69902c,0x2c696779);
        goto LAB_0c20c3da;
      }
      uVar3 = 0xff666666;
    }
    else {
      if (param_3 != 0) goto LAB_0c20c9d6;
      uVar3 = 0xff277af7;
    }
  }
  else {
LAB_0c20c3d2:
    param_3 = 0;
    uVar3 = 0xffaaaaaa;
  }
  func_0x0c1c303a(uVar2,uVar3,param_3);
LAB_0c20c3da:
  vibrate_custom_timer_cb(uVar2,&uStack_60);
  get_connect_state(uVar2,0);
  func_0x0c1bafe2(uVar2,1,0x10,0x38);
  return uVar2;
}


