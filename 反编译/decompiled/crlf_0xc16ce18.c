/* crlf @ 0xc16ce18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 crlf(void)

{
  undefined4 *puVar1;
  
  puVar1 = _DAT_0c16ce48;
  _DAT_0c16ce48[0x15] = _DAT_0c16ce48[0x15] & 0xe7ffffff;
  *puVar1 = 0;
  puVar1[0x19] = 0;
  puVar1[0x18] = 0;
  *puRam0c16ce4c = 0;
  func_0x0c4c80fc();
  func_0x0c4c9024();
  func_0x0c001944();
  func_0x0c16bca0(1);
  return 0;
}

