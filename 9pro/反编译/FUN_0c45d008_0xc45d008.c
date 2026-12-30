// FUN_0c45d008 @ 0xc45d008  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c45d008(ushort *param_1,int param_2,uint param_3,float *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  float *pfVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  float *pfVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (((param_3 != 0) && (*(int *)(param_1 + 6) != 0)) && (*(int *)(param_1 + 8) != 0)) {
    if (*param_1 < param_3) {
      uVar4 = (short)((int)(param_3 - *param_1) / (int)(uint)param_1[1]) + 1;
    }
    else {
      uVar4 = 1;
    }
    param_1[2] = uVar4;
    uVar2 = _FUN_0c45d254;
    if ((char)param_1[3] == '\0') {
      for (uVar4 = 0; uVar4 < *param_1; uVar4 = uVar4 + 1) {
        uVar1 = FUN_0c486028(((float)(longlong)(int)(uint)uVar4 * 6.2831855) / (float)*param_1);
        uVar10 = FUN_0c4897b8(uVar1);
        iVar6 = *(int *)(param_1 + 6);
        uVar10 = FUN_0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0xe0000000,0x3fdd70a3);
        hal_codec_set_adc_hbf_bypass_cnt
                  (0x20000000,uVar2,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
        uVar1 = FUN_0c4866c8();
        *(undefined4 *)(iVar6 + (uint)uVar4 * 4) = uVar1;
      }
    }
    else if ((char)param_1[3] == '\x01') {
      for (uVar4 = 0; uVar4 < *param_1; uVar4 = uVar4 + 1) {
        uVar2 = FUN_0c486028(((float)(longlong)(int)(uint)uVar4 * 6.2831855) / (float)*param_1);
        uVar10 = FUN_0c4897b8(uVar2);
        iVar6 = *(int *)(param_1 + 6);
        uVar10 = FUN_0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
        hal_codec_set_adc_hbf_bypass_cnt(0,0x3fe00000,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
        uVar2 = FUN_0c4866c8();
        *(undefined4 *)(iVar6 + (uint)uVar4 * 4) = uVar2;
      }
    }
    fVar13 = 0.0;
    for (uVar8 = 0; (uVar8 & 0xffff) < (uint)*param_1; uVar8 = uVar8 + 1) {
      fVar12 = *(float *)(*(int *)(param_1 + 6) + uVar8 * 4);
      fVar13 = fVar13 + fVar12 * fVar12;
    }
    for (uVar4 = 0; uVar4 < param_1[2]; uVar4 = uVar4 + 1) {
      func_0x0c4349c0(*(undefined4 *)(param_1 + 8),0,(uint)param_1[4] << 2);
      FUN_0c18788a(*(undefined4 *)(param_1 + 8),param_2 + (uint)param_1[1] * (uint)uVar4 * 4,
                   (uint)*param_1 << 2);
      uVar8 = (uint)*param_1;
      if (uVar8 != 0) {
        pfVar9 = *(float **)(param_1 + 8);
        fVar12 = 0.0;
        uVar3 = 0;
        pfVar5 = pfVar9;
        do {
          fVar11 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          uVar3 = uVar3 + 1 & 0xffff;
          fVar12 = fVar12 + fVar11;
        } while (uVar8 != uVar3);
        pfVar5 = pfVar9 + uVar8;
        for (; pfVar5 != pfVar9; pfVar9 = pfVar9 + 1) {
          *pfVar9 = *pfVar9 - fVar12 / (float)(longlong)(int)uVar8;
        }
      }
      for (uVar7 = 0; iVar6 = *(int *)(param_1 + 8), uVar7 < *param_1; uVar7 = uVar7 + 1) {
        pfVar5 = (float *)(iVar6 + (uint)uVar7 * 4);
        *pfVar5 = *pfVar5 * *(float *)(*(int *)(param_1 + 6) + (uint)uVar7 * 4);
      }
      if ((iVar6 != 0) && (*(int *)(param_1 + 10) != 0)) {
        FUN_0c3f0ea8(iVar6,param_1[4]);
      }
      iVar6 = 0;
      pfVar5 = param_4;
      do {
        fVar12 = *(float *)(*(int *)(param_1 + 8) + iVar6 * 4);
        fVar11 = *(float *)(*(int *)(param_1 + 10) + iVar6 * 4);
        fVar12 = fVar11 * fVar11 + fVar12 * fVar12;
        fVar12 = fVar12 + fVar12;
        if (iVar6 == 0) {
          fVar12 = fVar12 * 0.5;
        }
        iVar6 = iVar6 + 1;
        *pfVar5 = fVar12 / ((float)param_1[2] * fVar13 * (float)param_1[5]);
        pfVar5 = pfVar5 + 1;
      } while (iVar6 != 0x41);
    }
  }
  return;
}


