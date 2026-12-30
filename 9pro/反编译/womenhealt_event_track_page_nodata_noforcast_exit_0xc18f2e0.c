// womenhealt_event_track_page_nodata_noforcast_exit @ 0xc18f2e0  (thumb)

undefined4 womenhealt_event_track_page_nodata_noforcast_exit(int *param_1,int param_2)

{
  undefined4 extraout_r1;
  int *piVar1;
  
  *(undefined1 *)((int)param_1 + 0x559) = 0;
  piVar1 = param_1 + 1;
  *(undefined1 *)((int)param_1 + 0x55a) = *(undefined1 *)(param_2 + 0x10);
  FUN_0c189714(piVar1);
  FUN_0c18aaa4(piVar1,extraout_r1,param_1[0x152],param_1[0x153],0);
  (**(code **)(*param_1 + 0x34))(param_1,param_2);
  FUN_0c189714(piVar1);
  param_1[0x154] = 0x477fff00;
  *(undefined1 *)(param_1 + 0x156) = 5;
  return 1;
}


