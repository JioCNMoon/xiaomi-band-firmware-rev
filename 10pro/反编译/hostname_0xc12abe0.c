// hostname @ 0xc12abe0  (thumb)

int hostname(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c112444();
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)FUN_0c1245bc();
  if (*piVar2 == 0x15) {
    iVar1 = FUN_0c111648(param_1);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return -iVar1;
  }
  return -1;
}


