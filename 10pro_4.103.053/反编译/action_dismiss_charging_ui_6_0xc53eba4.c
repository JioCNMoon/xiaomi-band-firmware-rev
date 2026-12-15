// action_dismiss_charging_ui_6 @ 0xc53eba4  (thumb)

undefined4 *
action_dismiss_charging_ui_6
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cdbb218;
  if (-1 < (int)((uint)*(byte *)(param_1 + 2) << 0x1f)) {
    return param_1;
  }
  FUN_0c9c1eac(param_1[4],param_1[2] & 0xfffffffe,0x2cdbb218,(uint)*(byte *)(param_1 + 2) << 0x1f,
               param_4);
  return param_1;
}


