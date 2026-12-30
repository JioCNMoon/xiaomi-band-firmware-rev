// FUN_0c514980 @ 0xc514980  (thumb)

void FUN_0c514980(void)

{
  int unaff_r4;
  int unaff_r7;
  float unaff_s16;
  
  FUN_0c12a8bc(unaff_r7 + 0x2c,0x14,0x2cbb39b8);
  FUN_0c99fd80();
  FUN_0c125c54(uRam2cd27780,uRam2cd27784,(uint)(0.0 < unaff_s16) * (int)unaff_s16);
  FUN_0c99fd80();
  if ((*(uint *)(unaff_r4 + 0xac) < 500) && (*(uint *)(unaff_r4 + 0xac) * 0x8a < 500)) {
    func_0x0c4c8960();
    return;
  }
  func_0x0c4c91b0();
  if (*(char *)(unaff_r4 + 0xa9) == '\x01') {
    func_0x0c4c9188();
    return;
  }
  func_0x0c4c9188();
  return;
}


