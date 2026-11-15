// on_notification_weather_create @ 0xc18d8e0  (thumb)

int on_notification_weather_create(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  uint in_lr;
  
  if (unaff_r6 != param_4) {
    if (*(uint *)(param_4 + 0x10) <= in_lr) {
      iVar1 = loader_get_cur_theme_color_group_table();
      return iVar1;
    }
    if (param_3 != 0) {
      *param_2 = param_4;
      return param_4;
    }
  }
  *param_2 = unaff_r4;
  return unaff_r4 + 4;
}


