// on_notification_create @ 0xc104d3c  (thumb)

void on_notification_create(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  FUN_0c0ff86c();
  bVar1 = *param_2;
  if (bVar1 < 8) {
    if ((3 < bVar1) || (bVar1 == 2)) {
      uVar2 = 0xffffffff;
      goto LAB_0c104d72;
    }
  }
  else if (bVar1 == 0x10) {
    func_0x0c476818(*param_1,*(undefined4 *)(param_2 + 8));
    uVar2 = *(undefined4 *)(param_2 + 8);
    goto LAB_0c104d72;
  }
  uVar2 = set_calendar_info_cb(param_1,param_2,0);
LAB_0c104d72:
  FUN_0c0ff5e2(param_1,param_2 + 0x14,uVar2);
  FUN_0c0ff650(param_1,*(undefined4 *)(param_2 + 0x10));
  param_2[0x10] = 0xff;
  param_2[0x11] = 0xff;
  param_2[0x12] = 0xff;
  param_2[0x13] = 0xff;
  return;
}


