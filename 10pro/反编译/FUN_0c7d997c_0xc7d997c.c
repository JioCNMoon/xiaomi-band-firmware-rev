// FUN_0c7d997c @ 0xc7d997c  (thumb)

undefined4
FUN_0c7d997c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = *param_8;
  uVar3 = param_8[1];
  uVar1 = draw_guidance();
  FUN_0c7fd408();
  uVar2 = app_signal(param_1,extraout_r1,uVar2,uVar3,param_3,param_4,param_5,param_6);
  widget_suntime_update(uVar1);
  return uVar2;
}


