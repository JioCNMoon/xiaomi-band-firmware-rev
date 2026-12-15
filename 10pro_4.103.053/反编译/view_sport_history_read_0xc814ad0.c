// view_sport_history_read @ 0xc814ad0  (thumb)

undefined4 * view_sport_history_read(undefined4 *param_1)

{
  *param_1 = 0x2cdeb730;
  (**(code **)(*(int *)param_1[1] + 0x14))();
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  if (param_1[3] != 0) {
    FUN_0c9c1eb8();
  }
  if (param_1[2] != 0) {
    FUN_0c9c1eb8();
  }
  ls_event_occur_guesture_cb_2(param_1);
  FUN_0c9c1eac(param_1,0x14);
  return param_1;
}


