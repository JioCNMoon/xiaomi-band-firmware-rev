// box_btn_checked @ 0xc1a3554  (thumb)

undefined4 box_btn_checked(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_2 == 0x13) {
    delay_update_view_cb(param_1,0);
    return 0;
  }
  if (param_2 != 0x14) {
    if (param_2 != 0x15) {
      return 0;
    }
    FUN_0c19f358();
    if ((*(char *)(param_1 + 0x41) == '\0') || (cVar1 = *(char *)(param_1 + 0x40), cVar1 == '\0')) {
      *(undefined1 *)(param_1 + 0x40) = 0;
      return 0;
    }
    if ((*(int *)(param_1 + 0x1c) != -1) && (cVar1 == '\x01')) {
      func_0x0c06b0e8(6,0x2c677612,0x2c6764e7);
      FUN_0c1a34dc(param_1,*(undefined1 *)(param_1 + 0x40));
      topic_screen_off_handler(param_1,2,0,0,0,0,0,0);
      return 0;
    }
    if (*(int *)(param_1 + 0x20) == -1) {
      return 0;
    }
    if (cVar1 != '\x02') {
      return 0;
    }
    FUN_0c1a34dc(param_1);
    topic_screen_off_handler(param_1,1,0,0,0,0,0,0);
    func_0x0c06b0e8(6,0x2c677626,0x2c6764e7);
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x34);
  if (uVar2 == 0) goto LAB_0c1a357c;
  if (iRam200a1ab4 == 2) {
    uVar2 = *(uint *)(param_1 + 0x30) / uVar2;
    *(char *)(param_1 + 0x38) = (char)uVar2;
    func_0x0c06b0e8(6,0x2c6775bf,0x2c6764e7,uVar2 & 0xff);
    if (*(char *)(param_1 + 0x40) == '\x01') {
      if ((int)(uint)*(byte *)(param_1 + 0x38) <= *(int *)(param_1 + 0x1c)) {
LAB_0c1a35dc:
        *(undefined4 *)(param_1 + 0x30) = 0;
        *(undefined4 *)(param_1 + 0x34) = 0;
        uVar2 = *(int *)(param_1 + 0x3c) + 1;
        *(uint *)(param_1 + 0x3c) = uVar2;
        if (uVar2 < *(uint *)(param_1 + 0x28)) {
          return 0;
        }
        func_0x0c06b0e8(6,0x2c6775ff,0x2c6764e7);
        if (*(char *)(param_1 + 0x40) == '\x01') {
          topic_screen_off_handler(param_1,2,3,1,0,0,0,0);
          iVar4 = param_1 + 0x13;
          uVar3 = 4;
        }
        else {
          if (*(char *)(param_1 + 0x40) != '\x02') goto LAB_0c1a3630;
          topic_screen_off_handler(param_1,1,3,2,0,0,0,0);
          iVar4 = param_1 + 0x12;
          uVar3 = 3;
        }
        heartrate_event_track_active_stop(param_1,uVar3,0,0,0,0,iVar4);
LAB_0c1a3630:
        tv_setting_create(param_1,1);
        if (*(int *)(param_1 + 0x4c) != 0) {
          return 0;
        }
        uVar3 = func_0x0c187a54(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0x4c) = uVar3;
        return 0;
      }
      uVar3 = 0x2c6775d5;
    }
    else {
      if ((*(char *)(param_1 + 0x40) != '\x02') ||
         (*(int *)(param_1 + 0x20) <= (int)(uint)*(byte *)(param_1 + 0x38))) goto LAB_0c1a35dc;
      uVar3 = 0x2c6775ea;
    }
  }
  else {
    uVar3 = 0x2c6775a7;
  }
  func_0x0c06b0e8(6,uVar3,0x2c6764e7);
  uVar2 = 0;
LAB_0c1a357c:
  tv_setting_create(param_1,uVar2);
  return 0;
}


