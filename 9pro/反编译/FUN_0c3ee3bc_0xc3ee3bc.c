//  @ 0xc3ee3bc  (thumb)

void FUN_0c3ee3bc(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar3 = func_0x0c0ffea4(param_2,0xffffffff);
  if (iVar3 == 5) {
    func_0x0c10889c(param_2,0xffffffff,0x2c65c35d);
    uVar1 = func_0x0c1006a4(param_2,0xffffffff,0);
    func_0x0c0ffd16(param_2,0xfffffffe);
    func_0x0c10889c(param_2,0xffffffff,0x2c65c370);
    uVar2 = func_0x0c1006a4(param_2,0xffffffff,0);
    func_0x0c0ffd16(param_2,0xfffffffe);
    *(undefined2 *)(param_1 + 0x5c) = uVar1;
    *(undefined2 *)(param_1 + 0x5e) = uVar2;
    func_0x0c1bb38a(param_1);
  }
  else {
    func_0x0c105334(param_2,0xffffffff,0x2c759700);
  }
  return;
}


