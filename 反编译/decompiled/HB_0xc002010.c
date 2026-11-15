/* HB @ 0xc002010 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 HB(void)

{
  *(uint *)(_DAT_0c002020 + 0x38) = *(uint *)(_DAT_0c002020 + 0x38) | 0xf;
  return 0xb;
}

