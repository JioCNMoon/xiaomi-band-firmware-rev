/* layoutApplyToWidgetCustom @ 0xc6b4088 */

float layoutApplyToWidgetCustom(int param_1)

{
  float fVar1;
  float in_s8;
  float in_s9;
  float in_s10;
  float fVar2;
  float in_s12;
  float in_s13;
  float in_s14;
  float in_s15;
  
  fVar2 = (-(in_s9 * in_s13) + in_s10 * in_s14) / in_s15;
  fVar1 = (-(in_s14 * in_s13) + in_s8 * in_s9) / in_s15;
  *(float *)(param_1 + 0x14) = fVar2;
  *(float *)(param_1 + 0x18) = fVar1;
  return fVar1 + fVar2 * in_s12;
}

