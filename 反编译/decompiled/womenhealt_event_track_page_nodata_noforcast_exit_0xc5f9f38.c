/* womenhealt_event_track_page_nodata_noforcast_exit @ 0xc5f9f38 */

int womenhealt_event_track_page_nodata_noforcast_exit(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_44 [12];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  func_0x0c4c89d4(auStack_44,0,0x2c);
  uVar1 = param_3 * 900;
  iStack_50 = uVar1 + param_1;
  iStack_4c = param_2 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,param_1);
  func_0x0c134ac4(&iStack_50,auStack_44);
  return (iStack_30 + 0x76c) * 10000 + iStack_34 * 100 + 100 + iStack_38;
}

