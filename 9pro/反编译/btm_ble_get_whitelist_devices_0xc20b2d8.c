// btm_ble_get_whitelist_devices @ 0xc20b2d8  (thumb)

void btm_ble_get_whitelist_devices(int param_1,undefined4 param_2,undefined4 *param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_3 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696909,0x2c695c0d);
    uVar9 = CONCAT44(uRam200a2fec,uRam200a2fe8);
  }
  else {
    uVar2 = FUN_0c1deba0(param_2);
    ingore_call_or_msg(uVar2,0x2c6953ba);
    if (param_1 != 0) {
      func_0x0c1bba44(uVar2,1);
    }
    func_0x0c1bafe2(uVar2,2,0,0x18);
    uVar2 = func_0x0c1bf09c(param_2);
    func_0x0c1baf58(uVar2,0x150,0x27d1);
    func_0x0c1c309a(uVar2,0);
    func_0x0c1c2f3a(uVar2,0xff000000,0);
    func_0x0c1c2faa(uVar2,0);
    FUN_0c1f0074(uVar2,0);
    func_0x0c434f40(uVar2,0);
    func_0x0c1bbaba(uVar2,0x10);
    func_0x0c1bafe2(uVar2,2,0,(uint)(param_1 == 0) << 7);
    uVar3 = btm_ble_send_packet(uVar2,0,param_3);
    iVar4 = FUN_0c1debbc(uVar2);
    get_connect_state(iVar4,0);
    func_0x0c1baf58(iVar4,0x130,0x27d1);
    func_0x0c2eee14(iVar4,0x200c90a8,0xff,0);
    func_0x0c1c308a(iVar4,1,0);
    uVar5 = func_0x0c1c13ec();
    func_0x0c1c303a(iVar4,uVar5,0);
    pcVar8 = (char *)*param_3;
    if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
      pcVar8 = (char *)func_0x0c0645e0(0x2c6988aa);
    }
    vibrate_custom_timer_cb(iVar4,pcVar8);
    func_0x0c1bc8b8(iVar4,uVar3,0xe,0,8);
    func_0x0c1bc880(iVar4);
    iVar7 = iVar4;
    if ((char *)param_3[2] == (char *)0x0) {
      func_0x0c06b0e8(6,0x2c695c17,0x2c6952a3,0x2c696909);
    }
    else if (*(char *)param_3[2] != '\0') {
      iVar7 = func_0x0c1bf09c(uVar2);
      func_0x0c1baf58(iVar7,0x150,0x27d1);
      func_0x0c1c309a(iVar7,0);
      func_0x0c1c2f3a(iVar7,0xff000000,0);
      func_0x0c1c2faa(iVar7,0);
      FUN_0c1f0074(iVar7,0);
      func_0x0c434f40(iVar7,0);
      func_0x0c1bbaba(iVar7,0x10);
      func_0x0c1bc8b8(iVar7,iVar4,0xe,0,0x10);
      uVar3 = FUN_0c1deba0(iVar7);
      ingore_call_or_msg(uVar3,0x2c691c3e);
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar5 = 0xf;
        uVar10 = 4;
      }
      else {
        uVar5 = 0xd;
        uVar10 = 0x10;
      }
      func_0x0c1bc8b8(uVar3,iVar4,uVar5,0,uVar10);
      iVar6 = FUN_0c1debbc(iVar7);
      func_0x0c2eee14(iVar6,0x200ca520,0x99,0);
      vibrate_custom_timer_cb(iVar6,param_3[2]);
      func_0x0c1b916c(iVar6,0x25);
      func_0x0c44f120(iVar6,0x10b);
      func_0x0c1bc880(iVar6);
      sVar1 = (*(short *)(iVar6 + 0x18) + 1) - *(short *)(iVar6 + 0x14);
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        func_0x0c1bc8b8(uVar3,iVar4,0xf,(int)(short)(sVar1 / 2 + -0x85),4);
        uVar5 = 0x11;
        uVar10 = 0xfffffffb;
      }
      else {
        func_0x0c1bc8b8(uVar3,iVar4,0xd,0,0x10);
        uVar5 = 0x14;
        uVar10 = 5;
      }
      func_0x0c1bc8b8(iVar6,uVar3,uVar5,uVar10,0);
      if (0x108 < sVar1) {
        get_connect_state(iVar6,0);
        func_0x0c1baf58(iVar6,0x109,0x4a);
        get_connect_state(iVar6,1);
      }
    }
    if (cRam200ca83a == '\0') {
      if (*(byte *)(param_3 + 10) < 3) {
        iVar4 = func_0x0c3bda64(uVar2);
        func_0x0c1baf58(iVar4,0xf0,0x60);
        func_0x0c1bc8b8(iVar4,iVar7,0xe,0,0x10);
        func_0x0c3bdaba(iVar4,0xff222222);
        uVar3 = func_0x0c2f3b20(0x200ba28c);
        func_0x0c1c305a(iVar4,uVar3,0);
        uVar3 = func_0x0c0645e0(0x2c695c43);
        func_0x0c3bdb78(iVar4,uVar3);
        func_0x0c3bdb30(iVar4,0xff277af7);
        func_0x0c1b913a(*(undefined4 *)(iVar4 + 0x24),0x114);
        get_connect_state(*(undefined4 *)(iVar4 + 0x24),2);
        func_0x0c1bba44(iVar4,2);
        func_0x0c1c1158(iVar4,&UNK_0c288549,7,param_3);
      }
      else {
        iVar4 = 0;
      }
      iVar6 = func_0x0c3bda64(uVar2);
      func_0x0c1baf58(iVar6,0xf0,0x60);
      func_0x0c3bdaba(iVar6,0xff222222);
      uVar2 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c1c305a(iVar6,uVar2,0);
      uVar2 = func_0x0c0645e0(0x2c695c52);
      func_0x0c3bdb78(iVar6,uVar2);
      uVar2 = func_0x0c1c13ec();
      func_0x0c3bdb30(iVar6,uVar2);
      func_0x0c1b913a(*(undefined4 *)(iVar6 + 0x24),0x114);
      get_connect_state(*(undefined4 *)(iVar6 + 0x24),2);
      func_0x0c1bba44(iVar6,2);
      if (iVar4 == 0) {
        uVar2 = 0x10;
        iVar4 = iVar7;
      }
      else {
        uVar2 = 8;
      }
      func_0x0c1bc8b8(iVar6,iVar4,0xe,0,uVar2);
      func_0x0c1c1158(iVar6,&UNK_0c2882b9,7,param_3);
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_40 = 5;
      uStack_3c = 0;
      puStack_34 = &UNK_0c2884dd;
      puStack_38 = param_3;
      uVar9 = func_0x0c3b59ec(&uStack_40);
    }
    else {
      uVar2 = func_0x0c3bda64(uVar2);
      func_0x0c1baf58(uVar2,0xf0,0x60);
      func_0x0c3bdaba(uVar2,0xff222222);
      uVar3 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c1c305a(uVar2,uVar3,0);
      uVar3 = func_0x0c0645e0(0x2c695c60);
      func_0x0c3bdb78(uVar2,uVar3);
      uVar3 = func_0x0c1c13ec();
      func_0x0c3bdb30(uVar2,uVar3);
      func_0x0c1bc8b8(uVar2,iVar7,0xe,0,0x18);
      func_0x0c1c1158(uVar2,&UNK_0c28831d,7,param_3);
      uVar9 = CONCAT44(uRam200a2fec,uRam200a2fe8);
    }
  }
  uRam200a2fec = (undefined4)((ulonglong)uVar9 >> 0x20);
  uRam200a2fe8 = (undefined4)uVar9;
  return;
}


