/* watchface_config_init @ 0xc982f50 */

void watchface_config_init(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int unaff_r4;
  int *unaff_r5;
  undefined4 unaff_r6;
  
  *(undefined1 *)(param_1 + 0x2c) = param_4;
  *(undefined4 *)(param_1 + 0x30) = unaff_r6;
  func_0x0ca0068c();
  func_0x0ca009e4();
  *(undefined4 *)(unaff_r4 + 0x28) = unaff_r6;
  *unaff_r5 = unaff_r4;
  return;
}

