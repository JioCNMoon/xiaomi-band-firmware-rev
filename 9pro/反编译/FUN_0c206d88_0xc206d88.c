//  @ 0xc206d88  (thumb)

void FUN_0c206d88(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  
  func_0x0c1baf58();
  func_0x0c1c308a();
  func_0x0c1bafe2();
  func_0x0c1c13a8();
  func_0x0c1c303a();
  iVar1 = FUN_0c1debbc();
  func_0x0c2eee14(iVar1,0x200ca518,0x99,0);
  get_connect_state(iVar1);
  func_0x0c1baf58(iVar1,0x11e,0x1d);
  func_0x0c1c308a(iVar1);
  func_0x0c1bc8b8(iVar1);
  uVar2 = func_0x0c1c13a8();
  func_0x0c1c303a(iVar1,uVar2,0);
  iVar3 = func_0x0c209c00(0);
  if (iVar3 == 0) {
    if (cRam200c9008 == '\0') {
      FUN_0c206c34();
      FUN_0c206c34();
    }
    else {
      func_0x0c1bba44();
      func_0x0c1bba44();
      func_0x0c1bba44();
      func_0x0c1bba44(iVar1);
      iVar1 = FUN_0c1debbc();
      func_0x0c2eee14(iVar1,0x200ca518,0x99,0);
      func_0x0c1baf58(iVar1,0x11e,0x27d1);
      func_0x0c434f78(iVar1,0x3a);
      func_0x0c1c308a(iVar1,2,0);
      func_0x0c1bafe2(iVar1,2,0,0x7d);
      uVar2 = func_0x0c1c13a8();
      func_0x0c1c303a(iVar1,uVar2,0);
      uVar2 = func_0x0c0645e0(0x2c693fd1);
      vibrate_custom_timer_cb(iVar1,uVar2);
      func_0x0c1bc880(iVar1);
      if (0x39 < (short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16))) {
        func_0x0c1baf58(iVar1,0x158,0x3a);
        get_connect_state(iVar1);
      }
    }
  }
  else if (iVar3 == 1) {
    func_0x0c209934(0);
    FUN_0c202454();
    if ((unaff_r4 == 0) || (iVar1 == 0)) {
      func_0x0c06b0e8(3,0x2c692ee4,0x2c695608,0x2c694c01);
    }
    else {
      vibrate_custom_timer_cb();
      vibrate_custom_timer_cb(iVar1,0x2c6ba5dc);
    }
  }
  else {
    func_0x0c209934(0);
    FUN_0c202454();
    func_0x0c209934(0);
    FUN_0c202454();
  }
  FUN_0c1f0008();
  return;
}


