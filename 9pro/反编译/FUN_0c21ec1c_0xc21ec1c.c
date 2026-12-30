// FUN_0c21ec1c @ 0xc21ec1c  (thumb)

undefined4
FUN_0c21ec1c(float param_1,float param_2,undefined4 param_3,undefined4 param_4,float param_5,
            float *param_6)

{
  char in_ZR;
  float in_s15;
  
  if (in_ZR == '\0') {
    *param_6 = in_s15;
  }
  else {
    *param_6 = param_5;
  }
  param_6[1] = param_2 + -*param_6 * param_1;
  return 0x200cb4cc;
}


