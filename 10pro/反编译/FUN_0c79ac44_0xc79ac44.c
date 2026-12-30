// FUN_0c79ac44 @ 0xc79ac44  (thumb)

undefined4 FUN_0c79ac44(float param_1,undefined4 param_2,int param_3,char *param_4,char *param_5)

{
  char cVar1;
  float fVar2;
  
  cVar1 = *param_5;
  if (cVar1 != *param_4) {
    return 0;
  }
  if (cVar1 == '\0') {
    *(float *)(param_3 + 4) =
         *(float *)(param_4 + 4) + (*(float *)(param_5 + 4) - *(float *)(param_4 + 4)) * param_1;
  }
  else {
    if (cVar1 != '\x01') {
      return 0;
    }
    fVar2 = (float)(longlong)(int)(uint)(byte)param_4[7] +
            (float)(longlong)(int)((uint)(byte)param_5[7] - (uint)(byte)param_4[7]) * param_1;
    *(char *)(param_3 + 7) = (0.0 < fVar2) * (char)(int)fVar2;
    fVar2 = (float)(longlong)(int)(uint)(byte)param_4[4] +
            (float)(longlong)(int)((uint)(byte)param_5[4] - (uint)(byte)param_4[4]) * param_1;
    *(char *)(param_3 + 4) = (0.0 < fVar2) * (char)(int)fVar2;
    fVar2 = (float)(longlong)(int)(uint)(byte)param_4[5] +
            (float)(longlong)(int)((uint)(byte)param_5[5] - (uint)(byte)param_4[5]) * param_1;
    *(char *)(param_3 + 5) = (0.0 < fVar2) * (char)(int)fVar2;
    fVar2 = (float)(longlong)(int)(uint)(byte)param_4[6] +
            (float)(longlong)(int)((uint)(byte)param_5[6] - (uint)(byte)param_4[6]) * param_1;
    *(char *)(param_3 + 6) = (0.0 < fVar2) * (char)(int)fVar2;
  }
  return 1;
}


