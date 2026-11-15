/* FindHdl @ 0xc88cc70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FindHdl(void)

{
  undefined4 in_r3;
  
  uRam000000c8 = _DAT_0c88cc98;
  if (-1 < (int)(uRam000000d0 << 0x1f)) {
    return 200;
  }
  func_0x0c6888b8(uRam000000d8,uRam000000d0 & 0xfffffffe,_DAT_0c88cc98,uRam000000d0 << 0x1f,in_r3);
  return 200;
}

