// FUN_0c333b88 @ 0xc333b88  (thumb)

undefined4 FUN_0c333b88(void)

{
  int unaff_r4;
  
  *(ushort *)(unaff_r4 + 0xc) = *(ushort *)(unaff_r4 + 0xc) & 0xfffc;
  *(ushort *)(unaff_r4 + 0xc) = *(ushort *)(unaff_r4 + 0xc) & 0xefff;
  return 1;
}


