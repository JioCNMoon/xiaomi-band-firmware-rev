//  @ 0xc3ed83c  (thumb)

void FUN_0c3ed83c(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = func_0x0c0ffea4(param_2,0xffffffff);
  if (iVar3 == 5) {
    func_0x0c10889c(param_2,0xffffffff,0x2c65c35d);
    sVar1 = func_0x0c1006a4(param_2,0xffffffff,0);
    func_0x0c0ffd16(param_2,0xfffffffe);
    func_0x0c10889c(param_2,0xffffffff,0x2c65c370);
    sVar2 = func_0x0c1006a4(param_2,0xffffffff,0);
    func_0x0c0ffd16(param_2,0xfffffffe);
    if (((int)*(short *)(param_1 + 0x80) != (int)sVar1) ||
       ((int)*(short *)(param_1 + 0x82) != (int)sVar2)) {
      func_0x0c3ba9a4(param_1,*(undefined2 *)(param_1 + 0x84),*(undefined2 *)(param_1 + 0x7e),
                      (int)sVar1,(int)sVar2);
    }
  }
  else {
    func_0x0c105334(param_2,0xffffffff,0x2c759422);
  }
  return;
}


