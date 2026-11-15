/* flashligh @ 0xc3384ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void flashligh(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_0c3384f4;
  func_0x0c0de1c0(_DAT_0c3384f8,1,param_3,param_4,param_4);
  func_0x0c135d60(10000);
  func_0x0c0de1c0(uVar1,1);
  func_0x0c135d60(20000);
  func_0x0c0de1c0(uVar1,0);
  func_0x0c135d60(uRam0c3384fc);
  func_0x0c0de1c0(uVar1,1);
  func_0x0c135d60(50000);
  return;
}

