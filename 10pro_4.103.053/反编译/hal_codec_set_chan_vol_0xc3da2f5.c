// hal_codec_set_chan_vol @ 0xc3da2f5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hal_codec_set_chan_vol(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = func_0x0c3a09a0();
  if (iVar1 == 0) {
    func_0x0c3d83e8(3,_DAT_0c3da31c,_DAT_0c3da318,0x46a,in_r3);
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x38);
}


