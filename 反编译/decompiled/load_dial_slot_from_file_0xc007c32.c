/* load_dial_slot_from_file @ 0xc007c32 */

void load_dial_slot_from_file
               (undefined4 param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  int unaff_r4;
  undefined2 unaff_r5;
  undefined4 unaff_r11;
  undefined8 unaff_d8;
  
  *(undefined4 *)(unaff_r4 + 0x3c) = unaff_r11;
  *(undefined4 *)(unaff_r4 + 0x40) = unaff_r11;
  *(undefined4 *)(unaff_r4 + 0x44) = unaff_r11;
  *(undefined4 *)(unaff_r4 + 0x48) = unaff_r11;
  param_4[-1] = unaff_d8;
  param_3[-1] = unaff_d8;
  *param_3 = unaff_d8;
  *param_4 = unaff_d8;
  func_0x0c005904();
  *(undefined8 *)(unaff_r4 + 0xe78) = unaff_d8;
  *(undefined8 *)(unaff_r4 + 0xe80) = unaff_d8;
  *(undefined8 *)(unaff_r4 + 0xe88) = unaff_d8;
  *(undefined2 *)(unaff_r4 + 0xe90) = unaff_r5;
  *(undefined8 *)(unaff_r4 + 0xe98) = unaff_d8;
  return;
}

