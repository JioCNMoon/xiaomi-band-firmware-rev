// sport_state_changed_cb_5 @ 0xc4f730c  (thumb)

undefined4 *
sport_state_changed_cb_5
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cdb9874;
  if ((uint)param_1[5] < 0xfffffff5) {
    FUN_0c9c1eac(param_1,0x28);
    return param_1;
  }
  FUN_0c4c1044(param_1[6],param_2,param_1[4],param_1[5],param_4);
  FUN_0c9c1eac(param_1,0x28);
  return param_1;
}


