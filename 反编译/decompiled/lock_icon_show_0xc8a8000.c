/* lock_icon_show @ 0xc8a8000 */

int lock_icon_show(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uRam0c8a8018;
  }
  return param_1 + 0x54;
}

