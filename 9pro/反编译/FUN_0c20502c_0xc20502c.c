//  @ 0xc20502c  (thumb)

void FUN_0c20502c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (cRam200ca4ec == '\0') {
    func_0x0c06b0e8(6,0x2c6938de,0x2c63be27,0x2c694af2);
    if (param_1 == 0) {
      func_0x0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c694af2,0x2c77eb99);
    }
    else {
      uVar1 = FUN_0c204fc8(param_1);
      func_0x0c1bbaba(uVar1,0x10);
      func_0x0c4649a0(uVar1);
      uVar1 = FUN_0c1debbc(param_1);
      func_0x0c2eee14(uVar1,0x200ba28c,0xff,0);
      func_0x0c1bafe2(uVar1,2,0,0x24);
      uVar2 = func_0x0c0645e0(0x2c6919c9);
      vibrate_custom_timer_cb(uVar1,uVar2);
    }
  }
  return;
}


