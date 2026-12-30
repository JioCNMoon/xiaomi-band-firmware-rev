// FUN_0c47c6f0 @ 0xc47c6f0  (thumb)

void FUN_0c47c6f0(int param_1)

{
  if (iRam20111488 != 0) {
    FUN_0c98151c(iRam20111488);
    iRam20111488 = 0;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x0c4c7aa8();
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}


