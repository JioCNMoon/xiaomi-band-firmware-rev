// common_settings_ecb @ 0xc7d6dc0  (thumb)

undefined8 common_settings_ecb(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  if (param_4 < 0xfffffff5) {
    return CONCAT44(param_4,param_3);
  }
  FUN_0c2147f8();
  *param_3 = *param_3 + 1;
  return CONCAT44(param_4,param_3);
}


