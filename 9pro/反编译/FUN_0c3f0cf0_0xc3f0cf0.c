// FUN_0c3f0cf0 @ 0xc3f0cf0  (thumb)

void FUN_0c3f0cf0(undefined4 *param_1,int param_2,float *param_3,int param_4)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar5;
  undefined8 uVar6;
  float fVar7;
  undefined4 *puVar4;
  
  if (param_2 <= param_4) {
    param_4 = param_2;
  }
  fVar7 = 0.0;
  puVar3 = param_1;
  pfVar5 = param_3;
  do {
    puVar4 = puVar3 + 1;
    uVar1 = FUN_0c486028(*puVar3);
    uVar6 = FUN_0c489108(uVar1);
    fVar2 = (float)FUN_0c4866c8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    fVar7 = fVar7 + fVar2;
    *pfVar5 = fVar2;
    puVar3 = puVar4;
    pfVar5 = pfVar5 + 1;
  } while (puVar4 != param_1 + param_4);
  pfVar5 = param_3 + param_4;
  do {
    *param_3 = *param_3 / fVar7;
    param_3 = param_3 + 1;
  } while (pfVar5 != param_3);
  return;
}


