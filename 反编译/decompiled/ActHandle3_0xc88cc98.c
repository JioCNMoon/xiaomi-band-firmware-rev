/* ActHandle3 @ 0xc88cc98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ActHandle3(void)

{
  undefined4 in_r3;
  
  uRam000000a4 = _DAT_0c88ccc0;
  if (-1 < (int)(uRam000000ac << 0x1f)) {
    return 0xa4;
  }
  func_0x0c6888b8(uRam000000b4,uRam000000ac & 0xfffffffe,_DAT_0c88ccc0,uRam000000ac << 0x1f,in_r3);
  return 0xa4;
}

