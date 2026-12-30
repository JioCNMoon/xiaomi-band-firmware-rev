// FUN_0c9df686 @ 0xc9df686  (thumb)

uint FUN_0c9df686(void)

{
  undefined4 *unaff_r4;
  uint unaff_r5;
  char in_ZR;
  undefined4 uStack00000000;
  
  if ((in_ZR != '\0') && (*(char *)((int)unaff_r4 + 0x105) == '\x01')) {
    uStack00000000 = *unaff_r4;
    FUN_0c130d20(6,0x2ccb6abc,0x2ccb6200,0x2cdc00f0);
    *(undefined1 *)((int)unaff_r4 + 0x105) = 0;
  }
  if (((*(char *)((int)unaff_r4 + 0x106) == '\0') || (cRam201404a0 == '\0')) &&
     (*(char *)(unaff_r4 + 0x21) != '\0')) {
    if (*(char *)((int)unaff_r4 + 0x105) == '\x01') {
      return unaff_r5 ^ 1;
    }
    if ((*(char *)((int)unaff_r4 + 0x105) != '\x02') && (*(byte *)((int)unaff_r4 + 0x85) - 1 < 2)) {
      unaff_r5 = unaff_r5 ^ 1;
    }
  }
  return unaff_r5;
}


