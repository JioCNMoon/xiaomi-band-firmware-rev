// update_worldclock_list @ 0xc18c302  (thumb)

void update_worldclock_list(undefined4 param_1,int *param_2)

{
  if (((short)param_2[2] == 3) && (*param_2 != 0)) {
    watchface_config_get_watchface_type(param_1,*param_2,(char)param_2[1],0,1,0);
  }
  return;
}


