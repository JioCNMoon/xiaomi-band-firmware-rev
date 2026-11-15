/* BuffNew @ 0xc88cc48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 BuffNew(void)

{
  undefined4 in_r3;
  
  uRam000000ec = _DAT_0c88cc70;
  if (-1 < (int)(uRam000000f4 << 0x1f)) {
    return 0xec;
  }
  func_0x0c6888b8(uRam000000fc,uRam000000f4 & 0xfffffffe,_DAT_0c88cc70,uRam000000f4 << 0x1f,in_r3);
  return 0xec;
}

