//  @ 0xc43ea78  (thumb)

undefined4 FUN_0c43ea78(float *param_1,int param_2,float *param_3)

{
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar6 = 0.0;
  pfVar3 = param_1 + param_2;
  for (pfVar2 = param_1; pfVar2 != pfVar3; pfVar2 = pfVar2 + 1) {
    fVar6 = fVar6 + *pfVar2;
  }
  fVar6 = fVar6 / (float)(longlong)param_2;
  fVar5 = 0.0;
  *param_3 = fVar6;
  for (; param_1 != pfVar3; param_1 = param_1 + 1) {
    fVar7 = *param_1 - fVar6;
    fVar5 = fVar5 + fVar7 * fVar7;
  }
  fVar5 = fVar5 / (float)(longlong)param_2;
  uVar4 = func_0x0c48cbac();
  if ((!NAN(fVar5)) && ((int)((uint)(fVar5 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)func_0x0c064120();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar4;
}


