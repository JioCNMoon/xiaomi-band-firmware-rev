// FUN_0c6afad4 @ 0xc6afad4  (thumb)

undefined4 FUN_0c6afad4(float param_1,float param_2,float param_3,float param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (param_5 != 0) {
    fVar2 = *(float *)(param_5 + 0x238);
    if ((((fVar2 != param_1 && fVar2 < param_1 == (NAN(fVar2) || NAN(param_1))) &&
         ((int)((uint)(param_2 < 2.0) << 0x1f) < 0)) && ((int)((uint)(param_3 < 120.0) << 0x1f) < 0)
        ) && ((int)((uint)(param_4 < 30.0) << 0x1f) < 0)) {
      fVar3 = *(float *)(param_5 + 0x134) / 3.6;
      fVar1 = *(float *)(param_5 + 0x150) + 1e-05;
      fVar2 = fVar1 / (fVar1 + 0.004);
      fVar3 = fVar3 + (param_3 - fVar3) * fVar2;
      *(float *)(param_5 + 0x150) = (1.0 - fVar2) * fVar1;
      *(float *)(param_5 + 0x158) = *(float *)(param_5 + 0x158) + fVar3;
      fVar2 = *(float *)(param_5 + 0x110);
      *(float *)(param_5 + 0x154) = fVar3;
      if ((fVar2 != 2.0 && fVar2 < 2.0 == NAN(fVar2)) || (*(char *)(param_5 + 0x125) == '\x01')) {
        *(float *)(param_5 + 0x168) = *(float *)(param_5 + 0x168) + fVar3;
        *(float *)(param_5 + 0x15c) = *(float *)(param_5 + 0x15c) + fVar3;
      }
    }
    return 0;
  }
  return 1;
}


