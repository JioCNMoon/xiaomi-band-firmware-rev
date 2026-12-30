// FUN_0c846520 @ 0xc846520  (thumb)

void FUN_0c846520(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  iVar1 = execute_alarm_callback(param_3,param_4,uRam2013cff0);
  bt_pm_set_app_profile_sniff
            (param_1,param_5,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),param_5);
  return;
}


