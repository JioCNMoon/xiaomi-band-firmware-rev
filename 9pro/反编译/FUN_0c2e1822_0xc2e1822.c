// FUN_0c2e1822 @ 0xc2e1822  (thumb)

void FUN_0c2e1822(void)

{
  char *unaff_r5;
  ushort *unaff_r6;
  
  FUN_0c0d2228(0x2c6e6486);
  FUN_0c06b0e8(6,0x2c6e6535,0x2c6e6851,0x2c6e83bf);
  *unaff_r5 = '\x01';
  vibrate_custom_timer_cb(uRam200d0d74,0x2c6797c4);
  if ((9 < *unaff_r6) && (*unaff_r5 == '\0')) {
    *(byte *)(iRam200d0d7c + 0x14) = *(byte *)(iRam200d0d7c + 0x14) | 1;
    FUN_0c2dd6f0(0x15);
    FUN_0c2dd6ca(5);
    FUN_0c06b0e8(6,0x2c6e63f7,0x2c6e6851,0x2c6e83bf);
  }
  return;
}


