// FUN_0c88eedc @ 0xc88eedc  (thumb)

void FUN_0c88eedc(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_3 != 0) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    uVar1 = func_0x0c597170();
    if (param_2 != 0) {
      func_0x0c595d58(uVar1,param_2,0);
    }
    uVar2 = func_0x0c596af0(param_3);
    func_0x0c595c20(uVar1,uVar2);
    func_0x0c596b38(uVar2);
    FUN_0c88ec4c(param_1);
  }
  return;
}


