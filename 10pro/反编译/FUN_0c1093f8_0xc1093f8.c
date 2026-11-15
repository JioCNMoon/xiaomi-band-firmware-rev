// FUN_0c1093f8 @ 0xc1093f8  (FUN_0c3a2658)

uint FUN_0c1093f8(int param_1,uint param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_5;
  if (param_2 < uVar2) {
    *param_5 = uVar2 - param_2;
    return 0;
  }
  uVar1 = param_2 - uVar2;
  if (param_4 <= param_2 - uVar2) {
    uVar1 = param_4;
  }
  param_5[0] = 0;
  param_5[1] = 0;
  func_0x0c4c8db0(param_3,param_1 + uVar2,uVar1,param_4,param_4);
  return uVar1;
}


