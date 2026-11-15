// system_crypto_wrap_decrypt @ 0xc3b86e8  (FUN_0c3a2658)

undefined4 *
system_crypto_wrap_decrypt
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cd137fc;
  param_1[1] = param_2;
  param_1[2] = 0xffffffff;
  func_0x0c4c8980(param_1 + 4,0,0x20,0xffffffff,param_4);
  param_1[0xc] = 0;
  return param_1;
}


