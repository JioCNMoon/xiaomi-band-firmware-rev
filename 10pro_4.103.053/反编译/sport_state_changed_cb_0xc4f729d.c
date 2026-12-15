// sport_state_changed_cb @ 0xc4f729d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
sport_state_changed_cb(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = _DAT_0c4f72d0;
  if ((uint)param_1[5] < 0xfffffff5) {
    func_0x0c9c1eac(param_1,0x28);
    return param_1;
  }
  func_0x0c4c1044(param_1[6],param_2,param_1[4],param_1[5],param_4);
  func_0x0c9c1eac(param_1,0x28);
  return param_1;
}


