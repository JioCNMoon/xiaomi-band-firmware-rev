// FUN_0c13ef00 @ 0xc13ef00  (thumb)

void FUN_0c13ef00(int param_1)

{
  int iVar1;
  
  FUN_0c141b40();
  iVar1 = 0;
  do {
    iVar1 = FUN_0c13eb08(iVar1);
    if (iVar1 == 0) {
      truncated();
      return;
    }
  } while (iVar1 != param_1);
  *(undefined1 *)(iVar1 + 0x70) = 1;
  FUN_0c13c6d4(*(undefined4 *)(iVar1 + 0x90));
  truncated();
  return;
}


