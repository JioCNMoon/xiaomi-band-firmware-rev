/* success @ 0xc65da08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint success(void)

{
  uint uVar1;
  
  if (*_DAT_0c65da48 != '\x01') {
    return 1;
  }
  if (*pcRam0c65da4c != '\0') {
    *puRam0c65da50 = 0xc;
    uVar1 = func_0x0c66b0e8();
    if (uVar1 != 0) {
      return uVar1;
    }
    func_0x0c660d54(*puRam0c65da54,10000);
    return (uint)*pbRam0c65da58;
  }
  return 4;
}

