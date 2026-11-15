// app_widget_refresh_normal_item @ 0xc652f60  (FUN_0c3a2658)

undefined4
app_widget_refresh_normal_item
          (undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined2 param_5,
          ushort param_6)

{
  int iVar1;
  
  if (param_3 == 0x26) {
    func_0x0c64aca4();
    iVar1 = app_widget_music_is_top_up(param_4 + (uint)param_6,param_5);
    if (iVar1 == 0) {
      lvx_notification_ignore_cb(param_4 + (uint)param_6,param_5);
    }
  }
  else if (param_3 == 0x27) {
    func_0x0c130d20(6,0x2cc16b70,0x2cb9da58,0x2cd4bc88,param_4);
    return 0;
  }
  return 0;
}


