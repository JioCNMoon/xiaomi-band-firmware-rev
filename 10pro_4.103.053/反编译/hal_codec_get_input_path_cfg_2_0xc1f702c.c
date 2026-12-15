// hal_codec_get_input_path_cfg_2 @ 0xc1f702c  (thumb)

undefined4 hal_codec_get_input_path_cfg_2(void)

{
  int iVar1;
  
  iVar1 = iRam200ff900;
  if (iRam200ff900 != 0) {
    FUN_0ca57f88(*(undefined4 *)(iRam200ff900 + 0x70));
    *(undefined4 *)(iVar1 + 0x70) = 0;
    *(undefined1 *)(iVar1 + 0x74) = 0;
  }
  return 0;
}


