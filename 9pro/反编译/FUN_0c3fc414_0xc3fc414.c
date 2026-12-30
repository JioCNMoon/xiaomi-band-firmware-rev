// FUN_0c3fc414 @ 0xc3fc414  (thumb)

float FUN_0c3fc414(float param_1,undefined4 param_2,float param_3,float param_4,int param_5,
                  undefined4 param_6,int param_7,int param_8)

{
  float fVar1;
  float in_s14;
  float fVar2;
  
  fVar2 = in_s14 + ((float)(longlong)param_7 * param_1) / (float)(longlong)param_8;
  if (*(ushort *)(param_5 + 6) != 0) {
    fVar1 = (float)*(ushort *)(param_5 + 6);
    fVar2 = fVar2 + ((float)(longlong)param_8 * param_3) / fVar1 +
                    (1.0 - (float)*(ushort *)(param_5 + 4) / fVar1) * param_4;
  }
  return fVar2;
}


