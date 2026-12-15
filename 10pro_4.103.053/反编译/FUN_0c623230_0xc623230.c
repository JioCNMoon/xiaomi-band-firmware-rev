// FUN_0c623230 @ 0xc623230  (thumb)

void FUN_0c623230(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x3c) != 0)) && (*(char *)(iVar1 + 0x40) == '\0')) {
    *(undefined1 *)(iVar1 + 0x40) = 1;
    FUN_0c8abdb0();
    *(undefined1 *)(iVar1 + 0x40) = 0;
    return;
  }
  return;
}


