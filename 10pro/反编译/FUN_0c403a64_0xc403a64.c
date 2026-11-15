// FUN_0c403a64 @ 0xc403a64  (FUN_0c3a2658)

void FUN_0c403a64(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *param_1;
  uRam200cec70 = param_3;
  if (iVar1 != 0) {
    if (*(code **)(iVar1 + 0x68) != (code *)0x0) {
      (**(code **)(iVar1 + 0x68))(iVar1,1);
    }
    uRam2010d39c = 0;
    func_0x0c4c8de8(iVar1);
    if (iVar1 == iRam2010d42c) {
      iRam2010d42c = 0;
      func_0x0c2239dc(0x2010d3a0);
      return;
    }
  }
  return;
}


