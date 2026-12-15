// dfx_cmd_device_register @ 0xc32ec75  (thumb)

uint * dfx_cmd_device_register(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  
  if ((param_1[-1] < param_2) &&
     (puVar1 = (uint *)func_0x0ca58028(param_1 + -1,param_2 + 4,param_3,param_1[-1],param_4),
     param_1 = (uint *)0x0, puVar1 != (uint *)0x0)) {
    *puVar1 = param_2;
    return puVar1 + 1;
  }
  return param_1;
}


