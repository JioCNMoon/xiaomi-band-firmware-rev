// FUN_0c7c3008 @ 0xc7c3008  (thumb)

void FUN_0c7c3008(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x10) != '\0')) {
    if (*(int *)(iVar1 + 0xc) != 0) {
      FUN_0c7c2e60(iVar1);
    }
    *(undefined1 *)(iVar1 + 0x10) = 0;
  }
  return;
}


