// FUN_0c88f1e0 @ 0xc88f1e0  (thumb)

void FUN_0c88f1e0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined2 *)(param_2 + 100) = 0x100;
  iVar1 = func_0x0c597298(param_2);
  if (iVar1 != 0) {
    *(int *)(param_2 + 0x60) = iVar1;
    (*(code *)0x2c6c0d)(iVar1,0xc88f001,0x1e,param_2);
    return;
  }
  return;
}


