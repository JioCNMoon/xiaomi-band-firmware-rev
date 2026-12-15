// hal_codec_get_input_path_cfg @ 0xc1f702d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hal_codec_get_input_path_cfg(void)

{
  int iVar1;
  
  iVar1 = *_LAB_0c1f7048;
  if (iVar1 != 0) {
    func_0x0ca57f88(*(undefined4 *)(iVar1 + 0x70));
    *(undefined4 *)(iVar1 + 0x70) = 0;
    *(undefined1 *)(iVar1 + 0x74) = 0;
  }
  return 0;
}


