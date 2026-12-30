// FUN_0c4b640a @ 0xc4b640a  (thumb)

undefined4 FUN_0c4b640a(char *param_1,int param_2,int *param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  
  iVar4 = *(int *)(param_4 + 0xc) * *(int *)(param_4 + 8);
  pfVar5 = *(float **)(param_4 + 0x10);
  pfVar1 = *(float **)(*(int *)(param_2 + 4) + 0x10);
  pfVar3 = *(float **)(*param_3 + 0x10);
  pfVar6 = pfVar3;
  for (iVar2 = 0; iVar2 < iVar4; iVar2 = iVar2 + 1) {
    fVar7 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    fVar8 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    *pfVar6 = fVar7 + fVar8;
    pfVar6 = pfVar6 + 1;
  }
  if (*param_1 == '\x01') {
    iVar2 = 0;
    if (*(float *)(param_1 + 4) == 0.0) {
      for (; iVar2 < iVar4; iVar2 = iVar2 + 1) {
        fVar8 = *pfVar3;
        if ((int)((uint)(*pfVar3 < 0.0) << 0x1f) < 0) {
          fVar8 = 0.0;
        }
        *pfVar3 = fVar8;
        pfVar3 = pfVar3 + 1;
      }
    }
    else {
      for (; iVar2 < iVar4; iVar2 = iVar2 + 1) {
        fVar8 = *pfVar3;
        if ((int)((uint)(fVar8 < 0.0) << 0x1f) < 0) {
          fVar8 = fVar8 * *(float *)(param_1 + 4);
        }
        *pfVar3 = fVar8;
        pfVar3 = pfVar3 + 1;
      }
    }
  }
  return 0;
}


