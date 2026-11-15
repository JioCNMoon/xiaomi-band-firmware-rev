/* Scanning @ 0xc757270 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Scanning(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = func_0x0c75217c();
  piVar1 = _DAT_0c7572b0;
  if (iVar2 == 0) {
    if (*_DAT_0c7572b0 < 0) {
      func_0x0c75d03c();
    }
    func_0x0c72a11c(uRam0c7572b4);
    func_0x0c72a130(uRam0c7572b8);
    if (-1 < *piVar1 << 0x1f) {
      *piRam0c7572bc = *piVar1;
    }
    func_0x0c72c3e8();
    func_0x0c7520cc();
    func_0x0c73e450(uRam0c7572c0,0xe);
  }
  return 0;
}

