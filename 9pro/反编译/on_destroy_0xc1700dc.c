// on_destroy @ 0xc1700dc  (thumb)

undefined4 on_destroy(undefined4 param_1,undefined4 param_2,byte param_3)

{
  int unaff_r4;
  int unaff_r7;
  
  *(byte *)(unaff_r4 + 5) = param_3 & 0xbf | (byte)((*(uint *)(unaff_r7 + 0xc) & 1) << 6);
  return 0xffffffff;
}


