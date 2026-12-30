// force_update_visible_widgets @ 0xc7d8ae4  (thumb)

void force_update_visible_widgets
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)execute_alarm_callback(param_3,param_4,uRam2013ce8c);
  if (puVar1 != (undefined4 *)0x0) {
    bt_pm_set_app_profile_sniff(param_1,param_5,*puVar1,puVar1[1],param_5);
  }
  return;
}


