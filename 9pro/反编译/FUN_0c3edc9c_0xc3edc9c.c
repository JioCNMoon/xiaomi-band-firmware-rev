//  @ 0xc3edc9c  (thumb)

void FUN_0c3edc9c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = func_0x0c0ffea4(param_2,0xffffffff);
  if (iVar1 == 5) {
    func_0x0c10889c(param_2,0xffffffff,0x2c75c284);
    uVar2 = func_0x0c1006a4(param_2,0xffffffff,0);
    func_0x0c0ffd16(param_2,0xfffffffe);
    func_0x0c10889c(param_2,0xffffffff,0x2c75c28f);
    uVar3 = func_0x0c1006a4(param_2,0xffffffff,0);
    func_0x0c0ffd16(param_2,0xfffffffe);
    func_0x0c10889c(param_2,0xffffffff,0x2c75c29a);
    uVar4 = func_0x0c1006a4(param_2,0xffffffff,0);
    func_0x0c0ffd16(param_2,0xfffffffe);
    func_0x0c10889c(param_2,0xffffffff,0x2c75c2a5);
    uVar5 = func_0x0c1006a4(param_2,0xffffffff,0);
    func_0x0c0ffd16(param_2,0xfffffffe);
    *(undefined4 *)(param_1 + 0x40) = uVar2;
    *(undefined4 *)(param_1 + 0x44) = uVar3;
    *(undefined4 *)(param_1 + 0x48) = uVar4;
    *(undefined4 *)(param_1 + 0x4c) = uVar5;
    func_0x0c3be840(param_1);
  }
  else {
    func_0x0c105334(param_2,0xffffffff,0x2c759700);
  }
  return;
}


