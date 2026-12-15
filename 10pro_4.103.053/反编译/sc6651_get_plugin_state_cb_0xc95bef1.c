// sc6651_get_plugin_state_cb @ 0xc95bef1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc6651_get_plugin_state_cb(int param_1,undefined1 *param_2)

{
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_LAB_0c95bf20);
  }
  else {
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = *(undefined1 *)(param_1 + 0x40);
      return 0;
    }
    func_0x0ca4ef40(3,0,_LAB_0c95bf24);
  }
  return 0xffffffea;
}


