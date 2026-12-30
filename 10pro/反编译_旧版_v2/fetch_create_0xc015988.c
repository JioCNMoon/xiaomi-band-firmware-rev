// fetch_create @ 0xc015988  (FUN_0c3a2658)

void fetch_create(float *param_1)

{
  undefined4 uVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar5;
  undefined8 uVar6;
  float fVar7;
  float *pfVar4;
  
  fVar7 = 0.0;
  pfVar5 = param_1 + 4;
  pfVar3 = param_1;
  do {
    pfVar4 = pfVar3 + 1;
    uVar1 = func_0x0c029564(*pfVar3);
    uVar6 = func_0x0c02945c(uVar1);
    fVar2 = (float)func_0x0c029314((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    fVar7 = fVar7 + fVar2;
    pfVar3 = pfVar4;
  } while (pfVar4 != pfVar5);
  do {
    uVar1 = func_0x0c029564(*param_1);
    uVar6 = func_0x0c02945c(uVar1);
    fVar2 = (float)func_0x0c029314((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    *param_1 = fVar2 / fVar7;
    param_1 = param_1 + 1;
  } while (param_1 != pfVar5);
  return;
}


