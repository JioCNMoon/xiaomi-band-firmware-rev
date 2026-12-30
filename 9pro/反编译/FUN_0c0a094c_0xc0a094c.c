// FUN_0c0a094c @ 0xc0a094c  (thumb)

int FUN_0c0a094c(int *param_1)

{
  int iVar1;
  
  if (((param_1[0x10] != 0) && (iVar1 = *(int *)(param_1[0x10] + 0x220), iVar1 != 0)) ||
     (iVar1 = *(int *)(*param_1 + 0x6c), iVar1 != 0)) {
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


