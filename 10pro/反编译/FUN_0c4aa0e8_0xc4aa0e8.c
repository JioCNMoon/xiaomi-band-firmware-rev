// FUN_0c4aa0e8 @ 0xc4aa0e8  (thumb)

void FUN_0c4aa0e8(void)

{
  undefined4 *in_r3;
  int unaff_r7;
  
  scrollbar_invalidate(0x12,*in_r3,in_r3[1]);
  FUN_0c130d20(6,0x2cbadae4,0x2cb96350,0x2cd25b00);
  if (cRam20113171 != '\0') {
    (*pcRam200eb6f0)();
    return;
  }
  func_0x0c4c8980(unaff_r7 + 0xc,0,0x2c);
  *(undefined4 *)(unaff_r7 + 0x10) = 0x16001b;
  (*pcRam200eb6e0)(unaff_r7 + 0xc);
  return;
}


