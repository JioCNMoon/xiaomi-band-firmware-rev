//  @ 0xc3eac90  (thumb)

void FUN_0c3eac90(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c759f2e,0x2c75a462,0x2c75b54e);
  }
  else {
    uVar1 = func_0x0c0ffd04();
    func_0x0c10887c(param_1,param_2);
    iVar2 = func_0x0c0ffea4(param_1,0xffffffff);
    if (iVar2 == 0) {
      func_0x0c06b0e8(6,0x2c759f4b,0x2c75a462,0x2c75b54e,param_2);
    }
    else if (iVar2 == 6) {
      func_0x0c06b0e8(6,0x2c759f6d,0x2c75a462,0x2c75b54e,param_2);
      func_0x0c109dcc(param_1,0,0,0,0,0);
    }
    func_0x0c0ffd16(param_1,uVar1);
  }
  return;
}


