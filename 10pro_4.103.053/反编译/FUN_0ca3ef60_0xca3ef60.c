// FUN_0ca3ef60 @ 0xca3ef60  (thumb)

undefined4 FUN_0ca3ef60(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar1 = FUN_0ca57fd4(0x20);
    *(int *)(param_1 + 0x6c) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
    *(undefined2 *)(param_1 + 0x98) = 0x20;
  }
  return 0;
}


