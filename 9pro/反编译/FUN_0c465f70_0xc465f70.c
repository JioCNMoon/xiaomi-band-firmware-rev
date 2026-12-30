// FUN_0c465f70 @ 0xc465f70  (thumb)

void FUN_0c465f70(int param_1,int param_2,int *param_3,float *param_4)

{
  float *pfVar1;
  uint *puVar2;
  uint uVar3;
  uint unaff_r4;
  float in_s13;
  float fVar4;
  float fVar5;
  
  puVar2 = (uint *)(param_1 + param_2 + 0x434);
  uVar3 = 0;
  fVar4 = in_s13;
  do {
    pfVar1 = (float *)(puVar2 + 0xc);
    puVar2 = puVar2 + 1;
    fVar4 = fVar4 + *pfVar1;
    uVar3 = uVar3 + 1 & 0xff;
    in_s13 = in_s13 + (float)*puVar2;
  } while (unaff_r4 != uVar3);
  fVar5 = in_s13 / (float)unaff_r4 + 0.5;
  *param_4 = fVar4 / (float)unaff_r4;
  *param_3 = (uint)(0.0 < fVar5) * (int)fVar5;
  return;
}


