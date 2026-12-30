// widget2_enable @ 0xc793980  (FUN_0c3a2658)

undefined4 *
widget2_enable(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[10];
  *param_1 = 0x2cda1ae4;
  if (iVar1 != 0) {
    param_1[0xb] = iVar1;
    func_0x0c688864(iVar1,param_1[0xc] - iVar1,param_3,0x2cda1ae4,param_4);
  }
  return param_1;
}


