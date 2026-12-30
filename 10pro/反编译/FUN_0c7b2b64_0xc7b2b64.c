// FUN_0c7b2b64 @ 0xc7b2b64  (thumb)

void FUN_0c7b2b64(void)

{
  int unaff_r7;
  int iStack00000000;
  
  if ((*(byte *)(unaff_r7 + 0x2c) & 1) == 0) {
    iStack00000000 = unaff_r7 + 0x2d;
  }
  else {
    iStack00000000 = *(int *)(unaff_r7 + 0x34);
  }
  FUN_0c85a814();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
  }
  FUN_0c7b28d0();
  return;
}


