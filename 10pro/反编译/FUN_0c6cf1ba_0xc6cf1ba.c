// FUN_0c6cf1ba @ 0xc6cf1ba  (thumb)

void FUN_0c6cf1ba(int param_1,int param_2,float *param_3,float *param_4)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar5;
  float *in_r12;
  int iVar6;
  float in_s10;
  float fVar7;
  float fVar8;
  float in_s12;
  float fVar9;
  float in_s13;
  float in_s14;
  float fVar10;
  float in_s15;
  float fVar11;
  float fVar12;
  float *pfVar4;
  
  while( true ) {
    *param_3 = in_s14 * in_s10;
    param_3 = param_3 + 1;
    if (param_4 == in_r12) break;
    fVar10 = *param_4;
    param_4 = param_4 + 1;
    in_s14 = fVar10 / in_s15;
  }
  iVar2 = 0;
  iVar6 = param_2;
  do {
    pfVar5 = (float *)(param_1 + ((iVar2 >> 1) + 0xa5) * 4);
    *pfVar5 = (*(float *)(iVar6 + 0x108) / in_s12) * 20.0;
    pfVar3 = (float *)(iVar6 + 0x210);
    iVar2 = iVar2 + 2;
    iVar6 = iVar6 + 8;
    pfVar5[0x21] = (*pfVar3 / in_s13) * 20.0;
  } while (iVar2 != 0x42);
  fVar11 = 1e-06;
  pfVar3 = (float *)(param_2 + 0x318);
  fVar10 = fVar11;
  fVar12 = fVar11;
  do {
    fVar7 = *pfVar3;
    pfVar5 = pfVar3 + 1;
    fVar8 = pfVar3[0x1f];
    fVar9 = pfVar3[0x3e];
    bVar1 = fVar7 < fVar11 == (NAN(fVar7) || NAN(fVar11));
    fVar11 = (float)((uint)bVar1 * (int)fVar7 + (uint)!bVar1 * (int)fVar11);
    bVar1 = fVar8 < fVar10 == (NAN(fVar8) || NAN(fVar10));
    fVar10 = (float)((uint)bVar1 * (int)fVar8 + (uint)!bVar1 * (int)fVar10);
    bVar1 = fVar9 < fVar12 == (NAN(fVar9) || NAN(fVar12));
    fVar12 = (float)((uint)bVar1 * (int)fVar9 + (uint)!bVar1 * (int)fVar12);
    pfVar3 = pfVar5;
  } while ((float *)(param_2 + 0x394) != pfVar5);
  pfVar3 = (float *)(param_2 + 0x318);
  pfVar5 = (float *)(param_1 + 0x108);
  do {
    pfVar4 = pfVar3 + 1;
    *pfVar5 = (*pfVar3 / fVar11) * 20.0;
    pfVar5[0x1f] = (pfVar3[0x1f] / fVar10) * 20.0;
    pfVar5[0x3e] = (pfVar3[0x3e] / fVar12) * 20.0;
    pfVar3 = pfVar4;
    pfVar5 = pfVar5 + 1;
  } while ((float *)(param_2 + 0x394) != pfVar4);
  return;
}


