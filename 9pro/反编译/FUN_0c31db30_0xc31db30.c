// FUN_0c31db30 @ 0xc31db30  (thumb)

int FUN_0c31db30(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = *(int *)*puRam200d4edc;
      (iVar2 != 0 &&
      ((iVar1 = FUN_0c06674e(param_1,iVar2 + 0x24,6), iVar1 != 0 || (*(int *)(iVar2 + 0x14) == 0))))
      ; iVar2 = *(int *)(iVar2 + -8)) {
  }
  return iVar2;
}


