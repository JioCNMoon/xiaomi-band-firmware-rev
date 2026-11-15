/* last_update_clock_holiday_date @ 0xc0145aa */

undefined4
last_update_clock_holiday_date
          (float param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 *param_5)

{
  float *unaff_r4;
  float *unaff_r6;
  float fVar1;
  undefined4 in_s7;
  float in_s8;
  float in_s9;
  float in_s10;
  float in_s11;
  float in_s12;
  float in_s13;
  float in_s14;
  float in_s15;
  
  *param_5 = in_s7;
  *unaff_r6 = in_s13 / in_s10;
  if (unaff_r4 != (float *)0x0) {
    fVar1 = (float)func_0x0c029558((in_s15 - (in_s12 * in_s12) / in_s14) *
                                   (param_1 - in_s8 / in_s14),param_2,param_3,param_4 + -5);
    *unaff_r4 = (in_s11 - in_s9 / in_s14) / fVar1;
  }
  return 0;
}

