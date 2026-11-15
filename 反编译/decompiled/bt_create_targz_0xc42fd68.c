/* bt_create_targz @ 0xc42fd68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool bt_create_targz(int param_1)

{
  uint uVar1;
  char in_ZR;
  
  if (in_ZR == '\0') {
    return false;
  }
  uVar1 = _DAT_0c42fda4 * param_1;
  if ((uVar1 >> 2 | uVar1 * 0x40000000) <= uRam0c42fda8) {
    return (uVar1 >> 4 | uVar1 * 0x10000000) <= uRam0c42fdac;
  }
  return true;
}

