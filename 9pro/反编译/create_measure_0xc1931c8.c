// create_measure @ 0xc1931c8  (thumb)

void create_measure(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  
  if (*(char *)((int)param_1 + 0x321) == '\x01') {
    iVar2 = create_warning_page();
    param_1[0xbb] = iVar2;
  }
  else if (*(char *)((int)param_1 + 0x321) == '\x02') {
    iVar2 = create_warning_page();
    param_1[0xbc] = iVar2;
  }
  app_watchface_get_support_data_cb((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  FUN_0c18aaa4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48,extraout_r1,param_1[0xc6],
               param_1[199],0);
  iVar2 = on_signal((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48,(int)param_1 + 0x306,5);
  if (iVar2 != 5) {
    uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x540);
    puVar3 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c673245,0x2c670e35,uVar4,*puVar3);
  }
  *(undefined1 *)((int)param_1 + 0x307) = 0;
  *(undefined1 *)(param_1 + 0xc2) = 0;
  *(undefined1 *)((int)param_1 + 0x309) = 0;
  *(undefined1 *)((int)param_1 + 0x30a) = 0;
  app_watchface_get_support_data_cb((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  FUN_0c18aaa4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48,extraout_r1_00,0,0,2);
  *(undefined1 *)(param_2 + 0x11) = 0;
  *(undefined1 *)(param_2 + 0x12) = 0x7f;
  cVar1 = (char)param_1[200];
  if (cVar1 == '\x01') {
    renew_citykey_list(param_1 + 0x37,param_2);
  }
  else if (cVar1 == '\x02') {
    return_citykey_list(param_1 + 0x62,param_2);
  }
  else if (cVar1 == '\0') {
    lvx_wm_front_view_create(param_1,param_2);
  }
  else {
    check_wm_reminder(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
  }
  return;
}


