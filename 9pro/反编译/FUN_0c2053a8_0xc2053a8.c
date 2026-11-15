//  @ 0xc2053a8  (thumb)

void FUN_0c2053a8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c694561,0x2c77eb99);
  }
  else {
    func_0x0c06b0e8(6,0x2c6939f0,0x2c63be27,0x2c69447c);
    uVar1 = FUN_0c204fc8(param_1);
    func_0x0c1b913a(uVar1,(int)(short)((*(short *)(param_1 + 0x18) + 2) - *(short *)(param_1 + 0x14)
                                      ));
    func_0x0c1bbaba(uVar1,0x10);
    uVar2 = func_0x0c1bf09c(uVar1);
    uVar3 = func_0x0c1c13ec();
    func_0x0c1c2f3a(uVar2,uVar3,0);
    func_0x0c1c2faa(uVar2,0);
    func_0x0c1c309a(uVar2,0x1e,0);
    func_0x0c1baf58(uVar2,0x10c);
    func_0x0c1bafe2(uVar2,2,0,0x81);
    func_0x0c1bbaba(uVar2,0x10);
    FUN_0c205220(uVar2);
    uVar1 = FUN_0c1debbc(uVar1);
    func_0x0c2eee14(uVar1,0x200ba28c,0xff,0);
    func_0x0c1bafe2(uVar1,2,0,0x24);
    uVar3 = func_0x0c0645e0(0x2c6919c9);
    vibrate_custom_timer_cb(uVar1,uVar3);
    uRam200ca35c = uVar2;
  }
  return;
}


