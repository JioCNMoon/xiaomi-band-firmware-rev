// FUN_0c0a4eec @ 0xc0a4eec  (thumb)

int FUN_0c0a4eec(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar1 = *(int *)(param_1 + 0xac);
    if ((((iVar1 != 0) && (iVar1 = *(int *)(param_1 + 0xa8), iVar1 != 0)) &&
        (iVar1 = *(int *)(param_1 + 0xa0), iVar1 != 0)) &&
       (iVar1 = *(int *)(param_1 + 0xa4), iVar1 != 0)) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


