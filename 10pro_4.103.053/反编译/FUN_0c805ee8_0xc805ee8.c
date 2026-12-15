// FUN_0c805ee8 @ 0xc805ee8  (thumb)

void FUN_0c805ee8(void)

{
  if (iRam20114150 != 0) {
    if (*(int *)(iRam20114150 + 0x80) != 0) {
      FUN_0c8056e4(*(int *)(iRam20114150 + 0x80));
    }
    func_0x0c596b38(iRam20114150);
    iRam20114150 = 0;
  }
  return;
}


