// FUN_0c47e810 @ 0xc47e810  (thumb)

void FUN_0c47e810(int param_1)

{
  if (iRam20111594 != 0) {
    FUN_0c98151c(iRam20111594);
    iRam20111594 = 0;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0c99f498(*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x10));
    func_0x0c4c7aa8(*(undefined4 *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  uRam20111590 = 0;
  return;
}


