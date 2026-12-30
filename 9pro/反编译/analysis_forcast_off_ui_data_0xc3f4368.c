// analysis_forcast_off_ui_data @ 0xc3f4368  (thumb)

void analysis_forcast_off_ui_data(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    *(undefined4 *)
     (*param_2 +
     ((param_2[3] + param_2[1]) - param_2[2] * ((param_2[3] + param_2[1]) / param_2[2])) * 4) =
         param_1;
    iVar1 = param_2[1];
    if (iVar1 != param_2[2]) {
      param_2[1] = iVar1 + 1;
      return;
    }
    param_2[3] = (param_2[3] + 1) - iVar1 * ((param_2[3] + 1) / iVar1);
    return;
  }
  city_list_create(4,0x2c75c420,0x2c75c3fc,0x45,0x2c75c420,0x2c75c448,0x3b,0x2c75c424);
  return;
}


