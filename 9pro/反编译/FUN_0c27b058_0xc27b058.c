// FUN_0c27b058 @ 0xc27b058  (thumb)

undefined4 FUN_0c27b058(undefined4 param_1,undefined4 param_2,int param_3,byte *param_4)

{
  short sVar1;
  undefined4 uVar2;
  
  if ((-1 < param_3) && (sVar1 = FUN_0c278f3c(param_4), param_3 < sVar1)) {
    uVar2 = (**(code **)((uint)*param_4 * 0xc + 0x2c6c06c4))(param_1,param_2,param_3);
    return uVar2;
  }
  FUN_0c06b0e8(3,0x2c6bd521,0x2c6bf31a,0x2c6c05e6,param_3);
  return param_2;
}


