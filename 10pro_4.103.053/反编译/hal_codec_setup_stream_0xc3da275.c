// hal_codec_setup_stream @ 0xc3da275  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hal_codec_setup_stream(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = func_0x0c3a09a0();
  if (iVar1 == 0) {
    func_0x0c3d83e8(3,_DAT_0c3da29c,_DAT_0c3da298,0x44f,in_r3);
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x34);
}


