// FUN_0c2f3bc8 @ 0xc2f3bc8  (thumb)

void FUN_0c2f3bc8(void)

{
  int unaff_r4;
  
  ingore_call_or_msg();
  if (*(short *)(unaff_r4 + 0x2c) != 0) {
    FUN_0c1def2c();
    if ((*(short *)(unaff_r4 + 0x2c) == *(short *)(unaff_r4 + 0x2e)) ||
       (*(short *)(unaff_r4 + 0x2e) < *(short *)(unaff_r4 + 0x2c))) {
      FUN_0c1bafe2();
    }
  }
  return;
}


