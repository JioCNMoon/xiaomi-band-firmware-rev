/* reminder_on_dnd_mode @ 0xc4220d8 */

void reminder_on_dnd_mode
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  code *pcVar1;
  int unaff_r7;
  
  pcVar1 = (code *)*param_4;
  *(undefined4 *)(unaff_r7 + 8) = param_2;
  *(undefined4 *)(unaff_r7 + 0x10) = param_3;
  (*pcVar1)();
  func_0x0c422038();
  func_0x0c4200f4();
  return;
}

