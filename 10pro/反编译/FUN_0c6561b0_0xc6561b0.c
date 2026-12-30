// FUN_0c6561b0 @ 0xc6561b0  (thumb)

undefined4 FUN_0c6561b0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    return 1;
  }
  do {
    iVar2 = callback(param_1);
    if (iVar2 != -1) {
      if (iVar2 == 0) {
        return 0;
      }
      break;
    }
    piVar1 = (int *)FUN_0c1245bc();
  } while (*piVar1 == 4);
  puVar3 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(7,0x2cc175d8,0x2cd4c148,0xf2,*puVar3);
  return 0xf2;
}


