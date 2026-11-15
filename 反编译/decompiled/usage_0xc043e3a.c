/* usage @ 0xc043e3a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void usage(void)

{
  *(undefined1 *)(*_DAT_0c043e4c + 0x44) = 0xc;
  return;
}

