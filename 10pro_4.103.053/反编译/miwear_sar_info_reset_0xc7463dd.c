// miwear_sar_info_reset @ 0xc7463dd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int miwear_sar_info_reset(void)

{
  if (*_LAB_0c7463fc == 0) {
    return 1;
  }
  return *(byte *)(*_LAB_0c7463fc + 0x14) + 2;
}


