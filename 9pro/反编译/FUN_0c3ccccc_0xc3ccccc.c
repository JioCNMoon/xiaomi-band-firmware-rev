// FUN_0c3ccccc @ 0xc3ccccc  (thumb)

void FUN_0c3ccccc(int param_1)

{
  if (0xfe < param_1) {
    param_1 = 0xff;
  }
  if (param_1 < 0x1f) {
    param_1 = 0x1f;
  }
  if (iRam200b5c94 != param_1) {
    iRam200b5c94 = param_1;
    FUN_0c3c87e8(0x2c6eedc4);
    FUN_0c3cc420(1);
  }
  return;
}


