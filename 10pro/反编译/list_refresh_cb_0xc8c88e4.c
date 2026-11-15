// list_refresh_cb @ 0xc8c88e4  (FUN_0c3a2658)

undefined4 *
list_refresh_cb(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[10];
  *param_1 = 0x2cdb38f4;
  if (iVar1 != 0) {
    param_1[0xb] = iVar1;
    func_0x0c688864(iVar1,param_1[0xc] - iVar1,param_3,0x2cdb38f4,param_4);
  }
  iVar1 = param_1[7];
  if (iVar1 != 0) {
    param_1[8] = iVar1;
    func_0x0c688864(iVar1,param_1[9] - iVar1);
  }
  func_0x0c688864(param_1,0x38);
  return param_1;
}


