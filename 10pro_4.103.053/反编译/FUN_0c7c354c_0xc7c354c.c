// FUN_0c7c354c @ 0xc7c354c  (thumb)

void FUN_0c7c354c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x10) != '\0')) {
    FUN_0c7c33dc(iVar1);
    *(undefined1 *)(iVar1 + 0x10) = 0;
    return;
  }
  return;
}


