// FUN_0caf5ad0 @ 0xcaf5ad0  (thumb)

int FUN_0caf5ad0(undefined2 *param_1)

{
  int iVar1;
  
  if (param_1 == (undefined2 *)0x0) {
    iVar1 = 1;
  }
  else if (*(int *)(param_1 + 0xea) == 0) {
    iVar1 = 2;
  }
  else {
    iVar1 = FUN_0caf43f0();
    FUN_0caf450e(*(undefined4 *)(param_1 + 0xea),*param_1);
    iVar1 = (uint)(0 < iVar1) << 1;
  }
  return iVar1;
}


