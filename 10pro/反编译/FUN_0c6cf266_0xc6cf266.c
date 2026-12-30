// FUN_0c6cf266 @ 0xc6cf266  (thumb)

void FUN_0c6cf266(undefined4 param_1,float *param_2,float *param_3,float *param_4)

{
  float in_s10;
  float in_s11;
  float in_s13;
  float in_s14;
  float in_s15;
  
  while( true ) {
    param_4[0x1e] = (in_s10 / in_s14) * in_s11;
    param_4[0x3d] = (param_3[0x3d] / in_s15) * in_s11;
    if (param_2 == param_3) break;
    *param_4 = (*param_3 / in_s13) * in_s11;
    param_4 = param_4 + 1;
    in_s10 = param_3[0x1f];
    param_3 = param_3 + 1;
  }
  return;
}


