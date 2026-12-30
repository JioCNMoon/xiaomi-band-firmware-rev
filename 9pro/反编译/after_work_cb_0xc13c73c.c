// after_work_cb @ 0xc13c73c  (thumb)

undefined4 after_work_cb(void)

{
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  FUN_0c12d600();
  *(int *)(unaff_r8 + 0x2ac) = unaff_r4;
  *(uint *)(unaff_r4 + 0x1bc) = unaff_r5;
  *(uint *)(unaff_r4 + 0x1c0) = unaff_r5;
  *(uint *)(unaff_r4 + 0x1c4) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x1c8) = 0x4000;
  *(undefined4 *)(unaff_r4 + 0x1b8) = *(undefined4 *)(unaff_r6 + 0x124);
  *(int *)(unaff_r6 + 0x124) = unaff_r4;
  if ((int)((uint)*(byte *)(unaff_r8 + 0x208) << 0x19) < 0) {
    *(byte *)(unaff_r8 + 0x208) = *(byte *)(unaff_r8 + 0x208) & 0xbf | (byte)((unaff_r5 & 1) << 6);
  }
  *(undefined1 *)(unaff_r4 + 0x1e4) = 1;
  *(undefined4 *)(unaff_r4 + 0x1e8) = 0;
  *(undefined4 *)(unaff_r4 + 0x1ec) = 0;
  *(ushort *)(unaff_r4 + 0x1f0) = *(ushort *)(unaff_r4 + 0x1f0) & 0xfd00;
  return 0;
}


