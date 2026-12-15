// panel_rail_init @ 0xc814f6c  (thumb)

undefined4 * panel_rail_init(undefined4 *param_1)

{
  *param_1 = 0x2cdeb7a4;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  ls_event_occur_guesture_cb_2(param_1);
  FUN_0c9c1eac(param_1,0x14);
  return param_1;
}


