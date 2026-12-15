// FUN_0cacc2e8 @ 0xcacc2e8  (thumb)

int * FUN_0cacc2e8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FindHandle(0x10);
  *piVar1 = param_1;
  piVar1[1] = param_1 / 2;
  iVar2 = FindHandle(param_1 << 2);
  piVar1[2] = iVar2;
  iVar2 = FindHandle(param_1 << 2);
  piVar1[3] = iVar2;
  return piVar1;
}


