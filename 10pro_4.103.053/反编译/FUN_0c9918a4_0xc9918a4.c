// FUN_0c9918a4 @ 0xc9918a4  (thumb)

undefined4 FUN_0c9918a4(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    return 1;
  }
  do {
    iVar2 = FUN_0ca46250(param_1);
    if (iVar2 != -1) {
      if (iVar2 == 0) {
        return 0;
      }
      break;
    }
    piVar1 = (int *)FUN_0ca40254();
  } while (*piVar1 == 4);
  puVar3 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(7,0,0x2ccf1b34,0x2ce11058,0xf2,*puVar3);
  return 0xf2;
}


