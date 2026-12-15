// view_sport_history_maintain @ 0xc814a95  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * view_sport_history_maintain(undefined4 *param_1)

{
  *param_1 = _DAT_0c814acc;
  (**(code **)(*(int *)param_1[1] + 0x14))();
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  if (param_1[3] != 0) {
    func_0x0c9c1eb8();
  }
  if (param_1[2] != 0) {
    func_0x0c9c1eb8();
  }
  func_0x0c814b60(param_1);
  return param_1;
}


