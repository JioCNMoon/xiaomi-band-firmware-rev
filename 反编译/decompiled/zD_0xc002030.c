/* zD @ 0xc002030 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void zD(void)

{
  *(uint *)(_DAT_0c002020 + 0x38) = *(uint *)(_DAT_0c002020 + 0x38) | 0xf;
  return;
}

