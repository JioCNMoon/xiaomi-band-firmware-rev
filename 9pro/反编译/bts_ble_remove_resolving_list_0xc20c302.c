// bts_ble_remove_resolving_list @ 0xc20c302  (thumb)

undefined4 bts_ble_remove_resolving_list(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int unaff_r4;
  uint uVar7;
  uint *unaff_r7;
  int unaff_r8;
  uint uVar8;
  uint *puVar9;
  uint *puStack00000004;
  uint *puStack00000008;
  uint *puStack0000000c;
  uint *puStack00000010;
  uint uStack00000014;
  uint uStack00000018;
  
  uStack00000018 = unaff_r7[0x22];
  uStack00000014 = unaff_r7[0x23] + 1;
  puStack00000010 = (uint *)(unaff_r7[0x24] + 0x76c);
  puStack0000000c = (uint *)unaff_r7[0xc];
  puStack00000008 = (uint *)(unaff_r7[0xd] + 1);
  puStack00000004 = (uint *)(unaff_r7[0xe] + 0x76c);
  func_0x0c06b0e8();
  uVar1 = FUN_0c1debbc();
  func_0x0c2eee14(uVar1,0x200ba28c,0xff);
  func_0x0c1baf58(uVar1,0x130,0x27d1);
  if (*(char *)(unaff_r4 + 0x14) == '\0') {
    puVar5 = unaff_r7 + 2;
    unaff_r7[0x2a] = 0;
    func_0x0c4349c0(unaff_r7 + 0x2b,0,0x14);
    *puVar5 = 0;
    func_0x0c4349c0(unaff_r7 + 3,0,0x14);
    func_0x0c2ea340();
    if ((char)*unaff_r7 == '\x01') {
      if ((int)unaff_r7[0x21] < 0xc) {
        if (unaff_r7[0x21] == 0) {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar2 = func_0x0c0645e0(0x2c6955fe);
LAB_0c20c5e0:
            uVar7 = unaff_r7[0x20];
          }
          else {
            uVar2 = func_0x0c0645e0(0x2c692ecb);
            uVar7 = 0xc;
          }
        }
        else {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar2 = func_0x0c0645e0(0x2c6955fe);
            goto LAB_0c20c5e0;
          }
          uVar2 = func_0x0c0645e0(0x2c692ecb);
          uVar7 = unaff_r7[0x21];
        }
      }
      else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar2 = func_0x0c0645e0(0x2c6955eb);
        uVar7 = unaff_r7[0x20];
      }
      else {
        uVar2 = func_0x0c0645e0(0x2c692eba);
        uVar7 = unaff_r7[0x21];
        if (uVar7 != 0xc) {
          uVar7 = uVar7 - 0xc;
        }
      }
      func_0x0c068350(unaff_r7 + 0x2a,0x18,uVar2,uVar7);
      if ((int)unaff_r7[0x16] < 0xc) {
        if (unaff_r7[0x16] == 0) {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar2 = func_0x0c0645e0(0x2c6955fe);
LAB_0c20c696:
            uVar7 = unaff_r7[0x15];
          }
          else {
            uVar2 = func_0x0c0645e0(0x2c692ecb);
            uVar7 = 0xc;
          }
        }
        else {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar2 = func_0x0c0645e0(0x2c6955fe);
            goto LAB_0c20c696;
          }
          uVar2 = func_0x0c0645e0(0x2c692ecb);
          uVar7 = unaff_r7[0x16];
        }
      }
      else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar2 = func_0x0c0645e0(0x2c6955eb);
        uVar7 = unaff_r7[0x15];
      }
      else {
        uVar2 = func_0x0c0645e0(0x2c692eba);
        uVar7 = unaff_r7[0x16];
        if (uVar7 != 0xc) {
          uVar7 = uVar7 - 0xc;
        }
      }
      func_0x0c068350(puVar5,0x18,uVar2,uVar7);
      puVar6 = (uint *)unaff_r7[0x22];
      puVar9 = (uint *)unaff_r7[0x17];
      uVar7 = unaff_r7[0x23];
      if (((puVar6 == puVar9) && (uVar7 == unaff_r7[0x18])) && (unaff_r7[0x24] == unaff_r7[0x19])) {
        if (((unaff_r8 == 0) && (puVar6 == (uint *)unaff_r7[0xc])) &&
           ((unaff_r7[0xd] == uVar7 && (unaff_r7[0x24] == unaff_r7[0xe])))) {
          uVar2 = func_0x0c0645e0(0x2c695697);
          func_0x0c068350(unaff_r7 + 0x36,0x40,0x2c68410e,uVar2);
          iVar3 = func_0x0c434888(unaff_r7 + 0x36);
          iVar4 = func_0x0c434888(unaff_r7 + 0x36);
          func_0x0c068350((char *)((int)unaff_r7 + iVar3 + 0xd8),0x40 - iVar4,0x2c6959be,
                          unaff_r7 + 0x2a);
        }
        else {
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            iVar3 = func_0x0c434888(unaff_r7 + 0x36);
            iVar4 = func_0x0c434888(unaff_r7 + 0x36);
            uVar7 = unaff_r7[0x22];
          }
          else {
            iVar3 = func_0x0c434888(unaff_r7 + 0x36);
            iVar4 = func_0x0c434888(unaff_r7 + 0x36);
            uVar7 = unaff_r7[0x23] + 1;
          }
          puStack00000004 = unaff_r7 + 0x2a;
          uVar2 = 0x2c6956bd;
          puStack00000008 = puVar5;
LAB_0c20c70e:
          func_0x0c068350((char *)((int)unaff_r7 + iVar3 + 0xd8),0x40 - iVar4,uVar2,uVar7);
        }
      }
      else {
        puStack0000000c = (uint *)(unaff_r7[0x18] + 1);
        puStack00000008 = puVar9;
        if ((cRam200c9008 != '\t') && (cRam200c9008 != '\x11')) {
          puVar6 = (uint *)(uVar7 + 1);
          puStack00000008 = puStack0000000c;
          puStack0000000c = puVar9;
        }
        puStack00000004 = unaff_r7 + 0x2a;
        iVar4 = 0x40;
        uVar2 = 0x2c6956cd;
        puVar9 = unaff_r7 + 0x36;
        puStack00000010 = puVar5;
LAB_0c20c760:
        func_0x0c068350(puVar9,iVar4,uVar2,puVar6);
      }
    }
    else {
      puVar5 = (uint *)unaff_r7[0x22];
      puVar6 = (uint *)unaff_r7[0x17];
      uVar7 = unaff_r7[0x18];
      if (((puVar5 == puVar6) && (uVar7 == unaff_r7[0x23])) && (unaff_r7[0x24] == unaff_r7[0x19])) {
        if (((unaff_r8 == 0) && (puVar5 == (uint *)unaff_r7[0xc])) &&
           ((unaff_r7[0xd] == uVar7 && (unaff_r7[0x24] == unaff_r7[0xe])))) {
          uVar2 = func_0x0c0645e0(0x2c695697);
          func_0x0c068350(unaff_r7 + 0x36,0x40,0x2c68410e,uVar2);
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            iVar3 = func_0x0c434888(unaff_r7 + 0x36);
            iVar4 = func_0x0c434888(unaff_r7 + 0x36);
            puStack00000008 = (uint *)unaff_r7[0x16];
            puStack00000004 = (uint *)unaff_r7[0x15];
            uVar7 = unaff_r7[0x20];
          }
          else {
            iVar3 = func_0x0c434888(unaff_r7 + 0x36);
            iVar4 = func_0x0c434888(unaff_r7 + 0x36);
            puStack00000008 = (uint *)unaff_r7[0x15];
            puStack00000004 = (uint *)unaff_r7[0x16];
            uVar7 = unaff_r7[0x21];
          }
          uVar2 = 0x2c6956f1;
          goto LAB_0c20c70e;
        }
        if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          iVar3 = func_0x0c434888(unaff_r7 + 0x36);
          iVar4 = func_0x0c434888(unaff_r7 + 0x36);
          puStack00000010 = (uint *)unaff_r7[0x16];
          puStack0000000c = (uint *)unaff_r7[0x15];
          puStack00000008 = (uint *)unaff_r7[0x21];
          puStack00000004 = (uint *)unaff_r7[0x20];
          puVar6 = (uint *)unaff_r7[0x22];
        }
        else {
          iVar3 = func_0x0c434888(unaff_r7 + 0x36);
          iVar4 = func_0x0c434888(unaff_r7 + 0x36);
          puStack00000010 = (uint *)unaff_r7[0x15];
          puStack0000000c = (uint *)unaff_r7[0x16];
          puStack00000008 = (uint *)unaff_r7[0x20];
          puStack00000004 = (uint *)unaff_r7[0x21];
          puVar6 = (uint *)(unaff_r7[0x23] + 1);
        }
        iVar4 = 0x40 - iVar4;
        uVar2 = 0x2c6956e7;
        puVar9 = (uint *)((int)unaff_r7 + iVar3 + 0xd8);
        goto LAB_0c20c760;
      }
      puVar9 = (uint *)(unaff_r7[0x23] + 1);
      puStack00000008 = (uint *)unaff_r7[0x20];
      uStack00000018 = unaff_r7[0x15];
      if ((cRam200c9008 == '\t') ||
         (puStack00000004 = (uint *)unaff_r7[0x21], puStack0000000c = (uint *)(uVar7 + 1),
         puStack00000010 = puVar6, uStack00000014 = unaff_r7[0x16], cRam200c9008 == '\x11')) {
        puVar9 = puVar5;
        puStack00000004 = puStack00000008;
        puStack00000008 = (uint *)unaff_r7[0x21];
        puStack0000000c = puVar6;
        puStack00000010 = (uint *)(uVar7 + 1);
        uStack00000014 = uStack00000018;
        uStack00000018 = unaff_r7[0x16];
      }
      func_0x0c068350(unaff_r7 + 0x36,0x40,0x2c695705,puVar9);
    }
  }
  else {
    if ((((unaff_r8 == 0) && (unaff_r7[0xc] == unaff_r7[0x22])) && (unaff_r7[0xd] == unaff_r7[0x23])
        ) && (unaff_r7[0xe] == unaff_r7[0x24])) {
      uVar2 = func_0x0c0645e0(0x2c695697);
      func_0x0c068350(unaff_r7 + 0x36,0x40,0x2c68410e,uVar2);
    }
    else if ((uint)(*(int *)(unaff_r4 + 0x10) - *(int *)(unaff_r4 + 0xc)) < 0x15181) {
      uVar7 = unaff_r7[0x22];
      if ((cRam200c9008 != '\t') && (cRam200c9008 != '\x11')) {
        uVar7 = unaff_r7[0x23] + 1;
      }
      func_0x0c068350(unaff_r7 + 0x36,0x40,0x2c6956b2,uVar7);
    }
    else {
      unaff_r7[0x2a] = *(int *)(unaff_r4 + 0x10) - 0x3c;
      unaff_r7[0x2b] = 0;
      func_0x0c0712d4(unaff_r7 + 0x2a,unaff_r7 + 0x14);
      puStack00000008 = (uint *)unaff_r7[0x17];
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar7 = unaff_r7[0x22];
        puStack00000004 = puStack00000008;
        puStack00000008 = (uint *)(unaff_r7[0x18] + 1);
      }
      else {
        puStack00000004 = (uint *)(unaff_r7[0x18] + 1);
        uVar7 = unaff_r7[0x23] + 1;
      }
      func_0x0c068350(unaff_r7 + 0x36,0x40,0x2c6956a8,uVar7);
    }
    iVar3 = func_0x0c434888(unaff_r7 + 0x36);
    iVar4 = func_0x0c434888(unaff_r7 + 0x36);
    uVar2 = func_0x0c0645e0(0x2c691a94);
    func_0x0c068350((char *)((int)unaff_r7 + iVar3 + 0xd8),0x40 - iVar4,0x2c64bb12,uVar2);
  }
  if (*(char *)(unaff_r4 + 0x14) == '\0') {
    func_0x0c03b094(0,unaff_r7 + 2);
    uVar8 = unaff_r7[2];
    uVar7 = unaff_r7[3];
    *unaff_r7 = uVar8;
    unaff_r7[1] = uVar7;
    func_0x0c0712d4();
    *unaff_r7 = *(uint *)(unaff_r4 + 0xc);
    unaff_r7[1] = 0;
    func_0x0c0712d4();
    *unaff_r7 = *(uint *)(unaff_r4 + 0x10);
    unaff_r7[1] = 0;
    func_0x0c0712d4();
    if ((((((unaff_r7[0x22] != unaff_r7[0x2d]) || (unaff_r7[0x23] != unaff_r7[0x2e])) ||
          (unaff_r7[0x24] != unaff_r7[0x2f])) &&
         ((int)-uVar7 < (int)(uint)(*(uint *)(unaff_r4 + 0xc) < uVar8))) &&
        ((((unaff_r7[0x2d] != unaff_r7[0x17] || (unaff_r7[0x18] != unaff_r7[0x2e])) ||
          (unaff_r7[0x19] != unaff_r7[0x2f])) &&
         ((int)uVar7 < (int)(uint)(uVar8 < *(uint *)(unaff_r4 + 0x10)))))) ||
       ((int)uVar7 < (int)(uint)(uVar8 < *(uint *)(unaff_r4 + 0xc)))) goto LAB_0c20c3d2;
    if ((int)-uVar7 < (int)(uint)(*(uint *)(unaff_r4 + 0x10) < uVar8)) {
      if (unaff_r8 != 0) {
LAB_0c20c9d6:
        func_0x0c06b0e8(3,0x2c695621,0x2c69902c,0x2c696779);
        goto LAB_0c20c3da;
      }
      uVar2 = 0xff666666;
    }
    else {
      if (unaff_r8 != 0) goto LAB_0c20c9d6;
      uVar2 = 0xff277af7;
    }
  }
  else {
LAB_0c20c3d2:
    uVar2 = 0xffaaaaaa;
  }
  func_0x0c1c303a(uVar1,uVar2);
LAB_0c20c3da:
  vibrate_custom_timer_cb(uVar1,unaff_r7 + 0x36);
  get_connect_state(uVar1,0);
  func_0x0c1bafe2(uVar1,1,0x10,0x38);
  return uVar1;
}


