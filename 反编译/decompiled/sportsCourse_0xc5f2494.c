/* sportsCourse @ 0xc5f2494 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sportsCourse(void)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = _DAT_0c5f24dc;
  uVar1 = _DAT_0c5f24d8;
  *(undefined1 *)(_DAT_0c5f24dc + 0x10) = 1;
  iVar2 = func_0x0c5f7b0c(uVar1,iVar2,0x40);
  if (iVar2 == 0) {
    func_0x0c5ed2f0(uRam0c5f24e0);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5f24e4);
  return 1;
}

