//  @ 0xc205bd4  (thumb)

void FUN_0c205bd4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  
  func_0x0c06b0e8(6,0x2c693b7d,0x2c63be27,0x2c694b21);
  iRam200ca540 = func_0x0c1bf09c(param_2);
  func_0x0c1baf58(iRam200ca540,0x150,0x1e0);
  FUN_0c1f0074(iRam200ca540,0);
  func_0x0c1be9ee(iRam200ca540,0);
  uVar1 = func_0x0c1c13a8();
  func_0x0c1c2f3a(iRam200ca540,uVar1,0);
  func_0x0c1c2faa(iRam200ca540,0);
  func_0x0c1bbaba(iRam200ca540,0x10);
  uRam200ca764 = (uint)bRam200ca364;
  uRam200ca538 = param_1;
  iRam200ca768 = func_0x0c3cbc10(0x2c693b97);
  uRam200ca76c = *(undefined4 *)(iRam200ca768 + 0x18);
  (*(code *)*puRam200a1d40)(uRam200ca538,1);
  func_0x0c4fb0e0();
  if (param_3 == 0) {
    func_0x0c06b0e8(6,0x2c693ba2,0x2c63be27,0x2c6948b3);
    if (iRam200ca540 != 0) {
      func_0x0c1c2cf2();
    }
    uVar1 = FUN_0c1deba0(iRam200ca540);
    ingore_call_or_msg(uVar1,0x2c693bbd);
    func_0x0c1bafe2(uVar1,2,0,0x20);
    uVar1 = func_0x0c1bf09c(iRam200ca540);
    func_0x0c1c2f3a(uVar1,0xff000000,0);
    func_0x0c1c2faa(uVar1,0);
    func_0x0c1be9ee(uVar1,0);
    func_0x0c1baf58(uVar1,0x144,0xb2);
    func_0x0c1bafe2(uVar1,2,0,0x9f);
    uVar2 = FUN_0c1debbc(uVar1);
    func_0x0c471dd4(auStack_28);
    iVar3 = func_0x0c434c78(auStack_28,0x2c68fa91);
    if (iVar3 == 0) {
      func_0x0c1bea14(uVar1,0xc);
      uVar1 = 0x144;
    }
    else {
      func_0x0c1bbaba(uVar1,0x10);
      uVar1 = 0x130;
    }
    func_0x0c1b913a(uVar2,uVar1);
    func_0x0c2eee14(uVar2,0x200ba28c,0xcc,0);
    func_0x0c1c308a(uVar2,2,0);
    uVar1 = func_0x0c0645e0(0x2c693bdf);
    vibrate_custom_timer_cb(uVar2,uVar1);
    func_0x0c1bafe2(uVar2,2,0);
    func_0x0c1bc880(uVar2);
    iVar3 = iRam200ca540;
    uVar1 = func_0x0c0645e0(0x2c693bfa);
    uVar1 = FUN_0c20295c(iVar3,1,0xff07c160,uVar1);
    func_0x0c1c1158(uVar1,&UNK_0c285bb1,7,0);
  }
  else {
    FUN_0c2059e8();
  }
  return;
}


