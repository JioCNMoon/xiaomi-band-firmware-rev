// FUN_0c0c5b08 @ 0xc0c5b08  (thumb)

void FUN_0c0c5b08(float *param_1,int param_2,float *param_3)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar9 = *param_1;
  if (param_2 < 2) {
    if (param_2 != 1) {
      return;
    }
  }
  else {
    iVar3 = 1;
    pfVar2 = param_1 + 1;
    do {
      fVar7 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      iVar3 = iVar3 + 1;
      bVar5 = fVar7 < fVar9 == (NAN(fVar7) || NAN(fVar9));
      fVar9 = (float)((uint)(fVar7 != fVar9 && bVar5) * (int)fVar7 +
                     (uint)(fVar7 == fVar9 || !bVar5) * (int)fVar9);
    } while (iVar3 != param_2);
  }
  fVar7 = 0.0;
  iVar3 = 0;
  pfVar2 = param_3;
  do {
    iVar4 = iVar3;
    fVar8 = *param_1;
    param_1 = param_1 + 1;
    uVar1 = func_0x0c0eeb94(fVar8 - fVar9);
    uVar6 = func_0x0c0eea4c(uVar1);
    fVar8 = (float)func_0x0c0eec1c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    iVar3 = iVar4 + 1;
    fVar7 = fVar7 + fVar8;
    *pfVar2 = fVar8;
    pfVar2 = pfVar2 + 1;
  } while (param_2 != iVar3);
  iVar3 = 0;
  do {
    bVar5 = iVar4 != iVar3;
    *param_3 = *param_3 / fVar7;
    param_3 = param_3 + 1;
    iVar3 = iVar3 + 1;
  } while (bVar5);
  return;
}


