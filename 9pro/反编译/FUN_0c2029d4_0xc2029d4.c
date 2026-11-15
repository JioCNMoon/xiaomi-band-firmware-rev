//  @ 0xc2029d4  (thumb)

void FUN_0c2029d4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c06b0e8(6,0x2c692ffd,0x2c63be27,0x2c694472);
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c69301b,0x2c63be27,0x2c694472);
  }
  else {
    iRam200ca53c = param_2;
    uVar1 = FUN_0c1ffbf8(param_2);
    func_0x0c1c2cf2();
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_24 = 3;
    func_0x0c3ddc68(&uStack_24);
    uVar2 = FUN_0c1debbc(uVar1);
    func_0x0c2eee14(uVar2,0x200ba28c,0xff,0);
    func_0x0c1bafe2(uVar2,2,0,0x62);
    func_0x0c1baf58(uVar2,0x130,0x54);
    get_connect_state(uVar2,0);
    func_0x0c1c308a(uVar2,2,0);
    uVar3 = func_0x0c0645e0(0x2c69304d);
    vibrate_custom_timer_cb(uVar2,uVar3);
    uVar2 = func_0x0c0645e0(0x2c693064);
    uVar2 = FUN_0c20295c(uVar1,1,0xff07c160,uVar2);
    func_0x0c1bafe2(uVar2,2,0,0x118);
    func_0x0c1c1158(uVar2,&UNK_0c27f269,7,uVar1);
    uVar2 = func_0x0c0645e0(0x2c693061);
    uVar1 = FUN_0c20295c(uVar1,1,0xff1a1a1a,uVar2);
    func_0x0c1c1158(uVar1,&UNK_0c27f2c9,7,0);
  }
  return;
}


