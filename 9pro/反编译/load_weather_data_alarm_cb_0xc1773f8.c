// load_weather_data_alarm_cb @ 0xc1773f8  (thumb)

void load_weather_data_alarm_cb(undefined4 param_1,int param_2,int param_3)

{
  int extraout_r1;
  int *piVar1;
  
  piVar1 = *(int **)(param_3 + 0x28);
  if (piVar1 != (int *)0x0) {
    if (((piVar1[1] == -1) && (-1 < (int)((uint)*(byte *)(*piVar1 + 5) << 0x1e))) &&
       (param_2 = piVar1[3], param_2 != 0)) {
      bt_status_handler();
      param_2 = extraout_r1;
    }
    func_0x0c14c1a0(param_1,param_2,*piVar1,piVar1[1]);
    func_0x0c14ad54(param_1,piVar1);
  }
  return;
}


