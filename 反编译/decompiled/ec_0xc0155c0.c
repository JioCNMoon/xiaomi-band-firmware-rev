/* ec @ 0xc0155c0 */

void ec(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float in_s12;
  float fVar1;
  float in_s14;
  float in_s15;
  
  while( true ) {
    *param_1 = in_s14 / (in_s15 + in_s12);
    param_1 = param_1 + 1;
    if (param_1 == param_4) break;
    fVar1 = *param_2;
    param_2 = param_2 + 1;
    in_s15 = *param_3;
    param_3 = param_3 + 1;
    in_s14 = *param_1 - fVar1;
  }
  return;
}

