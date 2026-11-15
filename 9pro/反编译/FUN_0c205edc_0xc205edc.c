//  @ 0xc205edc  (thumb)

void FUN_0c205edc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_3c;
  undefined1 auStack_38 [24];
  
  func_0x0c06b0e8(4,0x2c6938de,0x2c68a8b2,0x2c694da6);
  if (param_1 == 0) {
    uVar6 = 0x2c68e00b;
  }
  else {
    uStack_3c = 0x18;
    func_0x0c06b0e8(4,0x2c693ca1,0x2c68a8b2,0x2c694da6);
    iVar2 = func_0x0c4e1c08(auStack_38,&uStack_3c);
    func_0x0c06b0e8(4,0x2c693cc4,0x2c68a8b2,0x2c694da6,iVar2);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6903e6,0x2c68a8b2,0x2c694da6,iVar2);
      return;
    }
    uVar6 = FUN_0c1f7be0(param_1);
    uVar1 = FUN_0c1debbc();
    func_0x0c1baf58(uVar1,0x60,0x2a);
    func_0x0c1bafe2(uVar1,2,0,0xe);
    uVar3 = func_0x0c0645e0(0x2c68f2c8);
    vibrate_custom_timer_cb(uVar1,uVar3);
    func_0x0c2eee14(uVar1,0x200ba28c,0xff,0);
    uVar3 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar1,uVar3,0);
    uVar1 = func_0x0c1bf09c(uVar6);
    func_0x0c44f0f4(uVar1,0);
    func_0x0c1baf58(uVar1,0x140,0xc3);
    FUN_0c1f0074(uVar1,0,0);
    func_0x0c1bafe2(uVar1,9,0,0);
    func_0x0c1be9ee(uVar1,0);
    func_0x0c1c2faa(uVar1,0,0);
    func_0x0c1c309a(uVar1,0,0);
    uVar3 = func_0x0c1c13a8();
    func_0x0c1c2f3a(uVar1,uVar3,0);
    func_0x0c1bbaba(uVar1,0x10);
    uVar3 = func_0x0c1bf09c(uVar1);
    func_0x0c1bbaba(uVar3,0x10);
    uVar4 = func_0x0c1c13ec();
    func_0x0c1c2f3a(uVar3,uVar4,0);
    func_0x0c1c2faa(uVar3,0,0);
    func_0x0c1c2f4a(uVar3,0xff,0);
    func_0x0c1c309a(uVar3,0x14,0);
    func_0x0c1baf58(uVar3,0x140,0xa0);
    func_0x0c1bafe2(uVar3,9,0,0);
    iVar2 = func_0x0c1c9880(uVar3);
    func_0x0c1baf58(iVar2,300,0x86);
    *(undefined2 *)(iVar2 + 0x50) = 2;
    uVar3 = func_0x0c1c13a8();
    *(undefined4 *)(iVar2 + 0x48) = uVar3;
    uVar3 = func_0x0c1c13ec();
    *(undefined4 *)(iVar2 + 0x4c) = uVar3;
    func_0x0c1cb5b4(iVar2,auStack_38);
    func_0x0c1bafe2(iVar2,9,0,0);
    func_0x0c1bbaba(iVar2,0x10);
    iVar2 = func_0x0c3bb6f4(uVar1,5);
    if (iVar2 != 0) {
      uVar3 = func_0x0c1bf09c(uVar6);
      func_0x0c44f0f4(uVar3,0);
      func_0x0c1baf58(uVar3,0xc3,0x140);
      FUN_0c1f0074(uVar3,0,0);
      func_0x0c1bafe2(uVar3,9,0,0);
      func_0x0c1c2f4a(uVar3,0,0);
      func_0x0c1be9ee(uVar3,0);
      func_0x0c1c2faa(uVar3,0,0);
      func_0x0c1c309a(uVar3,0,0);
      func_0x0c1bbaba(uVar3,0x10);
      iVar5 = FUN_0c1deba0(uVar3);
      func_0x0c1bbaba(iVar5,0x10);
      func_0x0c1be9ee(iVar5,0);
      if (iVar5 != 0) {
        ingore_call_or_msg(iVar5,iVar2);
        pl_PL(iVar5,900);
      }
      func_0x0c1bafe2(iVar5,9,0);
      FUN_0c1f0074(iVar5,0);
      func_0x0c1c2faa(iVar5,0);
      func_0x0c1c309a(iVar5,0);
      func_0x0c1c2784(uVar1);
      if (iRam200ca660 != 0) {
        func_0x0c3b478a();
        iRam200ca660 = 0;
      }
      iRam200ca660 = func_0x0c3bb6f4(uVar3,5);
      if (iRam200ca660 != 0) {
        iVar5 = FUN_0c1deba0(uVar6);
        func_0x0c1bbaba(iVar5,0x10);
        func_0x0c1be9ee(iVar5,0);
        if (iVar5 != 0) {
          ingore_call_or_msg(iVar5,iRam200ca660);
        }
        func_0x0c1bafe2(iVar5,9,0);
        func_0x0c1bba44(iVar5,2);
        func_0x0c1c2784(uVar3);
        func_0x0c3b478a(iVar2);
        uVar6 = FUN_0c1debbc(uVar6);
        uVar1 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar6,uVar1,0);
        func_0x0c2eee14(uVar6,0x200c9c9c,0xff,0);
        func_0x0c1c304a(uVar6,0xff,0);
        func_0x0c1bafe2(uVar6,9,0);
        get_connect_state(uVar6,0);
        func_0x0c1b913a(uVar6,0x140);
        func_0x0c1c308a(uVar6,2,0);
        uVar1 = func_0x0c0645e0(0x2c68f15d);
        vibrate_custom_timer_cb(uVar6,uVar1);
        func_0x0c1bba44(uVar6,2);
        func_0x0c1c1158(uVar6,&UNK_0c27f219,7,0);
        func_0x0c1bafe2(uVar6,2,0,0x19f);
        func_0x0c1c1158(iVar5,&UNK_0c27bd59,7,0);
        uVar1 = 4;
        uRam200c9a7c = 1;
        uVar6 = 0x2c693cf3;
        goto LAB_0c205efc;
      }
    }
    uVar6 = 0x2c69039b;
  }
  uVar1 = 3;
LAB_0c205efc:
  func_0x0c06b0e8(uVar1,uVar6,0x2c68a8b2,0x2c694da6);
  return;
}


