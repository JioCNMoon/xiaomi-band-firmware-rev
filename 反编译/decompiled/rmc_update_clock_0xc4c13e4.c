/* rmc_update_clock @ 0xc4c13e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rmc_update_clock(void)

{
  int iVar1;
  undefined1 auStack_68 [92];
  
  func_0x0c130d74(6,_DAT_0c4c1434,_DAT_0c4c1430,_DAT_0c4c142c);
  func_0x0c4c89d4(auStack_68,0,0x58);
  iVar1 = func_0x0c3fe6b0(0x10);
  if ((-1 < iVar1) || (iVar1 = func_0x0c3fe6b0(0x15), -1 < iVar1)) {
    func_0x0c4c037c(iVar1,0x1d,0x18,auStack_68,0x58);
  }
  return;
}

