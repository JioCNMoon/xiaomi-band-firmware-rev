// create_all_other_pages @ 0xc190cac  (thumb)

void create_all_other_pages(int *param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  undefined8 uVar1;
  
  app_watchface_get_support_data_cb((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  uVar1 = FUN_0c18aaa4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48,extraout_r1,0,0,2);
  *(undefined8 *)(param_1 + 0x24) = uVar1;
  FUN_0c190c20(param_1);
  app_watchface_get_support_data_cb((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  on_destroy(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
  return;
}


