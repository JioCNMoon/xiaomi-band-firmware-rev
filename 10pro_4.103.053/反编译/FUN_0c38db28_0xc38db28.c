// FUN_0c38db28 @ 0xc38db28  (thumb)

float FUN_0c38db28(float param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar4 = 1.0;
  fVar9 = 0.0;
  fVar3 = *(float *)(param_2 + 0x24);
  while( true ) {
    fVar10 = (fVar9 + fVar4) * 0.5;
    fVar6 = 1.0 - fVar10;
    fVar7 = fVar10 * fVar10 * fVar10;
    fVar8 = fVar6 * *(float *)(param_2 + 0x18) * 3.0 * fVar10 * fVar10 +
            fVar10 * fVar6 * *(float *)(param_2 + 0x14) * 3.0 * fVar6 + fVar7;
    fVar5 = ABS(param_1 - fVar8);
    if (fVar3 != fVar5 && fVar3 < fVar5 == (NAN(fVar3) || NAN(fVar5))) break;
    bVar1 = param_1 != fVar8;
    bVar2 = param_1 < fVar8 == (NAN(param_1) || NAN(fVar8));
    fVar4 = (float)((uint)(bVar1 && bVar2) * (int)fVar4 + (uint)(!bVar1 || !bVar2) * (int)fVar10);
    bVar2 = param_1 < fVar8 == (NAN(param_1) || NAN(fVar8));
    fVar9 = (float)((uint)(bVar1 && bVar2) * (int)fVar10 + (uint)(!bVar1 || !bVar2) * (int)fVar9);
  }
  return fVar7 + *(float *)(param_2 + 0x20) * 3.0 * fVar6 * fVar10 * fVar10 +
                 fVar10 * *(float *)(param_2 + 0x1c) * 3.0 * fVar6 * fVar6;
}


