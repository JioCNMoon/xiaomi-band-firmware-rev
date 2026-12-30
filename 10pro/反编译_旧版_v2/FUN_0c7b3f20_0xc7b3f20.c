// FUN_0c7b3f20 @ 0xc7b3f20  (FUN_0c3a2658)

void FUN_0c7b3f20(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  func_0x0c7b3e28(1,0x2cc8cb98,0x2cc8d1d4,0xb4,0x2cc8d138,0x2cc8d1d4);
  iVar1 = func_0x0c7a20a0(param_1,param_2);
  if (iVar1 != 0) {
    get_weather_data_by_wcn(param_1,param_2);
    return;
  }
  func_0x0c7b3dfc(3,0x2cc8d1ec,0x2cc8d1d4,0xb6);
  get_weather_data_by_wcn(param_1,param_2);
  return;
}


