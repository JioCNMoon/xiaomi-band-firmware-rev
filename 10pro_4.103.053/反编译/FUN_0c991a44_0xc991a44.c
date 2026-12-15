// FUN_0c991a44 @ 0xc991a44  (thumb)

undefined4 FUN_0c991a44(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 1;
  }
  do {
    iVar2 = FUN_0ca46250(param_1);
    if (iVar2 != -1) {
      if (iVar2 != 0) {
        return 0xf5;
      }
      return 0;
    }
    piVar1 = (int *)FUN_0ca40254();
  } while (*piVar1 == 4);
  return 0xf5;
}


