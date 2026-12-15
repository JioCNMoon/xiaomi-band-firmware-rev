// FUN_0c88eede @ 0xc88eede  (thumb)

void FUN_0c88eede(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_5 != 0) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    uVar1 = func_0x0c597170();
    if (param_2 != 0) {
      func_0x0c595d58(uVar1,param_2,0);
    }
    uVar2 = func_0x0c596af0(param_5);
    func_0x0c595c20(uVar1,uVar2);
    func_0x0c596b38(uVar2);
    FUN_0c88ec4c(param_1);
  }
  return;
}


