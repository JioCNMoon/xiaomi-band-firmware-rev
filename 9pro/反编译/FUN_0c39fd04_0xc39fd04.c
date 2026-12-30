// FUN_0c39fd04 @ 0xc39fd04  (thumb)

int FUN_0c39fd04(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = param_2;
  iVar1 = FUN_0c37e1d6(param_1,0x200d60e8,auStack_1c,param_3);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24c) + 8))
                      (*(int **)(param_1 + 0x24c),auStack_1c[0],param_3);
    if (iVar1 == 0) {
      FUN_0c1c0bcc(*(undefined4 *)(param_1 + 0x240),0,0xffff);
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0c3853d0(param_1,auStack_1c[0],param_3);
    }
  }
  return iVar1;
}


