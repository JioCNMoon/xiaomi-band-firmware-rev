// loadCell @ 0xc0bd80c  (FUN_0c3a2658)

undefined4 loadCell(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = D2D(0x2cce6910,param_1,param_3,param_1,param_4);
  func_0x0c0764b4(uVar1,0);
  func_0x0c0a13f8(uVar1,0);
  if (param_2 != 0) {
    uVar2 = func_0x0c0b9f00(uVar1,0);
    func_0x0c0ba2f4(uVar2,param_2);
  }
  if (param_3 != 0) {
    uVar2 = FUN_0c0bb6bc(uVar1);
    func_0x0c0bc478(uVar2,param_3);
    func_0x0c0bc59c(uVar2,3);
    func_0x0c0a1440(uVar2,1);
  }
  return uVar1;
}


