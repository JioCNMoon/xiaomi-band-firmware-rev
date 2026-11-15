/* checkImageType @ 0xc4f9204 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 checkImageType(void)

{
  func_0x0c130d74(6,_DAT_0c4f9238,_DAT_0c4f9234,_DAT_0c4f9230);
  if (*pcRam0c4f923c == '\0') {
    func_0x0c4f8fd8();
  }
  *pcRam0c4f923c = '\x01';
  return 1;
}

