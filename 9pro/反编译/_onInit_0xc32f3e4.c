// _onInit @ 0xc32f3e4  (thumb)

void _onInit(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    for (iVar1 = *(int *)*puRam200d513c; iVar1 != 0; iVar1 = *(int *)(iVar1 + -4)) {
      if (*(short *)(param_3 + 4) != *(short *)(iVar1 + 0x28)) {
        FUN_0c32f288(iVar1,param_3);
      }
    }
  }
  func_0x0c070790(param_3);
  return;
}


