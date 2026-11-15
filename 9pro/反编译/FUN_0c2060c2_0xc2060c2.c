//  @ 0xc2060c2  (thumb)

void FUN_0c2060c2(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c1bafe2();
  func_0x0c1c2f4a();
  func_0x0c1be9ee();
  func_0x0c1c2faa();
  func_0x0c1c309a();
  func_0x0c1bbaba();
  iVar1 = FUN_0c1deba0();
  func_0x0c1bbaba(iVar1,0x10);
  func_0x0c1be9ee(iVar1);
  if (iVar1 != 0) {
    ingore_call_or_msg(iVar1);
    pl_PL(iVar1,900);
  }
  func_0x0c1bafe2(iVar1,9,0);
  FUN_0c1f0074(iVar1,0);
  func_0x0c1c2faa(iVar1,0);
  func_0x0c1c309a(iVar1,0);
  func_0x0c1c2784();
  if (iRam200ca660 != 0) {
    func_0x0c3b478a();
    iRam200ca660 = 0;
  }
  iRam200ca660 = func_0x0c3bb6f4();
  if (iRam200ca660 == 0) {
    uVar3 = 0x2c69039b;
    uVar2 = 3;
  }
  else {
    iVar1 = FUN_0c1deba0();
    func_0x0c1bbaba(iVar1,0x10);
    func_0x0c1be9ee(iVar1,0);
    if (iVar1 != 0) {
      ingore_call_or_msg(iVar1,iRam200ca660);
    }
    func_0x0c1bafe2(iVar1,9,0);
    func_0x0c1bba44(iVar1,2);
    func_0x0c1c2784();
    func_0x0c3b478a();
    uVar2 = FUN_0c1debbc();
    uVar3 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar2,uVar3,0);
    func_0x0c2eee14(uVar2,0x200c9c9c,0xff,0);
    func_0x0c1c304a(uVar2,0xff,0);
    func_0x0c1bafe2(uVar2,9,0);
    get_connect_state(uVar2,0);
    func_0x0c1b913a(uVar2,0x140);
    func_0x0c1c308a(uVar2,2,0);
    uVar3 = func_0x0c0645e0(0x2c68f15d);
    vibrate_custom_timer_cb(uVar2,uVar3);
    func_0x0c1bba44(uVar2,2);
    func_0x0c1c1158(uVar2,&UNK_0c27f219,7,0);
    func_0x0c1bafe2(uVar2,2,0,0x19f);
    func_0x0c1c1158(iVar1,&UNK_0c27bd59,7,0);
    uVar2 = 4;
    uRam200c9a7c = 1;
    uVar3 = 0x2c693cf3;
  }
  func_0x0c06b0e8(uVar2,uVar3,0x2c68a8b2,0x2c694da6);
  return;
}


