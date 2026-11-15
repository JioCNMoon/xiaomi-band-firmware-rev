//  @ 0xc1970b4  (thumb)

void FUN_0c1970b4(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_108 [236];
  
  if (*(char *)((int)param_1 + 0x321) == '\x01') {
    iVar2 = param_1[200];
    *(undefined1 *)(param_1 + 200) = 0;
    check_wm_reminder(*(int *)(*param_1 + -0xc) + (int)param_1,param_1 + 0x1e);
    *(char *)(param_1 + 200) = (char)iVar2;
  }
  uVar3 = (uint)*(byte *)((int)param_1 + 0x321);
  if (uVar3 < 2) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1[0xbb];
    if (uVar3 != 2) {
      iVar5 = param_1[0xbc];
      goto LAB_0c1970fe;
    }
  }
  iVar5 = 0;
LAB_0c1970fe:
  param_1[0xba] = iVar5 + iVar2 + param_1[0xba];
  if (((uVar3 < 2) || ((short)param_1[0xc9] == 0)) || (*(short *)((int)param_1 + 0x326) == 0)) {
    *(char *)((int)param_1 + 0x2fa) = (char)*(ushort *)((int)param_1 + 0x322);
    func_0x0c06b0e8(7,0x2c674001,0x2c670e35);
  }
  else {
    *(char *)((int)param_1 + 0x2fa) = (char)((uint)*(ushort *)((int)param_1 + 0x322) / (uVar3 - 1));
  }
  do {
    uVar3 = (uint)*(byte *)((int)param_1 + 0x321);
    if (2 < uVar3) {
      widget_disable(param_1);
      app_watchface_get_support_data_cb((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c);
      FUN_0c18aaa4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,extraout_r1,param_1[0xc4],
                   param_1[0xc5],0);
      on_signal((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,param_1 + 0xb8,0x26);
      app_watchface_get_support_data_cb((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c);
      *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xcc) =
           *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xcc) & 0xff000000 |
           param_1[0xbd] & 0xffffffU;
      on_pressure_destroy(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
      return;
    }
    uVar4 = uVar3;
    if (2 < uVar3 - 1) {
      uVar4 = 0;
    }
    *(undefined1 *)(param_1 + 200) = *(undefined1 *)((int)param_1 + uVar4 + 0x2fe);
    if (uVar3 == 1) {
      if (param_1[0xbb] != 0) {
        iVar2 = create_warning_page();
        param_1[0xbb] = iVar2 - param_1[0xbb];
        goto LAB_0c1971f4;
      }
    }
    else {
LAB_0c1971f4:
      if ((*(char *)((int)param_1 + 0x321) == '\x02') && (param_1[0xbc] != 0)) {
        iVar2 = create_warning_page();
        param_1[0xbc] = iVar2 - param_1[0xbc];
      }
    }
    *(char *)((int)param_1 + 0x321) = *(char *)((int)param_1 + 0x321) + '\x01';
    cVar1 = (char)param_1[200];
    if (cVar1 == '\x01') {
      on_delete_event(param_1 + 0x37);
    }
    else if (cVar1 == '\x02') {
      renew_forecast_daily(param_1 + 0x62);
    }
    else if (cVar1 == '\0') {
      widget_disable(param_1,10);
    }
    else {
      widget_disable(param_1);
    }
    func_0x0c4349c0(auStack_108,0,0xe8);
    (**(code **)(*param_1 + 0x20))(param_1,auStack_108);
  } while( true );
}


