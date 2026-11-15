//  @ 0xc202c74  (thumb)

void FUN_0c202c74(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  undefined1 auStack_d4 [58];
  undefined1 auStack_9a [2];
  uint uStack_98;
  undefined1 auStack_94 [60];
  undefined4 uStack_58;
  undefined1 auStack_54 [64];
  
  uVar5 = (uint)bRam200ca4ec;
  if (uVar5 == 0) {
    if (param_1 == 0) {
      func_0x0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c694d35,0x2c77eb99);
    }
    else {
      func_0x0c06b0e8(6,0x2c6930e5,0x2c63be27,0x2c694d35);
      uVar1 = FUN_0c1ffbf8(param_1);
      func_0x0c1bbaba(uVar1,0x10);
      uVar2 = FUN_0c1debbc(uVar1);
      func_0x0c2eee14(uVar2,0x200ba28c,0x99,0);
      func_0x0c1bafe2(uVar2,2,0,0x22);
      uVar3 = func_0x0c0645e0(0x2c6930fe);
      vibrate_custom_timer_cb(uVar2,uVar3);
      uStack_d8 = uVar5;
      func_0x0c4349c0(auStack_d4,0,0x3c);
      func_0x0c4349c0(&uStack_d8,0,0x40);
      uStack_e0 = 0x40;
      func_0x0c4fb400(&uStack_d8,&uStack_e0);
      iVar4 = FUN_0c1debbc(uVar1);
      func_0x0c2eee14(iVar4,0x200ba28c,0xff,0);
      vibrate_custom_timer_cb(iVar4,&uStack_d8);
      func_0x0c1baf58(iVar4,0x10c,0x27d1);
      func_0x0c1c308a(iVar4,2,0);
      get_connect_state(iVar4,0);
      func_0x0c1bafe2(iVar4,2,0,0xb6);
      func_0x0c1bc880(iVar4);
      if (0x54 < (short)((*(short *)(iVar4 + 0x1a) + 1) - *(short *)(iVar4 + 0x16))) {
        func_0x0c1b916c(iVar4,0x54);
        get_connect_state(iVar4,1);
      }
      uStack_98 = 0;
      func_0x0c4349c0(auStack_94,0,0x3c);
      uStack_58 = 0;
      func_0x0c4349c0(auStack_54,0,0x3c);
      uStack_dc = 0x40;
      func_0x0c4fb424(&uStack_98,&uStack_dc);
      if (2 < uStack_dc) {
        func_0x0c068300(&uStack_58,0x2c69310d,uStack_98 & 0xff,auStack_9a[uStack_dc],
                        auStack_9a[uStack_dc + 1]);
      }
      uVar2 = FUN_0c1debbc(uVar1);
      func_0x0c2eee14(uVar2,0x200ba28c,0xff,0);
      func_0x0c1baf58(uVar2,0x10c,0x2a);
      func_0x0c1c308a(uVar2,2,0);
      func_0x0c1bc8b8(uVar2,iVar4,0xe,0,10);
      vibrate_custom_timer_cb(uVar2,&uStack_58);
      uVar2 = func_0x0c0645e0(0x2c6930c8);
      uVar1 = FUN_0c20295c(uVar1,2,0xff252525,uVar2);
      func_0x0c1c1158(uVar1,&UNK_0c282bad,7,0);
    }
  }
  return;
}


