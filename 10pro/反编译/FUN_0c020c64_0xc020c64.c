// FUN_0c020c64 @ 0xc020c64  (thumb)

undefined4 FUN_0c020c64(ushort *param_1,int param_2,uint param_3,float *param_4,ushort param_5)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (param_3 == 0) {
    uVar1 = 2;
  }
  else if ((*(int *)(param_1 + 6) == 0) || (*(int *)(param_1 + 8) == 0)) {
    uVar1 = 1;
  }
  else {
    fVar9 = 0.0;
    if (*param_1 < param_3) {
      uVar6 = (short)((int)(param_3 - *param_1) / (int)(uint)param_1[1]) + 1;
    }
    else {
      uVar6 = 1;
    }
    param_1[2] = uVar6;
    FUN_0c020b54();
    for (uVar5 = 0; (uVar5 & 0xffff) < (uint)*param_1; uVar5 = uVar5 + 1) {
      fVar7 = *(float *)(*(int *)(param_1 + 6) + uVar5 * 4);
      fVar9 = fVar9 + fVar7 * fVar7;
    }
    for (uVar6 = 0; uVar6 < param_1[2]; uVar6 = uVar6 + 1) {
      func_0x0c02940c(*(undefined4 *)(param_1 + 8),0,(uint)param_1[4] << 2);
      func_0x0c02958c(*(undefined4 *)(param_1 + 8),param_2 + (uint)param_1[1] * (uint)uVar6 * 4,
                      (uint)*param_1 << 2);
      FUN_0c020b08(*(undefined4 *)(param_1 + 8),*param_1);
      for (uVar4 = 0; iVar2 = *(int *)(param_1 + 8), uVar4 < *param_1; uVar4 = uVar4 + 1) {
        pfVar3 = (float *)(iVar2 + (uint)uVar4 * 4);
        *pfVar3 = *pfVar3 * *(float *)(*(int *)(param_1 + 6) + (uint)uVar4 * 4);
      }
      func_0x0c0295bc(iVar2,param_1[4],iVar2,*(undefined4 *)(param_1 + 10));
      pfVar3 = param_4;
      for (uVar5 = 0; (uVar5 & 0xffff) < (uint)param_5; uVar5 = uVar5 + 1) {
        fVar7 = *(float *)(*(int *)(param_1 + 8) + uVar5 * 4);
        fVar8 = *(float *)(*(int *)(param_1 + 10) + uVar5 * 4);
        fVar7 = fVar8 * fVar8 + fVar7 * fVar7;
        fVar7 = fVar7 + fVar7;
        if ((uVar5 & 0xffff) == 0) {
          fVar7 = fVar7 * 0.5;
        }
        *pfVar3 = fVar7 / ((float)param_1[2] * fVar9 * (float)param_1[5]);
        pfVar3 = pfVar3 + 1;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


