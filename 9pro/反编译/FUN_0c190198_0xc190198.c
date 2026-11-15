//  @ 0xc190198  (thumb)

void FUN_0c190198(int *param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  
  if (*(char *)((int)param_1 + 0x321) == '\x01') {
    iVar1 = param_1[200];
    *(undefined1 *)(param_1 + 200) = 0;
    check_wm_reminder(*(int *)(*param_1 + -0xc) + (int)param_1);
    *(char *)(param_1 + 200) = (char)iVar1;
  }
  uVar4 = *(ushort *)(param_2 + 0x10) - 1 & 0xffff;
  if (uVar4 < 10) {
    uVar2 = *(undefined1 *)(uVar4 + 0x2c6740b2);
  }
  else {
    uVar2 = 3;
  }
  *(undefined1 *)(param_1 + 200) = uVar2;
  cVar3 = *(char *)((int)param_1 + 0x321) + '\x01';
  *(char *)((int)param_1 + 0x321) = cVar3;
  if (cVar3 == '\x01') {
    uVar4 = *(ushort *)(param_2 + 0x58) - 1 & 0xffff;
    if (uVar4 < 10) {
      uVar2 = *(undefined1 *)(uVar4 + 0x2c6740b2);
    }
    else {
      uVar2 = 3;
    }
    *(undefined1 *)(param_1 + 200) = uVar2;
    *(undefined1 *)((int)param_1 + 0x2fe) = uVar2;
  }
  else if (cVar3 == '\x02') {
    *(undefined1 *)((int)param_1 + 0x2ff) = uVar2;
    iVar1 = create_warning_page();
    param_1[0xbb] = iVar1 - param_1[0xbb];
  }
  else if (cVar3 == '\x03') {
    *(undefined1 *)(param_1 + 0xc0) = uVar2;
    iVar1 = create_warning_page();
    param_1[0xbc] = iVar1 - param_1[0xbc];
  }
  FUN_0c18f09c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x90);
  FUN_0c18f09c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x80);
  FUN_0c18f09c((int)param_1 + *(int *)(*param_1 + -0xc) + 0xa0);
  cVar3 = (char)param_1[200];
  *(char *)((int)param_1 + 0x306) = cVar3;
  if (cVar3 == '\x01') {
    on_delete_event(param_1 + 0x37);
  }
  else if (cVar3 == '\x02') {
    renew_forecast_daily(param_1 + 0x62);
  }
  else if (cVar3 == '\0') {
    widget_disable(param_1,10);
  }
  else {
    widget_disable(param_1);
  }
  on_destroy(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
  return;
}


