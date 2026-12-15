// FUN_0c991a72 @ 0xc991a72  (thumb)

undefined4 FUN_0c991a72(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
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


