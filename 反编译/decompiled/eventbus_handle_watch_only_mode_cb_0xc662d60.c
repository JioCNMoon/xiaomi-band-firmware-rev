/* eventbus_handle_watch_only_mode_cb @ 0xc662d60 */

void eventbus_handle_watch_only_mode_cb
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int unaff_r4;
  undefined1 unaff_r6;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r4 + 0x4a) = param_4;
  *(undefined1 *)(unaff_r7 + 0x24) = unaff_r6;
  func_0x0c661e18(param_1,unaff_r7 + 0x24);
  *(undefined1 *)(unaff_r4 + 0x50) = 0xff;
  *(undefined2 *)(unaff_r4 + 0x52) = 0xffff;
  return;
}

