// createBlock @ 0xc642181  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool createBlock(int param_1,uint param_2)

{
  int iVar1;
  
  if (3 < param_2) {
    return false;
  }
  iVar1 = param_2 * 0x141;
  if (*(char *)(param_1 + iVar1 + 0xdd) != '\0') {
    func_0x0ca2a488(iVar1 + 0xdd + param_1);
  }
  func_0x0c596e18(param_1 + iVar1 + 0x1c,0,0x141);
  iVar1 = func_0x0c914580(_DAT_0c6421dc,_DAT_0c6421d8,param_1 + 0x1c,0x504);
  return iVar1 == 0x504;
}


