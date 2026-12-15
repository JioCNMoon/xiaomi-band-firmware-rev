// createBlock_2 @ 0xc642180  (thumb)

bool createBlock_2(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 < 4) {
    iVar1 = param_2 * 0x141;
    if (*(char *)(param_1 + iVar1 + 0xdd) != '\0') {
      FUN_0ca2a488(iVar1 + 0xdd + param_1);
    }
    func_0x0c596e18(param_1 + iVar1 + 0x1c,0,0x141);
    iVar1 = FUN_0c914580(0x2cc526a8,0x2cc52694,param_1 + 0x1c,0x504);
    return iVar1 == 0x504;
  }
  return false;
}


