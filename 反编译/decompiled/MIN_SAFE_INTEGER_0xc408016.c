/* MIN_SAFE_INTEGER @ 0xc408016 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 MIN_SAFE_INTEGER(void)

{
  char *pcVar1;
  
  pcVar1 = _DAT_0c40803c;
  if (*_DAT_0c40803c != '\0') {
    return *(undefined1 *)(iRam0c408040 + 0x18);
  }
  func_0x0c56884c(iRam0c408040,0x1d);
  func_0x0c568884(uRam0c408044);
  *pcVar1 = '\x01';
  return *(undefined1 *)(iRam0c408040 + 0x18);
}

