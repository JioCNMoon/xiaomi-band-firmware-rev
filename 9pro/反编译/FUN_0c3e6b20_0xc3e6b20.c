//  @ 0xc3e6b20  (thumb)

void FUN_0c3e6b20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = func_0x0c0ffef0(param_2,0xffffffff,param_3,param_4,param_4);
  if (iVar4 == 0) {
    iVar4 = func_0x0c0ffea4(param_2,0xffffffff);
    if (iVar4 != 5) {
      func_0x0c105334(param_2,0xffffffff,0x2c759422);
      return;
    }
    func_0x0c10889c(param_2,0xffffffff,0x2c6240ea);
    uVar1 = func_0x0c1006a4(param_2,0xffffffff,0);
    func_0x0c0ffd16(param_2,0xfffffffe);
    func_0x0c10889c(param_2,0xffffffff,0x2c759744);
    sVar2 = func_0x0c1006a4(param_2,0xffffffff,0);
    func_0x0c0ffd16(param_2,0xfffffffe);
    func_0x0c10889c(param_2,0xffffffff,0x2c75974a);
    sVar3 = func_0x0c1006a4(param_2,0xffffffff,0);
    func_0x0c0ffd16(param_2,0xfffffffe);
    iVar5 = (int)sVar3;
    iVar4 = (int)sVar2;
  }
  else {
    uVar1 = func_0x0c1006a4(param_2,0xffffffff,0);
    iVar5 = 0;
    iVar4 = 0;
  }
  func_0x0c1bafe2(param_1,uVar1,iVar4,iVar5);
  return;
}


