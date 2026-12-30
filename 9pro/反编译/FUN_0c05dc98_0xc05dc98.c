// FUN_0c05dc98 @ 0xc05dc98  (thumb)

undefined4 FUN_0c05dc98(void)

{
  undefined4 uVar1;
  
  if ((int)((uint)*pbRam200b6750 << 0x1f) < 0) {
    *pbRam200b6750 = *pbRam200b6750 & 0xfe;
    FUN_0c06b0e8(7,0x2c5e0697,0x2c5e2f12);
    uVar1 = 0;
  }
  else {
    FUN_0c06b0e8(7,0x2c5e06bd,0x2c5e2f12);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


