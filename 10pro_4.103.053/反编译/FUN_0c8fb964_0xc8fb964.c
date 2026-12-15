// FUN_0c8fb964 @ 0xc8fb964  (thumb)

undefined4 FUN_0c8fb964(void)

{
  uint uVar1;
  
  uVar1 = (uint)bRam20118fcc;
  if (uVar1 != 0) {
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2ccd5cc8,0x2ccd5c18,0x2ce04aec);
  uRam20119040 = FUN_0c27b8c0();
  FUN_0c2809d0(uRam20119040,0x20118fe0);
  uRam20118fd8 = 0xff;
  uRam20118fd4 = uVar1;
  uRam200eb49c = norflash_calib_seq_pattern_valid_4();
  FUN_0c8ee498(0x2ce0a7a0,0xc8fb7d5,0);
  FUN_0c8d9fe4(0xc8fb8f5);
  bRam20118fcc = 1;
  return 0;
}


