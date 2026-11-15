// ts_upgrade_firmware @ 0xc206d00  (thumb)

void ts_upgrade_firmware(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  func_0x0c1c308a();
  func_0x0c1bafe2();
  func_0x0c1c13a8();
  func_0x0c1c303a();
  uVar1 = FUN_0c1debbc();
  func_0x0c2eee14(uVar1,0x200ca518,0x99,0);
  get_connect_state(uVar1,1);
  func_0x0c1baf58(uVar1,0x11e,0x1d);
  func_0x0c1c308a(uVar1,1,0);
  func_0x0c1bc8b8(uVar1);
  uVar2 = func_0x0c1c13a8();
  func_0x0c1c303a(uVar1,uVar2,0);
  iVar3 = FUN_0c1debbc();
  func_0x0c2eee14(iVar3,0x200ca4f8,0xff,0);
  get_connect_state(iVar3,1);
  func_0x0c1baf58(iVar3,0x11e,0x25);
  func_0x0c1c308a(iVar3,1,0);
  func_0x0c1bafe2(iVar3,2,0,0x78);
  uVar2 = func_0x0c1c13a8();
  func_0x0c1c303a(iVar3,uVar2,0);
  iVar4 = FUN_0c1debbc();
  func_0x0c2eee14(iVar4,0x200ca518,0x99,0);
  get_connect_state(iVar4,1);
  func_0x0c1baf58(iVar4,0x11e,0x1d);
  func_0x0c1c308a(iVar4,1,0);
  func_0x0c1bc8b8(iVar4,iVar3,0xe,0);
  uVar2 = func_0x0c1c13a8();
  func_0x0c1c303a(iVar4,uVar2,0);
  iVar5 = func_0x0c209c00(0);
  if (iVar5 == 0) {
    if (cRam200c9008 == '\0') {
      FUN_0c206c34();
      FUN_0c206c34();
    }
    else {
      func_0x0c1bba44();
      func_0x0c1bba44(uVar1,1);
      func_0x0c1bba44(iVar3,1);
      func_0x0c1bba44(iVar4,1);
      iVar3 = FUN_0c1debbc();
      func_0x0c2eee14(iVar3,0x200ca518,0x99,0);
      func_0x0c1baf58(iVar3,0x11e,0x27d1);
      func_0x0c434f78(iVar3,0x3a);
      func_0x0c1c308a(iVar3,2,0);
      func_0x0c1bafe2(iVar3,2,0,0x7d);
      uVar1 = func_0x0c1c13a8();
      func_0x0c1c303a(iVar3,uVar1,0);
      uVar1 = func_0x0c0645e0(0x2c693fd1);
      vibrate_custom_timer_cb(iVar3,uVar1);
      func_0x0c1bc880(iVar3);
      if (0x39 < (short)((*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16))) {
        func_0x0c1baf58(iVar3,0x158,0x3a);
        get_connect_state(iVar3,1);
      }
    }
  }
  else if (iVar5 == 1) {
    func_0x0c209934(0);
    FUN_0c202454();
    if ((iVar3 == 0) || (iVar4 == 0)) {
      func_0x0c06b0e8(3,0x2c692ee4,0x2c695608,0x2c694c01);
    }
    else {
      vibrate_custom_timer_cb(iVar3,0x2c6ba5dc);
      vibrate_custom_timer_cb(iVar4,0x2c6ba5dc);
    }
  }
  else {
    func_0x0c209934(0);
    FUN_0c202454();
    uVar1 = func_0x0c209934(0,1);
    FUN_0c202454(iVar3,iVar4,uVar1);
  }
  FUN_0c1f0008();
  return;
}


