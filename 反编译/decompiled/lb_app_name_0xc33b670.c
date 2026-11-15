/* lb_app_name @ 0xc33b670 */

void lb_app_name(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x21) = param_3;
  *(undefined2 *)(unaff_r7 + 0x2a) = param_4;
  func_0x0c0e2124(*(undefined4 *)(unaff_r4 + 0x60),unaff_r7 + 0x18);
  (**(code **)(unaff_r5 + 0x18))();
  func_0x0c33be9c(1);
  return;
}

