// womenhealth_event_track_scroll_show_create_forcast @ 0xc5f9ee4  (FUN_0c3a2658)

int womenhealth_event_track_scroll_show_create_forcast(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_44 [12];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  func_0x0c4c8980(auStack_44,0,0x2c);
  uVar1 = param_3 * 900;
  iStack_50 = uVar1 + param_1;
  iStack_4c = param_2 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,param_1);
  func_0x0c134a70(&iStack_50,auStack_44);
  return (iStack_30 + 0x76c) * 10000 + iStack_34 * 100 + 100 + iStack_38;
}


