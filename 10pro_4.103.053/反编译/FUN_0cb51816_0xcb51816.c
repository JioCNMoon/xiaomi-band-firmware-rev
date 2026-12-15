// FUN_0cb51816 @ 0xcb51816  (thumb)

int FUN_0cb51816(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  
  func_0x0cbbb388(param_1,param_2,6,param_4,param_4);
  bVar1 = param_3 < 0;
  if (bVar1) {
    param_3 = 0;
  }
  *(short *)(param_1 + 6) = (short)param_3;
  if (!bVar1) {
    param_3 = 1;
  }
  return param_3;
}


