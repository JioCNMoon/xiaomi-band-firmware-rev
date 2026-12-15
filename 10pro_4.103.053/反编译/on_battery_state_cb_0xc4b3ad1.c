// on_battery_state_cb @ 0xc4b3ad1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void on_battery_state_cb(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    func_0x0ca4ef74(3,_DAT_0c3a09f0);
    return;
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  return;
}


