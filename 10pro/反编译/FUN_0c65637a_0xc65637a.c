// FUN_0c65637a @ 0xc65637a  (thumb)

undefined4 FUN_0c65637a(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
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


