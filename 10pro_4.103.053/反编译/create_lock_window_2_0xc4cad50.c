// create_lock_window_2 @ 0xc4cad50  (thumb)

void create_lock_window_2(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2cdb40cc;
    param_2[1] = *(undefined4 *)(param_1 + 4);
  }
  return;
}


