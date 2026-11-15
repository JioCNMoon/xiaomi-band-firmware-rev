/* AC130 @ 0xc005a3c */

float AC130(float param_1,undefined4 param_2,float param_3,float param_4,int param_5,
           undefined4 param_6,undefined4 param_7,int param_8)

{
  float fVar1;
  float in_s15;
  
  param_1 = param_1 + in_s15 / (float)(longlong)param_8;
  if (*(ushort *)(param_5 + 6) != 0) {
    fVar1 = (float)*(ushort *)(param_5 + 6);
    param_1 = param_1 + ((float)(longlong)param_8 * param_3) / fVar1 +
                        (1.0 - (float)*(ushort *)(param_5 + 4) / fVar1) * param_4;
  }
  return param_1;
}

