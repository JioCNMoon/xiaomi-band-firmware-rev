/* share_device_control_send @ 0xc51c87c */

void share_device_control_send(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  int unaff_r4;
  int unaff_r7;
  
  pcVar1 = *(code **)(unaff_r4 + 0x34);
  *(undefined4 *)(unaff_r7 + 4) = param_2;
  (*pcVar1)();
  func_0x0c5241cc();
  func_0x0c51ae20();
  func_0x0c51df38();
  func_0x0c526fc8();
  func_0x0c529d24();
  return;
}

