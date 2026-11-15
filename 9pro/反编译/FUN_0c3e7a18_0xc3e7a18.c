//  @ 0xc3e7a18  (thumb)

undefined4 FUN_0c3e7a18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_0c3e7720(param_1,1,param_3,param_4,param_4);
  iVar3 = func_0x0c0ffea4(param_1,0xffffffff);
  if (iVar3 != 5) {
    func_0x0c105334(param_1,0xffffffff,0x2c75996e);
  }
  func_0x0c10889c(param_1,0xffffffff,0x2c65c35d);
  iVar3 = func_0x0c0ffea4(param_1,0xffffffff);
  if (iVar3 != 0) {
    sVar1 = func_0x0c1006a4(param_1,0xffffffff,0);
    func_0x0c0ffd16(param_1,0xfffffffe);
    func_0x0c1deada(uVar2,(int)sVar1);
  }
  func_0x0c10889c(param_1,0xffffffff,0x2c65c370);
  iVar3 = func_0x0c0ffea4(param_1,0xffffffff);
  if (iVar3 != 0) {
    sVar1 = func_0x0c1006a4(param_1,0xffffffff,0);
    func_0x0c0ffd16(param_1,0xfffffffe);
    func_0x0c1deaf2(uVar2,(int)sVar1);
  }
  return 0;
}


