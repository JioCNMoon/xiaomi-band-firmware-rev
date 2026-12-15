// FUN_0c7a9f5c @ 0xc7a9f5c  (thumb)

void FUN_0c7a9f5c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((((*(int *)(param_1 + 0x88) != 0) && (*(undefined4 **)(param_1 + 0x8c) != (undefined4 *)0x0))
      && (iVar1 = FUN_0c7785ec(**(undefined4 **)(param_1 + 0x8c)), iVar1 != 0)) &&
     (iVar1 = (**(code **)(*(int *)(param_1 + 0x88) + 0x38))(), iVar1 != 0)) {
    iVar1 = func_0x0c596428(param_1 + 0x24c);
    (*(code *)0x1c065829)(param_1 + 0x24c,iVar1 + 1,param_3,param_4);
    return;
  }
  return;
}


