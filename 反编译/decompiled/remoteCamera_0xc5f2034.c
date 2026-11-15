/* remoteCamera @ 0xc5f2034 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 remoteCamera(void)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = _DAT_0c5f207c;
  uVar1 = _DAT_0c5f2078;
  *(undefined1 *)(_DAT_0c5f207c + 0xc) = 1;
  iVar2 = func_0x0c5f7b0c(uVar1,iVar2,0x40);
  if (iVar2 == 0) {
    func_0x0c5ed2f0(uRam0c5f2080);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5f2084);
  return 1;
}

