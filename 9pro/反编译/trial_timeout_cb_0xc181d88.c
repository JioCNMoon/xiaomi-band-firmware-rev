// trial_timeout_cb @ 0xc181d88  (thumb)

undefined4 trial_timeout_cb(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_2c = *param_1;
  uStack_28 = param_1[1];
  uStack_24 = param_1[2];
  uStack_20 = param_1[3];
  uStack_1c = param_1[4];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar1 = get_watchface_resource(param_1,uStack_24,uStack_2c,param_2,param_3,0);
  sleep_mode_reminder_lvx_event_cb(&uStack_2c);
  return uVar1;
}


