/* app_perpetual_calendar_data_init @ 0xc13b898 */

undefined4 app_perpetual_calendar_data_init(uint param_1)

{
  int *unaff_r4;
  int unaff_r5;
  int unaff_r8;
  
  if (param_1 >> 0x1c == 0) {
    *(undefined1 *)(unaff_r5 + 2) = 0;
    func_0x0c130b0c(unaff_r5 + 3);
  }
  else {
    func_0x0c130b0c(unaff_r5 + 2);
  }
  *unaff_r4 = unaff_r8 + 2;
  return 0;
}

