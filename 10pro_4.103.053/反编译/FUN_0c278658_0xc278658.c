// FUN_0c278658 @ 0xc278658  (thumb)

int FUN_0c278658(int param_1)

{
  int iVar1;
  
  if (((*(int *)(param_1 + 4) == 0) && (*(int *)(param_1 + 0x10) == 0)) &&
     (*(int *)(param_1 + 0x28) == param_1 + 0x28)) {
    iVar1 = *(int *)(param_1 + 0xec);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


