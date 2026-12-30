// FUN_0c6828ac @ 0xc6828ac  (thumb)

float FUN_0c6828ac(undefined4 param_1,float param_2,undefined4 param_3,float param_4,int param_5,
                  undefined4 param_6,uint param_7,int param_8)

{
  float fVar1;
  float fVar2;
  float in_s11;
  float in_s12;
  float in_s13;
  float fVar3;
  float in_s15;
  
  fVar3 = in_s13 * in_s13;
  fVar2 = param_2 + (param_2 +
                    (((((param_4 + fVar3 * in_s11) * fVar3 + 0.00058804126) * fVar3 + 0.003592079) *
                      fVar3 + 0.021869488) * fVar3 + 0.13333334 +
                    (((((fVar3 * in_s12 + 7.140725e-05) * fVar3 + 0.00024646314) * fVar3 +
                      0.0014562095) * fVar3 + 0.00886324) * fVar3 + 0.053968254) * in_s13) *
                    in_s15 * in_s13) * in_s13 + in_s15 * in_s13 * 0.33333334;
  fVar3 = in_s15 + fVar2;
  if (0x3f2ca13f < param_7) {
    return (float)(longlong)(int)(1 - (param_8 >> 0x1e & 2U)) *
           ((float)(longlong)param_5 +
           -(in_s15 - ((fVar3 * fVar3) / (fVar3 + (float)(longlong)param_5) - fVar2)) * 2.0);
  }
  if (param_5 != 1) {
    fVar1 = (float)((uint)(-1.0 / fVar3) & 0xfffff000);
    return fVar1 + ((float)((uint)fVar3 & 0xfffff000) * fVar1 + 1.0 +
                   (fVar2 - ((float)((uint)fVar3 & 0xfffff000) - in_s15)) * fVar1) * (-1.0 / fVar3);
  }
  return fVar3;
}


