// bes_ts_hynitron_setup @ 0xc206008  (thumb)

void bes_ts_hynitron_setup(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r7;
  
  func_0x0c1c2f3a();
  func_0x0c1c2faa();
  func_0x0c1c2f4a();
  func_0x0c1c309a();
  func_0x0c1baf58();
  func_0x0c1bafe2();
  iVar1 = func_0x0c1c9880();
  func_0x0c1baf58(iVar1,300,0x86);
  *(undefined2 *)(iVar1 + 0x50) = 2;
  uVar2 = func_0x0c1c13a8();
  *(undefined4 *)(iVar1 + 0x48) = uVar2;
  uVar2 = func_0x0c1c13ec();
  *(undefined4 *)(iVar1 + 0x4c) = uVar2;
  func_0x0c1cb5b4(iVar1,unaff_r7 + 8);
  func_0x0c1bafe2(iVar1,9);
  func_0x0c1bbaba(iVar1,0x10);
  iVar1 = func_0x0c3bb6f4();
  if (iVar1 != 0) {
    uVar2 = func_0x0c1bf09c();
    func_0x0c44f0f4();
    func_0x0c1baf58(uVar2,0xc3,0x140);
    FUN_0c1f0074(uVar2);
    func_0x0c1bafe2(uVar2,9);
    func_0x0c1c2f4a(uVar2);
    func_0x0c1be9ee(uVar2);
    func_0x0c1c2faa(uVar2);
    func_0x0c1c309a(uVar2);
    func_0x0c1bbaba(uVar2,0x10);
    iVar3 = FUN_0c1deba0(uVar2);
    func_0x0c1bbaba(iVar3,0x10);
    func_0x0c1be9ee(iVar3);
    if (iVar3 != 0) {
      ingore_call_or_msg(iVar3,iVar1);
      pl_PL(iVar3,900);
    }
    func_0x0c1bafe2(iVar3,9,0);
    FUN_0c1f0074(iVar3,0);
    func_0x0c1c2faa(iVar3,0);
    func_0x0c1c309a(iVar3,0);
    func_0x0c1c2784();
    if (iRam200ca660 != 0) {
      func_0x0c3b478a();
      iRam200ca660 = 0;
    }
    iRam200ca660 = func_0x0c3bb6f4(uVar2,5);
    if (iRam200ca660 != 0) {
      iVar3 = FUN_0c1deba0();
      func_0x0c1bbaba(iVar3,0x10);
      func_0x0c1be9ee(iVar3,0);
      if (iVar3 != 0) {
        ingore_call_or_msg(iVar3,iRam200ca660);
      }
      func_0x0c1bafe2(iVar3,9,0);
      func_0x0c1bba44(iVar3,2);
      func_0x0c1c2784(uVar2);
      func_0x0c3b478a(iVar1);
      uVar2 = FUN_0c1debbc();
      uVar4 = func_0x0c1c13ec();
      func_0x0c1c303a(uVar2,uVar4,0);
      func_0x0c2eee14(uVar2,0x200c9c9c,0xff,0);
      func_0x0c1c304a(uVar2,0xff,0);
      func_0x0c1bafe2(uVar2,9,0);
      get_connect_state(uVar2,0);
      func_0x0c1b913a(uVar2,0x140);
      func_0x0c1c308a(uVar2,2,0);
      uVar4 = func_0x0c0645e0(0x2c68f15d);
      vibrate_custom_timer_cb(uVar2,uVar4);
      func_0x0c1bba44(uVar2,2);
      func_0x0c1c1158(uVar2,&UNK_0c27f219,7,0);
      func_0x0c1bafe2(uVar2,2,0,0x19f);
      func_0x0c1c1158(iVar3,&UNK_0c27bd59,7,0);
      uVar2 = 4;
      uRam200c9a7c = 1;
      uVar4 = 0x2c693cf3;
      goto LAB_0c205efc;
    }
  }
  uVar4 = 0x2c69039b;
  uVar2 = 3;
LAB_0c205efc:
  func_0x0c06b0e8(uVar2,uVar4,0x2c68a8b2,0x2c694da6);
  return;
}


