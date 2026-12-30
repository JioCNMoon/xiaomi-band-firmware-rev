// FUN_0c6a9a6c @ 0xc6a9a6c  (thumb)

int FUN_0c6a9a6c(undefined2 *param_1)

{
  int iVar1;
  
  if (param_1 == (undefined2 *)0x0) {
    iVar1 = 1;
  }
  else if (*(int *)(param_1 + 0xea) == 0) {
    iVar1 = 2;
  }
  else {
    iVar1 = FUN_0c6a7298();
    FUN_0c6a73b6(*(undefined4 *)(param_1 + 0xea),*param_1);
    iVar1 = (uint)(0 < iVar1) << 1;
  }
  return iVar1;
}


