// FUN_0c818284 @ 0xc818284  (FUN_0c3a2658)

undefined4 *
FUN_0c818284(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[2];
  *param_1 = 0x2cda7fd0;
  if (iVar1 != 0) {
    param_1[3] = iVar1;
    func_0x0c688864(iVar1,param_1[4] - iVar1,param_3,0x2cda7fd0,param_4);
  }
  func_0x0c688864(param_1,0x14);
  return param_1;
}


