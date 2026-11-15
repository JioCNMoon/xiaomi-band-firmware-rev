//  @ 0xc3ee168  (thumb)

void FUN_0c3ee168(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x0c0ffea4(param_2,0xffffffff,param_3,param_4,param_4);
  if (iVar1 == 5) {
    func_0x0c10889c(param_2,0xffffffff,0x2c6a2e48);
    iVar1 = FUN_0c3e82b4(param_2,0xffffffff);
    func_0x0c0ffd16(param_2,0xfffffffe);
    func_0x0c10889c(param_2,0xffffffff,0x2c6bb34e);
    iVar2 = FUN_0c3e82b4(param_2,0xffffffff);
    func_0x0c0ffd16(param_2,0xfffffffe);
    func_0x0c10889c(param_2,0xffffffff,0x2c75c2b0);
    iVar3 = FUN_0c3e82b4(param_2,0xffffffff);
    func_0x0c0ffd16(param_2,0xfffffffe);
    func_0x0c1bc880(param_1);
    if (*(int *)(param_1 + 0x2c) != 0) {
      func_0x0c3be8a2(*(int *)(param_1 + 0x2c),iVar3 * 1000);
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      func_0x0c3be8a2(*(int *)(param_1 + 0x28),iVar2 * 0x3c + iVar3);
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      func_0x0c3be8a2(*(int *)(param_1 + 0x24),iVar1 * 0x3c + iVar2);
    }
  }
  else {
    func_0x0c105334(param_2,0xffffffff,0x2c759700);
  }
  return;
}


