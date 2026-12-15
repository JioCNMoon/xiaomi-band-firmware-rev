// FUN_0c84fb9c @ 0xc84fb9c  (thumb)

void FUN_0c84fb9c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x42c) != 0)) && (*(char *)(iVar1 + 0x414) == '\0')) {
    *(undefined1 *)(iVar1 + 0x414) = 1;
    FUN_0c8abdb0();
    *(undefined1 *)(iVar1 + 0x414) = 0;
    return;
  }
  return;
}


