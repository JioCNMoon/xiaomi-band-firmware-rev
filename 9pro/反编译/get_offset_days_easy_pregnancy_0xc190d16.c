// get_offset_days_easy_pregnancy @ 0xc190d16  (thumb)

void get_offset_days_easy_pregnancy(int *param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 uVar1;
  
  app_watchface_get_support_data_cb((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  FUN_0c18aaa4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48,extraout_r1,param_1[0x24],
               param_1[0x25],0);
  FUN_0c190c20(param_1);
  app_watchface_get_support_data_cb((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  uVar1 = FUN_0c18aaa4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48,extraout_r1_00,0,0,2);
  *(undefined8 *)(param_1 + 0x24) = uVar1;
  FUN_0c190c20(param_1);
  app_watchface_get_support_data_cb((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  FUN_0c190010(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
  return;
}


