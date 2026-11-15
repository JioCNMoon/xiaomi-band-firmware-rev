//  @ 0xc0e4206  (thumb)

void FUN_0c0e4206(void)

{
  uint in_r3;
  int unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  undefined8 unaff_d8;
  undefined4 unaff_s18;
  uint uStack00000010;
  
  uStack00000010 = in_r3 / unaff_r6 & 0xff;
  if (0x62 < uStack00000010) {
    uStack00000010 = 99;
  }
  *(undefined4 *)(unaff_r4 + uStack00000010 * 4 + 0x19c) = unaff_s18;
  func_0x0c486028();
  func_0x0c06b0e8(6,0x2c63f631,0x2c63f466,0x2c640fc5);
  uStack00000010 = *(uint *)(unaff_r7 + 0x1c) / unaff_r6 & 0xff;
  if (0x62 < uStack00000010) {
    uStack00000010 = 99;
  }
  *(int *)(unaff_r4 + uStack00000010 * 4 + 0x19c) = (int)((ulonglong)unaff_d8 >> 0x20);
  func_0x0c486028();
  func_0x0c06b0e8(6,0x2c63f660,0x2c63f466,0x2c640fc5);
  func_0x0c476a88(*(undefined4 *)(unaff_r7 + 0x44));
  return;
}


