// hal_codec_set_chan_vol_3 @ 0xc3da2f4  (thumb)

undefined4 hal_codec_set_chan_vol_3(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = FUN_0c3a09a0();
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x38);
  }
  FUN_0c3d83e8(3,0x2cc18c64,0x2cc19a88,0x46a,in_r3);
  return 0;
}


