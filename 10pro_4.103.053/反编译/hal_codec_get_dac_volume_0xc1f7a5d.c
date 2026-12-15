// hal_codec_get_dac_volume @ 0xc1f7a5d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_codec_get_dac_volume(void)

{
  if (*(code **)(*_DAT_0c1f7a78 + 0xc) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c1f7a6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*_DAT_0c1f7a78 + 0xc))();
  return;
}


