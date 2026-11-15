//  @ 0xc2035e0  (thumb)

void FUN_0c2035e0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c06b0e8(6,0x2c69335f,0x2c63be27,0x2c6944a4);
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c69337f,0x2c63be27,0x2c6944a4);
  }
  else {
    iRam200ca544 = param_2;
    uVar1 = FUN_0c1ffbf8(param_2);
    uVar2 = FUN_0c1debbc();
    func_0x0c2eee14(uVar2,0x200c90b8,0xff,0);
    func_0x0c1bafe2(uVar2,9,0,0xffffffb3);
    func_0x0c1b913a(uVar2,0x130);
    func_0x0c1c308a(uVar2,2,0);
    uVar3 = func_0x0c0645e0(0x2c6930b3);
    vibrate_custom_timer_cb(uVar2,uVar3);
    uVar2 = func_0x0c0645e0(0x2c6930c8);
    uVar2 = FUN_0c20295c(uVar1,2,0xff07c160,uVar2);
    func_0x0c1bafe2(uVar2,2,0,0x134);
    func_0x0c1c1158(uVar2,&UNK_0c28351d,7,0);
    uVar2 = func_0x0c0645e0(0x2c6930d8);
    uVar1 = FUN_0c20295c(uVar1,2,0xff1a1a1a,uVar2);
    func_0x0c1c1158(uVar1,&UNK_0c27f309,7,0);
  }
  return;
}


