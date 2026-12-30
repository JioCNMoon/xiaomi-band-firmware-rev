// FUN_0c4c1448 @ 0xc4c1448  (thumb)

undefined4 FUN_0c4c1448(float *param_1,uint param_2,float *param_3,int param_4,char param_5)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 < 2) {
    uVar3 = 0;
  }
  else {
    if (param_4 != 0) {
      FUN_0c4c1320(param_1,param_2,0);
    }
    fVar5 = 0.0;
    for (pfVar1 = param_1; param_1 + param_2 != pfVar1; pfVar1 = pfVar1 + 1) {
      fVar5 = fVar5 + *pfVar1;
    }
    fVar4 = (float)(longlong)(int)param_2;
    fVar2 = 0.0;
    fVar5 = fVar5 / fVar4;
    do {
      fVar6 = *param_1;
      param_1 = param_1 + 1;
      fVar6 = fVar6 - fVar5;
      fVar2 = fVar2 + fVar6 * fVar6;
    } while (pfVar1 != param_1);
    if (param_5 == '\0') {
      fVar4 = (float)(longlong)(int)(param_2 - 1);
    }
    uVar3 = FUN_0c4c1414(fVar2 / fVar4);
    if (param_3 != (float *)0x0) {
      *param_3 = fVar5;
    }
  }
  return uVar3;
}


