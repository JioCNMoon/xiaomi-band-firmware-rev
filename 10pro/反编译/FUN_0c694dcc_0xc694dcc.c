// FUN_0c694dcc @ 0xc694dcc  (thumb)

int * FUN_0c694dcc(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c36f054(0x10);
  *piVar1 = param_1;
  piVar1[1] = param_1 / 2;
  iVar2 = FUN_0c36f054(param_1 << 2);
  piVar1[2] = iVar2;
  iVar2 = FUN_0c36f054(param_1 << 2);
  piVar1[3] = iVar2;
  return piVar1;
}


