// FUN_0c089f32 @ 0xc089f32  (thumb)

uint * FUN_0c089f32(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  
  if ((param_1[-1] < param_2) &&
     (puVar1 = (uint *)FUN_0c0710bc(param_1 + -1,param_2 + 4,param_3,param_1[-1],param_4),
     param_1 = puVar1, puVar1 != (uint *)0x0)) {
    param_1 = puVar1 + 1;
    *puVar1 = param_2;
  }
  return param_1;
}


