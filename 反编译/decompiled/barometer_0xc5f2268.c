/* barometer @ 0xc5f2268 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 barometer(void)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = _DAT_0c5f22b0;
  uVar1 = _DAT_0c5f22ac;
  *(undefined1 *)(_DAT_0c5f22b0 + 0xe) = 1;
  iVar2 = func_0x0c5f7b0c(uVar1,iVar2,0x40);
  if (iVar2 == 0) {
    func_0x0c5ed2f0(uRam0c5f22b4);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5f22b8);
  return 1;
}

