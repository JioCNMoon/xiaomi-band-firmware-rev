// FUN_0c6dc840 @ 0xc6dc840  (thumb)

undefined4 FUN_0c6dc840(float *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  uVar2 = 0;
  fVar7 = 0.0;
  pfVar3 = param_1;
  while (uVar2 != param_3) {
    uVar2 = uVar2 + 1;
    fVar6 = *pfVar3;
    pfVar3 = pfVar3 + param_2;
    fVar7 = fVar7 + (fVar6 - fVar7) / (float)uVar2;
  }
  fVar6 = 0.0;
  uVar2 = 0;
  while (uVar2 != param_3) {
    fVar5 = *param_1;
    uVar2 = uVar2 + 1;
    param_1 = param_1 + param_2;
    fVar6 = fVar6 + (-fVar6 + (fVar5 - fVar7) * (fVar5 - fVar7)) / (float)uVar2;
  }
  fVar6 = ((float)uVar2 / (float)(uVar2 - 1)) * fVar6;
  uVar4 = FUN_0c685168();
  if ((!NAN(fVar6)) && ((int)((uint)(fVar6 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)FUN_0c1245bc();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar4;
}


