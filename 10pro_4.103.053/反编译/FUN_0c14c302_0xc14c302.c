// FUN_0c14c302 @ 0xc14c302  (thumb)

void FUN_0c14c302(void)

{
  float *pfVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  char in_NG;
  bool in_ZR;
  char in_OV;
  float fVar3;
  float in_s15;
  float fVar4;
  int iVar5;
  undefined8 unaff_d8;
  float fVar6;
  undefined8 unaff_d9;
  float fVar7;
  float unaff_s20;
  float fVar8;
  float fVar9;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  
  if (!in_ZR && in_NG == in_OV) {
    unaff_s20 = unaff_s20 + in_s15;
  }
  fVar8 = unaff_s20 - (float)unaff_d8;
  fVar4 = (float)FPRoundInt(fVar8 / (float)((ulonglong)unaff_d12 >> 0x20),0x20,4,0);
  iVar5 = (int)fVar4;
  fVar8 = fVar8 / (float)(longlong)(iVar5 + 1);
  fVar6 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar4 = (float)unaff_d8 + fVar8;
  fVar7 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (0 < iVar5) {
    iVar2 = 0;
    do {
      while( true ) {
        fVar3 = (float)func_0x0c195df4(fVar4);
        fVar9 = fVar7 + fVar3 * fVar6;
        fVar3 = (float)func_0x0c1961cc(fVar4);
        fVar3 = (float)unaff_d9 + fVar3 * fVar6;
        if (unaff_r4 + 1U <= *(uint *)(unaff_r5 + 0x48)) break;
        FUN_0c1739f8();
        pfVar1 = (float *)(*(int *)(unaff_r5 + 0x40) + *(int *)(unaff_r5 + 0x44) * 8);
        *pfVar1 = fVar9;
        pfVar1[1] = fVar3;
        iVar2 = iVar2 + 1;
        unaff_r4 = *(int *)(unaff_r5 + 0x44) + 1;
        fVar4 = fVar4 + fVar8;
        *(int *)(unaff_r5 + 0x44) = unaff_r4;
        if (iVar5 == iVar2) goto LAB_0c14c3ae;
      }
      iVar2 = iVar2 + 1;
      pfVar1 = (float *)(*(int *)(unaff_r5 + 0x40) + unaff_r4 * 8);
      *pfVar1 = fVar9;
      pfVar1[1] = fVar3;
      unaff_r4 = *(int *)(unaff_r5 + 0x44) + 1;
      fVar4 = fVar4 + fVar8;
      *(int *)(unaff_r5 + 0x44) = unaff_r4;
    } while (iVar5 != iVar2);
  }
LAB_0c14c3ae:
  if (*(uint *)(unaff_r5 + 0x48) < unaff_r4 + 1U) {
    FUN_0c1739f8();
    unaff_r4 = *(int *)(unaff_r5 + 0x44);
  }
  pfVar1 = (float *)(*(int *)(unaff_r5 + 0x40) + unaff_r4 * 8);
  *pfVar1 = (float)((ulonglong)unaff_d11 >> 0x20) + fVar7;
  pfVar1[1] = (float)unaff_d11 + (float)unaff_d9;
  *(int *)(unaff_r5 + 0x44) = *(int *)(unaff_r5 + 0x44) + 1;
  return;
}


