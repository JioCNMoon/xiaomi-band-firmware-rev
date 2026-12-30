// FUN_0c99e318 @ 0xc99e318  (thumb)

void FUN_0c99e318(void)

{
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  
  if (in_r3 == 0) {
    func_0x0ca00ff0();
    func_0x0ca00ff0();
  }
  else {
    *(char *)(unaff_r5 + 0x115) = (char)in_r3;
    FUN_0c982e28(unaff_r4 << 0xc);
    if ((int)((uint)*(byte *)(unaff_r5 + 0x115) << 0x1f) < 0) {
      func_0x0ca010e8();
    }
  }
  return;
}


