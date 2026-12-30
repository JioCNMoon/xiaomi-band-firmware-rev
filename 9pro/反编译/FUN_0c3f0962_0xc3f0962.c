// FUN_0c3f0962 @ 0xc3f0962  (thumb)

float FUN_0c3f0962(float param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint in_r12;
  float fVar6;
  float fVar7;
  float fVar8;
  
  pfVar4 = (float *)(*(int *)(param_2 + 0xc) + 4);
  pfVar2 = (float *)(*(int *)(param_2 + 4) + (in_r12 - 2) * 4);
  do {
    fVar6 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    param_1 = param_1 + -fVar6 * *pfVar2;
    pfVar2 = pfVar2 + -1;
  } while ((float *)(*(int *)(param_2 + 0xc) + 8 + ((in_r12 & 0xffff) - 2 & 0xffff) * 4) != pfVar4);
  iVar3 = in_r12 + 0x3fffffff;
  *(float *)(*(int *)(param_2 + 4) + iVar3 * 4) = param_1;
  iVar1 = *(int *)(param_2 + 8);
  pfVar2 = *(float **)(param_2 + 4);
  iVar5 = 4;
  fVar6 = *(float *)(iVar1 + iVar3 * 4) * *pfVar2;
  while( true ) {
    pfVar2 = (float *)((int)pfVar2 + iVar5);
    fVar8 = *pfVar2;
    fVar7 = *(float *)(iVar1 + (iVar3 * 4 - iVar5));
    iVar5 = iVar5 + 4;
    pfVar2[-1] = fVar8;
    fVar6 = fVar6 + fVar7 * fVar8;
    if ((in_r12 & 0xffff) * 4 == iVar5) break;
    pfVar2 = *(float **)(param_2 + 4);
    iVar1 = *(int *)(param_2 + 8);
  }
  return fVar6;
}


