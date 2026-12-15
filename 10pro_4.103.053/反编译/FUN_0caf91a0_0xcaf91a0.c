// FUN_0caf91a0 @ 0xcaf91a0  (thumb)

void FUN_0caf91a0(int param_1,int param_2,int *param_3,float *param_4)

{
  float *pfVar1;
  byte bVar2;
  uint *puVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  
  if (param_1 != 0) {
    bVar2 = *(byte *)(param_1 + param_2 * 0x13c + 0x3b3);
    if (bVar2 == 0) {
      fVar6 = 0.0;
      fVar5 = fVar6;
    }
    else {
      fVar5 = 0.0;
      puVar3 = (uint *)(param_1 + param_2 * 0x13c + 0x3bc);
      bVar4 = 0;
      fVar6 = fVar5;
      do {
        pfVar1 = (float *)(puVar3 + 0xc);
        puVar3 = puVar3 + 1;
        fVar6 = fVar6 + *pfVar1;
        bVar4 = bVar4 + 1;
        fVar5 = fVar5 + (float)*puVar3;
      } while (bVar2 != bVar4);
      fVar6 = fVar6 / (float)bVar2;
      fVar5 = fVar5 / (float)bVar2;
    }
    *param_4 = fVar6;
    *param_3 = (uint)(0.0 < fVar5 + 0.5) * (int)(fVar5 + 0.5);
  }
  return;
}


