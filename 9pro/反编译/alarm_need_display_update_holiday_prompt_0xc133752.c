// alarm_need_display_update_holiday_prompt @ 0xc133752  (thumb)

int alarm_need_display_update_holiday_prompt(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcStack_138;
  undefined4 uStack_134;
  undefined2 uStack_130;
  char acStack_11c [264];
  
  iVar1 = *(int *)(param_1 + 0x1bc);
  if (iVar1 != 0) {
    do {
      uStack_134 = 0x100;
      uStack_130 = uStack_130 & 0xfe;
      acStack_11c[0] = '\0';
      pcStack_138 = acStack_11c;
      iVar1 = (**(code **)(param_1 + 0x1bc))(param_1,&pcStack_138,*(undefined4 *)(param_1 + 0x1c0));
      if (iVar1 != 0) {
        if (iVar1 == 2) {
          return 0x2a;
        }
        return 0;
      }
      if (*pcStack_138 == '\0') {
        return 0x2b;
      }
      if (uStack_130._1_1_ != '\0') {
        alarm_confirm_cb((int)&uStack_130 + 1);
      }
      iVar1 = remove_batch_alarm_clock_cb(param_2,pcStack_138,(byte)uStack_130 & 1);
    } while (iVar1 == 0);
  }
  return iVar1;
}


