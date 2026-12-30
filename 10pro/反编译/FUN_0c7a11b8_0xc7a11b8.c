// FUN_0c7a11b8 @ 0xc7a11b8  (thumb)

undefined4 *
FUN_0c7a11b8(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0x300000000;
  uStack_20 = param_3;
  uStack_1c = param_4;
  daggerdbl(*param_2,&uStack_20,param_5,&uStack_28);
  *param_1 = (undefined4)uStack_28;
  param_1[1] = uStack_28._4_4_;
  return param_1;
}


