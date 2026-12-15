// on_battery_state_cb @ 0xc4b3ad0  (thumb)

void on_battery_state_cb(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0x18) = 0;
    return;
  }
  FUN_0ca4ef74(3,0x2cc0aedc);
  return;
}


