// FUN_0c3e4416 @ 0xc3e4416  (thumb)

void FUN_0c3e4416(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x20) = 0;
      FUN_0c3e43d4(*(undefined4 *)(iVar1 + 0x28),0,param_2,iVar1,param_4);
    }
    FUN_0c070790(param_1);
  }
  return;
}


