/* notifications_set_focus_v1_data @ 0xc951fa4 */

void notifications_set_focus_v1_data(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int unaff_r7;
  undefined4 unaff_r8;
  int in_lr;
  
  pcVar1 = *(code **)(in_lr + 0x10);
  *(undefined4 *)(unaff_r7 + 4) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x14) = param_3;
  (*pcVar1)(param_1,unaff_r7 + 8);
  return;
}

