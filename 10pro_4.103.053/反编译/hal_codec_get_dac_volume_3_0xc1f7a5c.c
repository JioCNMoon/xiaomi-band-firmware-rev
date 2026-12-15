// hal_codec_get_dac_volume_3 @ 0xc1f7a5c  (thumb)

void hal_codec_get_dac_volume_3(void)

{
  if (*(code **)(iRam200cfa88 + 0xc) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c1f7a6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam200cfa88 + 0xc))();
    return;
  }
  return;
}


