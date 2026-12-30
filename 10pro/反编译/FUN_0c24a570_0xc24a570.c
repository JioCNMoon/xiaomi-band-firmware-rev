// FUN_0c24a570 @ 0xc24a570  (thumb)

undefined4 FUN_0c24a570(void)

{
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  
  FUN_0c23bb1c();
  *(undefined4 *)(unaff_r4 + 0x88) = 0;
  *(undefined4 *)(unaff_r4 + 0x8c) = 0;
  if (unaff_r8 != 0 || unaff_r6 != 0) {
    *(byte *)(unaff_r4 + 0xce2) = *(byte *)(unaff_r4 + 0xce2) | 8;
    if ((int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820();
    }
  }
  return 0;
}


