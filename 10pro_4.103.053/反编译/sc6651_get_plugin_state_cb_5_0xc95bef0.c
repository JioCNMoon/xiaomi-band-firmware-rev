// sc6651_get_plugin_state_cb_5 @ 0xc95bef0  (thumb)

undefined4 sc6651_get_plugin_state_cb_5(int param_1,undefined1 *param_2)

{
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cceb4bc);
  }
  else {
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = *(undefined1 *)(param_1 + 0x40);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cceb4dc);
  }
  return 0xffffffea;
}


