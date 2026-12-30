// write_data_done @ 0xc1902b6  (thumb)

void write_data_done(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined8 uVar2;
  
  iVar1 = widget_day22_enable();
  *(undefined2 *)((int)param_1 + 0x2fe) = 0x100;
  param_1[0xb8] = iVar1;
  *(undefined1 *)(param_1 + 0xc0) = 2;
  app_watchface_get_support_data_cb((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c);
  uVar2 = FUN_0c18aaa4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,extraout_r1,0,0,2);
  *(undefined8 *)(param_1 + 0xc4) = uVar2;
  on_signal((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,param_1 + 0xb8,0x26);
  FUN_0c190198(param_1,param_2);
  return;
}


