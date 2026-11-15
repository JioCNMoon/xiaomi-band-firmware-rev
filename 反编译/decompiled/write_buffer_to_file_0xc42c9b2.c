/* write_buffer_to_file @ 0xc42c9b2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool write_buffer_to_file(int param_1)

{
  uint uVar1;
  char in_ZR;
  
  if ((in_ZR != '\0') &&
     (uVar1 = _DAT_0c42c9ec * param_1 + iRam0c42c9f0,
     uRam0c42c9f4 < (uVar1 >> 2 | uVar1 * 0x40000000))) {
    return true;
  }
  uVar1 = _DAT_0c42c9ec * param_1 + iRam0c42c9f0;
  return (uVar1 >> 4 | uVar1 * 0x10000000) <= uRam0c42c9f8;
}

