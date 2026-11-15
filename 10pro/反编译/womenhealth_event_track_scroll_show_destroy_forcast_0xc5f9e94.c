// womenhealth_event_track_scroll_show_destroy_forcast @ 0xc5f9e94  (FUN_0c3a2658)

void womenhealth_event_track_scroll_show_destroy_forcast(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  func_0x0c4c8980(&uStack_48,0,0x2c);
  uVar1 = param_3 * 900;
  iStack_50 = uVar1 + param_1;
  iStack_4c = param_2 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,param_1);
  func_0x0c134a70(&iStack_50,&uStack_48);
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  func_0x0c134b3c(&uStack_48);
  return;
}


