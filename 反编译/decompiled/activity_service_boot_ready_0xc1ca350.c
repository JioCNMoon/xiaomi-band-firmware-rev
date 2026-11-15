/* activity_service_boot_ready @ 0xc1ca350 */

void activity_service_boot_ready
               (undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 *unaff_r7;
  
  *unaff_r7 = param_1;
  *(undefined2 *)(unaff_r7 + 1) = param_2;
  *(undefined1 *)((int)unaff_r7 + 6) = param_4;
  func_0x0c1ca260();
  return;
}

