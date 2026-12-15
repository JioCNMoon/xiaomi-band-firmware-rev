// panel_rail_init @ 0xc814f6d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * panel_rail_init(undefined4 *param_1)

{
  *param_1 = _DAT_0c814f9c;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  ls_event_occur_guesture_cb(param_1);
  func_0x0c9c1eac(param_1,0x14);
  return param_1;
}


