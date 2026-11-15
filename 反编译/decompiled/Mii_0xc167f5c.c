/* Mii @ 0xc167f5c */

void Mii(void)

{
  *(uint *)(iRam0c167fa4 + 0xe00) = *(uint *)(iRam0c167fa4 + 0xe00) | 0x80000000;
  return;
}

