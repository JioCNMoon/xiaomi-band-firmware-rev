// FUN_0c1ca590 @ 0xc1ca590  (thumb)

undefined4 FUN_0c1ca590(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_2 < 1) {
    return 0xfffffffa;
  }
  uVar1 = func_0x0c5975d8(*param_3);
  if (1 < uVar1) {
    return 0xffffffff;
  }
  if (*(char *)*param_3 == '0') {
    uRam200ce54c = 0;
    uVar2 = 0x2cbc3530;
  }
  else {
    if (*(char *)*param_3 != '1') {
      return 0xffffffff;
    }
    uRam200ce54c = 1;
    uVar2 = 0x2cd6fa30;
  }
  FUN_0ca4ef40(6,0,0x2cbc3538,uVar2,param_4);
  return 0;
}


