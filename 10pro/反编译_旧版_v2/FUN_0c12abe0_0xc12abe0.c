// FUN_0c12abe0 @ 0xc12abe0  (FUN_0c3a2658)

int FUN_0c12abe0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0c112444();
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)func_0x0c1245bc();
  if (*piVar2 == 0x15) {
    iVar1 = func_0x0c111648(param_1);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return -iVar1;
  }
  return -1;
}


