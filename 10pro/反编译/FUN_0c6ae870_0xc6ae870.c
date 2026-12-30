// FUN_0c6ae870 @ 0xc6ae870  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6ae870(float *param_1,undefined4 param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  char cVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar2 = param_1[4];
  fVar4 = param_1[5];
  if (((uint)param_4 < (uint)fVar4 ||
       (uint)((int)fVar4 - (int)param_4) < (uint)((uint)param_3 <= (uint)fVar2)) ||
     (fVar2 == 0.0 && fVar4 == 0.0)) {
    param_1[4] = param_3;
    param_1[5] = param_4;
  }
  else {
    fVar2 = (float)FUN_0c67e6cc((int)param_3 - (int)fVar2,
                                ((int)param_4 - (int)fVar4) - (uint)((uint)param_3 < (uint)fVar2));
    fVar2 = fVar2 / 1000.0;
    if (fVar2 != 0.9 && fVar2 < 0.9 == NAN(fVar2)) {
      fVar9 = param_1[1];
      fVar8 = param_1[0x17];
      param_1[(uint)fVar8 % 10 + 0x18] = (fVar9 - param_1[3]) / fVar2;
      fVar4 = param_1[0xc];
      param_1[0x17] = (float)((int)fVar8 + 1);
      if (2 < (uint)fVar4) {
        fVar8 = 0.0;
        if (9 < (uint)fVar4) {
          fVar4 = 1.4013e-44;
        }
        cVar7 = '\0';
        fVar10 = 100.0;
        pfVar6 = param_1 + 0xd;
        fVar12 = fVar8;
        do {
          fVar11 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          bVar1 = fVar11 < fVar8 == (NAN(fVar11) || NAN(fVar8));
          fVar8 = (float)((uint)bVar1 * (int)fVar11 + (uint)!bVar1 * (int)fVar8);
          cVar7 = cVar7 + '\x01';
          if (fVar11 <= fVar10) {
            fVar10 = fVar11;
          }
          fVar12 = fVar12 + fVar11;
        } while (cVar7 < SUB41(fVar4,0));
        fVar4 = ((fVar12 - fVar8) - fVar10) / (float)(longlong)(int)((int)fVar4 - 2);
        if (((fVar4 != 0.0 && fVar4 < 0.0 == NAN(fVar4)) &&
            (fVar4 = 1.0 / fVar4, fVar4 < 0.1 == NAN(fVar4))) &&
           ((int)((uint)(fVar4 < _FUN_0c6aea70) << 0x1f) < 0)) {
          param_1[2] = fVar4;
        }
      }
      param_1[3] = fVar9;
      param_1[4] = param_3;
      param_1[5] = param_4;
    }
    fVar4 = param_1[10];
    fVar8 = param_1[0xb];
    if ((uint)fVar8 < (uint)param_6 ||
        (uint)((int)param_6 - (int)fVar8) < (uint)((uint)fVar4 <= (uint)param_5)) {
      iVar3 = (int)param_5 - (int)fVar4;
      iVar5 = ((int)param_6 - (int)fVar8) - (uint)((uint)param_5 < (uint)fVar4);
    }
    else {
      iVar3 = 0;
      iVar5 = iVar3;
    }
    if (fVar2 != 0.9 && fVar2 < 0.9 == NAN(fVar2)) {
      fVar8 = param_1[0xc];
      fVar4 = (float)FUN_0c67e6dc(iVar3,iVar5);
      fVar9 = (float)((int)fVar8 + 1);
      param_1[(uint)fVar8 % 10 + 0xd] = fVar4 / fVar2;
      param_1[0xc] = fVar9;
      if (2 < (uint)fVar9) {
        fVar2 = 0.0;
        if (9 < (uint)fVar9) {
          fVar9 = 1.4013e-44;
        }
        cVar7 = '\0';
        fVar4 = 100.0;
        pfVar6 = param_1 + 0xd;
        fVar8 = fVar2;
        do {
          fVar10 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          bVar1 = fVar10 < fVar2 == (NAN(fVar10) || NAN(fVar2));
          fVar2 = (float)((uint)bVar1 * (int)fVar10 + (uint)!bVar1 * (int)fVar2);
          cVar7 = cVar7 + '\x01';
          if (fVar10 <= fVar4) {
            fVar4 = fVar10;
          }
          fVar8 = fVar8 + fVar10;
        } while (cVar7 < SUB41(fVar9,0));
        fVar2 = ((fVar8 - fVar2) - fVar4) / (float)(longlong)(int)((int)fVar9 - 2);
        if ((fVar2 < 0.5 == NAN(fVar2)) && (fVar2 <= 4.0)) {
          *param_1 = fVar2;
        }
      }
      param_1[10] = param_5;
      param_1[0xb] = param_6;
    }
  }
  return;
}


