/* WIFI @ 0xc014678 */

void WIFI(float *param_1,float *param_2,int param_3,int param_4)

{
  float fVar1;
  float in_s15;
  
  while( true ) {
    param_4 = param_4 + 1;
    *param_2 = in_s15;
    if (param_3 <= param_4) break;
    fVar1 = *param_1;
    param_1 = param_1 + 1;
    in_s15 = *param_2 + fVar1;
    param_2 = param_2 + 1;
  }
  return;
}

