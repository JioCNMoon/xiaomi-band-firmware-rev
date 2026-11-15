//  @ 0xc20305c  (thumb)

void FUN_0c20305c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c06b0e8(6,0x2c69209b,0x2c63be27,0x2c694eb3);
  (*(code *)*puRam200a1d40)(uRam200ca538,1);
  if (iRam200ca4e0 != 0) {
    func_0x0c1d8698();
    iRam200ca4e0 = 0;
  }
  FUN_0c1ff4c0();
  FUN_0c201338();
  func_0x0c4fb0e0();
  func_0x0c3ce76c(0x2c6931bb,0x10);
  if (cRam200b5d7c != '\0') {
    func_0x0c3cc800(uRam200ca768,2);
  }
  func_0x0c3cca88(uRam200ca768);
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = 3;
  func_0x0c3ddc68(&uStack_24);
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c694eb3,0x2c75d22a);
  }
  else {
    func_0x0c1c2cf2(param_1);
    func_0x0c1bbaba(param_1,0x10);
    uVar1 = FUN_0c1deba0(param_1);
    ingore_call_or_msg(uVar1,0x2c6931cb);
    func_0x0c1bafe2(uVar1,2,0,0x78);
    uVar1 = FUN_0c1debbc(param_1);
    func_0x0c2eee14(uVar1,0x200c90a8,0xff,0);
    func_0x0c1bafe2(uVar1,2,0,0xdc);
    uVar2 = func_0x0c0645e0(0x2c6931ea);
    vibrate_custom_timer_cb(uVar1,uVar2);
    uVar1 = func_0x0c0645e0(0x2c6931fc);
    uVar1 = FUN_0c20295c(param_1,2,0xff1a1a1a,uVar1);
    func_0x0c1c1158(uVar1,&UNK_0c285bc5,7,0);
  }
  return;
}


