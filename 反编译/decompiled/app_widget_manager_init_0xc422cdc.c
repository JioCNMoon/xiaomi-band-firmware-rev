/* app_widget_manager_init @ 0xc422cdc */

void app_widget_manager_init(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 4) = param_2;
  *(undefined1 *)(unaff_r7 + 6) = 7;
  uVar1 = func_0x0c4c8f84();
  func_0x0c3ff8ec(uVar1,uRam0c422d18,0xff,0);
  func_0x0c4c867c(uVar1,200,0x20);
  func_0x0c4c94e4(uVar1,unaff_r4 >> 5);
  func_0x0c4c8884(uVar1,2,0);
  func_0x0c4c8ac4(uVar1,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c8c4c(uVar1,3);
  func_0x0c4c91dc(uVar1,2,0,0x91);
  return;
}

