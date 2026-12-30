// FUN_0c330edc @ 0xc330edc  (thumb)

int FUN_0c330edc(uint param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)*puRam200d5350; (iVar1 != 0 && (*(ushort *)(iVar1 + 0x24) != param_1));
      iVar1 = *(int *)(iVar1 + -8)) {
  }
  return iVar1;
}


