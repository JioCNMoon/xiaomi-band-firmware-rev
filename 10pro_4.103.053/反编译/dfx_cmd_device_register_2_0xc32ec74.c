// dfx_cmd_device_register_2 @ 0xc32ec74  (thumb)

uint * dfx_cmd_device_register_2(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1[-1] < param_2) &&
     (param_1 = (uint *)norflash_calib_magic_word_valid_3
                                  (param_1 + -1,param_2 + 4,param_3,param_1[-1],param_4),
     param_1 != (uint *)0x0)) {
    *param_1 = param_2;
    return param_1 + 1;
  }
  return param_1;
}


