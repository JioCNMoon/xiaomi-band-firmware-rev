/* zjPb @ 0xc165894 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 zjPb(void)

{
  undefined4 uVar1;
  int in_r3;
  longlong lVar2;
  
  func_0x0c4c8414(0x11,_DAT_0c1658d8);
  lVar2 = func_0x0c1241d4(_DAT_0c1658e0,0x1014,_DAT_0c1658dc);
  if (lVar2 < 0x100000000) {
    func_0x0c4c8e04((int)lVar2,(int)((ulonglong)lVar2 >> 0x20) * 0x50 + in_r3 + 0x84,0x48);
    uVar1 = 0;
  }
  else {
    func_0x0c4c8414(0xa90,uRam0c1658e4);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}

