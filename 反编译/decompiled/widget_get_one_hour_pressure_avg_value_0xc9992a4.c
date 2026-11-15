/* widget_get_one_hour_pressure_avg_value @ 0xc9992a4 */

void widget_get_one_hour_pressure_avg_value(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r4 + 0xe0) = in_r3;
  *(undefined4 *)(unaff_r7 + 4) = in_r3;
  uVar1 = func_0x0ca00e5c();
  *(undefined4 *)(unaff_r4 + 0xe4) = uVar1;
  if (*(int *)(unaff_r4 + 0xd8) < 0) {
    *(int *)(unaff_r4 + 0xd8) = unaff_r6 >> 1;
    *(int *)(unaff_r4 + 0xdc) = unaff_r5 >> 1;
  }
  return;
}

