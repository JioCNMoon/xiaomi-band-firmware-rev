// FUN_0c642184 @ 0xc642184  (thumb)

bool FUN_0c642184(int param_1,int param_2)

{
  int iVar1;
  
  param_2 = param_2 * 0x141;
  if (*(char *)(param_1 + param_2 + 0xdd) != '\0') {
    FUN_0ca2a488(param_2 + 0xdd + param_1);
  }
  func_0x0c596e18(param_1 + param_2 + 0x1c,0,0x141);
  iVar1 = FUN_0c914580(0x2cc526a8,0x2cc52694,param_1 + 0x1c,0x504);
  return iVar1 == 0x504;
}


