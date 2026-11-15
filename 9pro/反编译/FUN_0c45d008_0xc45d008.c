//  @ 0xc45d008  (thumb)

void FUN_0c45d008(ushort *param_1,int param_2,uint param_3,float *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  ushort uVar3;
  float *pfVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  float *pfVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (((param_3 != 0) && (*(int *)(param_1 + 6) != 0)) && (*(int *)(param_1 + 8) != 0)) {
    if (*param_1 < param_3) {
      uVar3 = (short)((int)(param_3 - *param_1) / (int)(uint)param_1[1]) + 1;
    }
    else {
      uVar3 = 1;
    }
    param_1[2] = uVar3;
    if ((char)param_1[3] == '\0') {
      for (uVar3 = 0; uVar3 < *param_1; uVar3 = uVar3 + 1) {
        uVar1 = func_0x0c486028(((float)(longlong)(int)(uint)uVar3 * 6.2831855) / (float)*param_1);
        uVar9 = func_0x0c4897b8(uVar1);
        iVar5 = *(int *)(param_1 + 6);
        uVar9 = func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0xe0000000,0x3fdd70a3);
        func_0x0c485d68(0x20000000,0x3fe147ae,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
        uVar1 = func_0x0c4866c8();
        *(undefined4 *)(iVar5 + (uint)uVar3 * 4) = uVar1;
      }
    }
    else if ((char)param_1[3] == '\x01') {
      for (uVar3 = 0; uVar3 < *param_1; uVar3 = uVar3 + 1) {
        uVar1 = func_0x0c486028(((float)(longlong)(int)(uint)uVar3 * 6.2831855) / (float)*param_1);
        uVar9 = func_0x0c4897b8(uVar1);
        iVar5 = *(int *)(param_1 + 6);
        uVar9 = func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
        func_0x0c485d68(0,0x3fe00000,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
        uVar1 = func_0x0c4866c8();
        *(undefined4 *)(iVar5 + (uint)uVar3 * 4) = uVar1;
      }
    }
    fVar12 = 0.0;
    for (uVar7 = 0; (uVar7 & 0xffff) < (uint)*param_1; uVar7 = uVar7 + 1) {
      fVar11 = *(float *)(*(int *)(param_1 + 6) + uVar7 * 4);
      fVar12 = fVar12 + fVar11 * fVar11;
    }
    for (uVar3 = 0; uVar3 < param_1[2]; uVar3 = uVar3 + 1) {
      func_0x0c4349c0(*(undefined4 *)(param_1 + 8),0,(uint)param_1[4] << 2);
      func_0x0c18788a(*(undefined4 *)(param_1 + 8),param_2 + (uint)param_1[1] * (uint)uVar3 * 4,
                      (uint)*param_1 << 2);
      uVar7 = (uint)*param_1;
      if (uVar7 != 0) {
        pfVar8 = *(float **)(param_1 + 8);
        fVar11 = 0.0;
        uVar2 = 0;
        pfVar4 = pfVar8;
        do {
          fVar10 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          uVar2 = uVar2 + 1 & 0xffff;
          fVar11 = fVar11 + fVar10;
        } while (uVar7 != uVar2);
        pfVar4 = pfVar8 + uVar7;
        for (; pfVar4 != pfVar8; pfVar8 = pfVar8 + 1) {
          *pfVar8 = *pfVar8 - fVar11 / (float)(longlong)(int)uVar7;
        }
      }
      for (uVar6 = 0; iVar5 = *(int *)(param_1 + 8), uVar6 < *param_1; uVar6 = uVar6 + 1) {
        pfVar4 = (float *)(iVar5 + (uint)uVar6 * 4);
        *pfVar4 = *pfVar4 * *(float *)(*(int *)(param_1 + 6) + (uint)uVar6 * 4);
      }
      if ((iVar5 != 0) && (*(int *)(param_1 + 10) != 0)) {
        func_0x0c3f0ea8(iVar5,param_1[4]);
      }
      iVar5 = 0;
      pfVar4 = param_4;
      do {
        fVar11 = *(float *)(*(int *)(param_1 + 8) + iVar5 * 4);
        fVar10 = *(float *)(*(int *)(param_1 + 10) + iVar5 * 4);
        fVar11 = fVar10 * fVar10 + fVar11 * fVar11;
        fVar11 = fVar11 + fVar11;
        if (iVar5 == 0) {
          fVar11 = fVar11 * 0.5;
        }
        iVar5 = iVar5 + 1;
        *pfVar4 = fVar11 / ((float)param_1[2] * fVar12 * (float)param_1[5]);
        pfVar4 = pfVar4 + 1;
      } while (iVar5 != 0x41);
    }
  }
  return;
}


