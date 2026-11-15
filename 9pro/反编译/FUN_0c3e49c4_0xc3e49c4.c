//  @ 0xc3e49c4  (thumb)

bool FUN_0c3e49c4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c0ffea4(param_1,0xffffffff);
  if (iVar1 == 5) {
    func_0x0c10889c(param_1,0xffffffff,0x2c759433);
    iVar2 = func_0x0c1006a4(param_1,0xffffffff,0);
    func_0x0c0ffd16(param_1,0xfffffffe);
    func_0x0c10889c(param_1,0xffffffff,0x2c759439);
    uVar3 = func_0x0c1006a4(param_1,0xffffffff,0);
    func_0x0c0ffd16(param_1,0xfffffffe);
    uVar4 = (**(code **)(iRam200a1d40 + 0x30))(iVar2 << 0x10 | uVar3 & 0xffff,1);
    func_0x0c108770(param_1,uVar4);
  }
  else {
    func_0x0c105334(param_1,0xffffffff,0x2c759422);
  }
  return iVar1 == 5;
}


