// message_mechanism @ 0xc19ffa0  (thumb)

void message_mechanism(int param_1,char *param_2)

{
  short sVar1;
  uint uVar2;
  
  if (*param_2 != '\a') {
    if (*param_2 != '\x02') {
      return;
    }
    if (*(short *)(param_2 + 8) != 0x204) {
      return;
    }
    sVar1 = *(short *)(param_2 + 0xc);
    if (((sVar1 != 3) && (sVar1 != 4)) && (sVar1 != 5)) {
      return;
    }
    FUN_0c19fc54(param_1,sVar1,1);
    return;
  }
  uVar2 = (uint)(byte)param_2[8];
  if (uVar2 - 2 < 3) {
    *(undefined1 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    FUN_0c19fdc0();
    FUN_0c06b0e8(6,0x2c6765ca,0x2c6764e7,cRam200be422,*(undefined1 *)(param_1 + 0x43));
    if ((cRam200be422 == '\0') && (*(char *)(param_1 + 0x43) != '\0')) {
      heartrate_health_reminder(*(undefined4 *)(param_1 + 4),0x2c646fbc,3);
      *(undefined1 *)(param_1 + 0x43) = 0;
    }
    heartrate_health_reminder(*(undefined4 *)(param_1 + 4),0x2c6784a0,0);
    heartrate_event_track_page_exit(param_1);
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    tv_setting_create(param_1,0);
    FUN_0c19f358(param_1);
    refresh_measuring_data(param_1);
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  }
  else {
    if (uVar2 - 0xd < 4) {
      *(undefined1 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      FUN_0c19fdc0();
      return;
    }
    if (uVar2 == 5) {
      *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
      tv_setting_create(param_1,0);
      FUN_0c19f358(param_1);
      refresh_measuring_data(param_1);
      return;
    }
    if (uVar2 != 6) {
      return;
    }
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  }
  tv_setting_create(param_1,0);
  FUN_0c19f358(param_1);
  FUN_0c19ff04(param_1);
  return;
}


