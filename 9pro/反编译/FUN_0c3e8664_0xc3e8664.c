//  @ 0xc3e8664  (thumb)

void FUN_0c3e8664(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar3 = func_0x0c0ffea4(param_2,0xffffffff);
  if (iVar3 == 5) {
    func_0x0c10889c(param_2,0xffffffff,0x2c75d4dc);
    uVar2 = func_0x0c1006a4(param_2,0xffffffff,0);
    func_0x0c0ffd16(param_2,0xfffffffe);
    func_0x0c10889c(param_2,0xffffffff,0x2c6d86f8);
    uVar1 = FUN_0c3e82b4(param_2,0xffffffff);
    func_0x0c0ffd16(param_2,0xfffffffe);
  }
  else {
    uVar2 = func_0x0c1006a4(param_2,0xffffffff,0);
    uVar1 = 0;
  }
  func_0x0c1e5260(param_1,uVar2,uVar1);
  return;
}


