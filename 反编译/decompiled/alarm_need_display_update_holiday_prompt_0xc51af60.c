/* alarm_need_display_update_holiday_prompt @ 0xc51af60 */

undefined4 alarm_need_display_update_holiday_prompt(int param_1,int param_2)

{
  undefined2 unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(param_1 + 0x34) = unaff_r5;
  *(undefined2 *)(param_2 + 0x2c) = unaff_r4;
  *(short *)(param_2 + 0xe) = (short)param_1;
  *puRam0c51af84 = 1;
  return 0x11;
}

