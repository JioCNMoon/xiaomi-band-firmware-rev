/* lock_screen_state_changed_cb @ 0xc8a8068 */

int lock_screen_state_changed_cb(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uRam0c8a8080;
  }
  return param_1 + 0x30;
}

