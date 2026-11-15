// incoming_cancel_vibrator @ 0xc9f4158  (FUN_0c3a2658)

undefined4 incoming_cancel_vibrator(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c9ee374(param_1,param_2,0x2cdc2110,4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = func_0x0c9eda88(param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = func_0x0c609a48(param_1,0xfffffffe,0);
    func_0x0c12a810(0x2ccbc358,uVar2);
  }
  return 0xffffffff;
}


