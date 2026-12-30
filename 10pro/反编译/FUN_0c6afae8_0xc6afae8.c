// FUN_0c6afae8 @ 0xc6afae8  (thumb)

undefined4 FUN_0c6afae8(undefined4 param_1,float param_2,float param_3,float param_4,int param_5)

{
  char in_NG;
  bool in_ZR;
  char in_OV;
  float fVar1;
  float in_s13;
  float fVar2;
  float fVar3;
  
  if ((((!in_ZR && in_NG == in_OV) && ((int)((uint)(param_2 < 2.0) << 0x1f) < 0)) &&
      ((int)((uint)(param_3 < 120.0) << 0x1f) < 0)) && ((int)((uint)(param_4 < 30.0) << 0x1f) < 0))
  {
    fVar2 = *(float *)(param_5 + 0x150) + 1e-05;
    fVar1 = fVar2 / (fVar2 + 0.004);
    fVar3 = in_s13 / 3.6 + (param_3 - in_s13 / 3.6) * fVar1;
    *(float *)(param_5 + 0x150) = (1.0 - fVar1) * fVar2;
    *(float *)(param_5 + 0x158) = *(float *)(param_5 + 0x158) + fVar3;
    fVar1 = *(float *)(param_5 + 0x110);
    *(float *)(param_5 + 0x154) = fVar3;
    if ((fVar1 != 2.0 && fVar1 < 2.0 == NAN(fVar1)) || (*(char *)(param_5 + 0x125) == '\x01')) {
      *(float *)(param_5 + 0x168) = *(float *)(param_5 + 0x168) + fVar3;
      *(float *)(param_5 + 0x15c) = *(float *)(param_5 + 0x15c) + fVar3;
    }
  }
  return 0;
}


