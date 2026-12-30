// FUN_0c2e986c @ 0xc2e986c  (thumb)

void FUN_0c2e986c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  pcVar1 = (code *)param_1[0xc];
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*param_1,param_2,param_1[0xd],pcVar1,param_4);
  }
  aod_alarm_cb(param_1);
  return;
}


