// FUN_0c409f8c @ 0xc409f8c  (thumb)

float FUN_0c409f8c(ushort *param_1,float *param_2,uint param_3)

{
  float *pfVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  
  uVar4 = param_3 >> 2;
  fVar5 = 0.0;
  pfVar1 = param_2;
  puVar2 = param_1;
  uVar3 = uVar4;
  while( true ) {
    if (uVar3 == 0) break;
    fVar5 = fVar5 + (float)*puVar2 * *pfVar1 + (float)puVar2[1] * pfVar1[1] +
            (float)puVar2[2] * pfVar1[2] + (float)puVar2[3] * pfVar1[3];
    uVar3 = uVar3 - 1 & 0xffff;
    pfVar1 = pfVar1 + 4;
    puVar2 = puVar2 + 4;
  }
  param_1 = param_1 + uVar4 * 4;
  param_2 = param_2 + uVar4 * 4;
  puVar2 = param_1 + (param_3 & 3);
  for (; param_1 != puVar2; param_1 = param_1 + 1) {
    fVar6 = *param_2;
    param_2 = param_2 + 1;
    fVar5 = fVar5 + (float)*param_1 * fVar6;
  }
  return fVar5;
}


