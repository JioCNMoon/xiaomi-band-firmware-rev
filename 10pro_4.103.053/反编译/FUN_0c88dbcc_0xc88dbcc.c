// FUN_0c88dbcc @ 0xc88dbcc  (thumb)

void FUN_0c88dbcc(undefined4 param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined4 *)(param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x74) = 0;
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined2 *)(param_2 + 0x88) = 1;
  *(undefined4 *)(param_2 + 0x84) = 0;
  func_0x0c5964b8(param_2,0x10);
  func_0x0c5964b8(param_2,8);
  func_0x0c596cf0(param_2,0x400);
  iVar1 = func_0x0c597298(param_2);
  if (iVar1 != 0) {
    *(int *)(param_2 + 0x84) = iVar1;
    (*(code *)0x2c6c0d)(iVar1,0xc88d9ed,0x1e,param_2);
    return;
  }
  return;
}


