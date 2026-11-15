/* layoutApplyToWidget @ 0xc6b3ae8 */

longlong layoutApplyToWidget(int param_1)

{
  uint uVar1;
  int unaff_r7;
  float in_s11;
  float in_s13;
  float in_s14;
  uint in_s15;
  float fVar2;
  
  uVar1 = *(uint *)(unaff_r7 + 0x20);
  fVar2 = (float)in_s15;
  *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) + in_s13;
  *(float *)(param_1 + 0xe0) = in_s11 + in_s14 + in_s13 * 0.5 + fVar2;
  *(float *)(param_1 + 0xe8) = *(float *)(param_1 + 0xe8) + in_s13 * 0.5;
  *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + fVar2;
  *(float *)(param_1 + 0xec) = *(float *)(param_1 + 0xec) + fVar2;
  return (ulonglong)uVar1 << 0x20;
}

