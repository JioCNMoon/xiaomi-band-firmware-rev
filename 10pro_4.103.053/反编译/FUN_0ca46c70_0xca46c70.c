// FUN_0ca46c70 @ 0xca46c70  (thumb)

int FUN_0ca46c70(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0ca2a488();
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)FUN_0ca40254();
  if (*piVar2 == 0x15) {
    iVar1 = FUN_0ca292d0(param_1);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return -iVar1;
  }
  return -1;
}


