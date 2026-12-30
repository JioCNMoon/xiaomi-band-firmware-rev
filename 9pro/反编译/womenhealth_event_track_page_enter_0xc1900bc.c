// womenhealth_event_track_page_enter @ 0xc1900bc  (thumb)

undefined4 womenhealth_event_track_page_enter(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  int *piVar2;
  undefined8 uVar3;
  
  piVar2 = param_1 + 1;
  param_1[0x30] = param_1[0x30] + 1;
  FUN_0c189714(piVar2);
  uVar3 = FUN_0c18aaa4(piVar2,extraout_r1,0,0,2);
  *(undefined8 *)(param_1 + 0x152) = uVar3;
  iVar1 = widget_day22_enable();
  param_1[0x155] = iVar1;
  (**(code **)(*param_1 + 0x34))(param_1,param_2);
  FUN_0c189714(piVar2);
  param_1[0x154] = 0x477fff00;
  *(undefined1 *)(param_1 + 0x156) = 6;
  return 1;
}


