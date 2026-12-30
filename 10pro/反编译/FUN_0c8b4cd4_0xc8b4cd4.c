// FUN_0c8b4cd4 @ 0xc8b4cd4  (thumb)

void FUN_0c8b4cd4(void)

{
  uint *unaff_r7;
  int unaff_r8;
  
  monitor_start();
  FUN_0c9717e0();
  FUN_0c8d0ffc();
  if ((int)((uint)(byte)unaff_r7[3] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  }
  FUN_0c9717e0();
  FUN_0c8d0f40();
  if ((int)((uint)(byte)unaff_r7[3] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  }
  if (unaff_r8 != 0) {
    FUN_0c688864(unaff_r7[2],*unaff_r7 & 0xfffffffe);
  }
  return;
}


