//  @ 0xc3e67b0  (thumb)

void FUN_0c3e67b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = func_0x0c0ffea4(param_2,0xffffffff,param_3,param_4,param_4);
  if (iVar4 == 5) {
    func_0x0c10889c(param_2,0xffffffff,0x2c64c0d7);
    uVar3 = func_0x0c1006a4(param_2,0xffffffff,0);
    func_0x0c0ffd16(param_2,0xfffffffe);
    func_0x0c10889c(param_2,0xffffffff,0x2c79cfdf);
    uVar1 = func_0x0c1006a4(param_2,0xffffffff,0);
    func_0x0c0ffd16(param_2,0xfffffffe);
    func_0x0c10889c(param_2,0xffffffff,0x2c6af31f);
    uVar2 = func_0x0c1006a4(param_2,0xffffffff,0);
    func_0x0c0ffd16(param_2,0xfffffffe);
    *(undefined2 *)(param_1 + 0x28) = uVar3;
    *(undefined1 *)(param_1 + 0x2a) = uVar1;
    *(undefined1 *)(param_1 + 0x2b) = uVar2;
    func_0x0c1d2598(param_1);
  }
  else {
    func_0x0c105334(param_2,0xffffffff,0x2c759700);
  }
  return;
}


