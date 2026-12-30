// FUN_0c65634c @ 0xc65634c  (thumb)

undefined4 FUN_0c65634c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 1;
  }
  do {
    iVar2 = callback(param_1);
    if (iVar2 != -1) {
      if (iVar2 != 0) {
        return 0xf5;
      }
      return 0;
    }
    piVar1 = (int *)FUN_0c1245bc();
  } while (*piVar1 == 4);
  return 0xf5;
}


