/* system_storage_onRegister @ 0xc02125c */

float system_storage_onRegister(float *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float in_s15;
  float fVar2;
  
  for (; param_4 != param_3; param_4 = param_4 + 1) {
    in_s15 = in_s15 + *param_4;
  }
  fVar1 = fRam0c02126c;
  for (; param_1 != param_3; param_1 = param_1 + 1) {
    fVar2 = *param_1 - in_s15 / (float)(longlong)param_2;
    fVar1 = fVar1 + fVar2 * fVar2;
  }
  return fVar1 / (float)(longlong)param_2;
}

