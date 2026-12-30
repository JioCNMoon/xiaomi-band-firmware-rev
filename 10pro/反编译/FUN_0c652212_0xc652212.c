// FUN_0c652212 @ 0xc652212  (thumb)

void FUN_0c652212(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(param_2 + 4);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*param_2,*(undefined4 *)(param_2 + 8),param_3,pcVar1,param_4);
  }
  aod_alarm_cb(param_2);
  return;
}


