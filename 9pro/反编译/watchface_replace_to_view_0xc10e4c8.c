// watchface_replace_to_view @ 0xc10e4c8  (thumb)

int watchface_replace_to_view(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(byte *)(iVar1 * 8 + 0x2c64e464) == param_1) {
      return iVar1 * 8 + 0x2c64e464;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x39);
  return 0;
}


