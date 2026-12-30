// FUN_0c5cc7a8 @ 0xc5cc7a8  (thumb)

void FUN_0c5cc7a8(int param_1)

{
  iRam20121fa4 = *(int *)(param_1 + 4);
  FUN_0c130d20(7,0x2cbf3bd4,iRam20121fa4,*(undefined1 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc)
               ,*(undefined4 *)(param_1 + 0x14));
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0c9a8fbc(1);
    return;
  }
  if ((*(int *)(param_1 + 0x14) == 1) && (iRam20121fa4 != 0)) {
    FUN_0c5cc75c();
    return;
  }
  return;
}


