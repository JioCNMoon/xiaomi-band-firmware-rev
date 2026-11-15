/* app_hid_disconnect @ 0xc314d20 */

void app_hid_disconnect(int param_1,undefined4 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0x1f) = param_3;
  return;
}

