// FUN_0c6cf280 @ 0xc6cf280  (thumb)

void FUN_0c6cf280(undefined4 param_1,float *param_2,float *param_3,float *param_4)

{
  char in_ZR;
  float in_s11;
  float in_s12;
  float in_s13;
  float in_s14;
  float in_s15;
  
  while (param_4[0x3d] = in_s12, in_ZR == '\0') {
    *param_4 = (*param_3 / in_s13) * in_s11;
    param_4[0x1f] = (param_3[0x1f] / in_s14) * in_s11;
    in_s12 = (param_3[0x3e] / in_s15) * in_s11;
    in_ZR = param_2 == param_3 + 1;
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
  }
  return;
}


