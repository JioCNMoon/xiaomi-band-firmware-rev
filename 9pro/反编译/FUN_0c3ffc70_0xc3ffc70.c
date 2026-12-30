// FUN_0c3ffc70 @ 0xc3ffc70  (thumb)

undefined4 FUN_0c3ffc70(void)

{
  byte in_r3;
  int unaff_r4;
  uint unaff_r5;
  byte bStack00000012;
  byte bStack00000020;
  
  bStack00000020 = in_r3;
  nuttx_audio_opus_decode();
  bStack00000012 = bStack00000020;
  if (bStack00000020 < unaff_r5) {
    bStack00000012 = (byte)unaff_r5;
  }
  *(byte *)(unaff_r4 + 0x34) = bStack00000012;
  FUN_0c3fc2e0();
  return 0;
}


