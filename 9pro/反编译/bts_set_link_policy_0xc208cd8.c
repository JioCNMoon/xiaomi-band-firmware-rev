// bts_set_link_policy @ 0xc208cd8  (thumb)

void bts_set_link_policy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c695578,0x2c69902c,0x2c696758,param_4);
  }
  else {
    iVar1 = func_0x0c434888();
    weatherCurrentWindSpeed(0x2c695545,0x2c695599,param_1,iVar1 + 1);
    FUN_0c070790(param_1);
  }
  return;
}


