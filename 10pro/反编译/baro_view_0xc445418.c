// baro_view @ 0xc445418  (FUN_0c3a2658)

void baro_view(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  param_2 = param_2 << 7;
  uVar1 = func_0x0c4c86e0(param_1,0,(int)((ulonglong)((longlong)param_2 * 0x51eb851f) >> 0x20),
                          param_2 >> 0x1f,param_4);
  func_0x0c4c81b8(uVar1,param_2 / 100 + 0x80);
  return;
}


