/* Nz @ 0xc041514 */

void Nz(float param_1,float param_2,float param_3,int param_4,float *param_5)

{
  float in_s14;
  float fVar1;
  float in_s15;
  
  fVar1 = *(float *)(param_4 + 4);
  *param_5 = in_s15 + (-in_s15 + (param_1 + in_s14) * 0.5) * param_3;
  param_5[1] = *(float *)(param_4 + 4) + (-fVar1 + param_2 * 0.5) * param_3;
  return;
}

