/* EPSV @ 0xc0bd35c */

void EPSV(void)

{
  uint unaff_r4;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int in_r12;
  uint in_lr;
  
  *(uint *)(unaff_r7 + 0x45) = unaff_r9 & 0xffffff | (unaff_r4 >> 0x17) << 0x18;
  *(char *)(unaff_r7 + 0x49) = (char)(in_lr >> 0x17);
  *(char *)(unaff_r7 + 0x4a) = (char)(unaff_r8 >> 0x17);
  *(char *)(unaff_r7 + 0x4d) = (char)(unaff_r10 >> 0x17);
  *(char *)(unaff_r7 + 0x4e) = (char)((uint)(in_r12 * 0x8081) >> 0x17);
  *(char *)(unaff_r7 + 0x4f) = (char)((uint)(unaff_r6 * 0x8081) >> 0x17);
  func_0x0c081894();
  return;
}

