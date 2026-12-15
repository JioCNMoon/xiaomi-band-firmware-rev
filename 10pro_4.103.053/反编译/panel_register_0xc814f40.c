// panel_register @ 0xc814f40  (thumb)

undefined4 * panel_register(undefined4 *param_1)

{
  *param_1 = 0x2cdeb7a4;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  ls_event_occur_guesture_cb_2(param_1);
  return param_1;
}


