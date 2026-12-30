// FUN_0c9e5f78 @ 0xc9e5f78  (thumb)

void FUN_0c9e5f78(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char cStack_19;
  
  pcVar4 = (char *)*param_1;
  if (*pcVar4 == '\x02') {
    while ((iVar1 = FUN_0c21b98c(param_1), iVar1 == 0 &&
           (FUN_0c22981c(*(undefined4 *)(pcVar4 + 0x1c),&cStack_19), cStack_19 != '\0'))) {
      uVar3 = (uint)*(ushort *)(*(int *)(pcVar4 + 4) + 4);
      iVar1 = report_screen_on_count_power_event(uVar3);
      if (iVar1 == 0) {
        return;
      }
      uVar2 = FUN_0c11129c(*(undefined4 *)(pcVar4 + 0x1c),iVar1,uVar3);
      if (uVar3 == uVar2) {
        FUN_0c9e5614(*(undefined4 *)(pcVar4 + 0x28),iVar1,uVar3);
        aod_alarm_cb(iVar1);
      }
      else {
        if (uVar2 == 0) {
          aod_alarm_cb(iVar1);
          return;
        }
        aod_alarm_cb(iVar1);
      }
    }
  }
  return;
}


