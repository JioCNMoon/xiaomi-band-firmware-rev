// FUN_0c46b754 @ 0xc46b754  (thumb)

void FUN_0c46b754(float param_1,float param_2,float param_3,int param_4,int param_5)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  char cStack_24;
  
  if (param_4 == 0) {
    FUN_0c06860c(0x200be268,0x100,0x2c7995a4);
    FUN_0c06b0e8(6,0x2c671d0c,0x2c671d05,0x2c75e40b,0x200be268);
    return;
  }
  if ((param_3 <= 10.0) || (param_3 < 500.0 == NAN(param_3))) {
    city_list_create(2,0x2c75e40b,0x2c7995ca);
  }
  else {
    *(float *)(param_4 + 0x54) = param_3;
  }
  if ((param_2 <= 100.0) || (param_2 < 220.0 == NAN(param_2))) {
    city_list_create(2,0x2c75e40b,0x2c7995f0);
  }
  else {
    *(float *)(param_4 + 0x50) = param_2;
  }
  if (((int)((uint)(param_1 < 0.0) << 0x1f) < 0) ||
     (param_1 != 100.0 && param_1 < 100.0 == NAN(param_1))) {
    city_list_create(2,0x2c75e40b,0x2c799613);
  }
  else {
    cStack_24 = (0.0 < param_1) * (char)(int)param_1;
    *(char *)(param_4 + 0x4b) = cStack_24;
    if (*(char *)(param_4 + 0x61) == '\0') {
      *(char *)(param_4 + 0x62) = -0x24 - cStack_24;
    }
  }
  uVar3 = (uint)*(byte *)(param_4 + 0x4b);
  param_5 = param_5 + -1;
  if (param_5 != 0) {
    param_5 = 1;
  }
  fVar5 = (float)(longlong)(int)uVar3;
  *(float *)(param_4 + 0x68) =
       ((-(*(float *)(param_4 + 0x50) * 2.4117) + *(float *)(param_4 + 0x54) * 29.9105 +
         -fVar5 * 4.9544 + (float)(longlong)param_5 * 104.8627 + 583.1562) / 1440.0) / 60.0;
  *(char *)(param_4 + 0x4a) = (char)param_5;
  if (fVar5 < 60.0 == NAN(fVar5)) {
    fVar5 = 1.0103;
  }
  else {
    pfVar1 = (float *)0x2c79b7a0;
    iVar4 = 0;
    do {
      fVar6 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      iVar4 = iVar4 + 1;
      if ((fVar6 <= fVar5) &&
         (fVar6 = *pfVar1, fVar6 != fVar5 && fVar6 < fVar5 == (NAN(fVar6) || NAN(fVar5))))
      goto LAB_0c46b886;
    } while (iVar4 != 6);
    iVar4 = 0;
LAB_0c46b886:
    fVar5 = *(float *)(iVar4 * 4 + 0x2c79b7bc);
    fVar6 = *(float *)(iVar4 * 4 + 0x2c79b79c);
    fVar5 = fVar5 + (((float)uVar3 - fVar6) / (*(float *)(iVar4 * 4 + 0x2c79b7a0) - fVar6)) *
                    (*(float *)(iVar4 * 4 + 0x2c79b7c0) - fVar5);
  }
  uVar2 = uVar3 - 1;
  if (99 < uVar2) {
    uVar3 = 0xb4;
  }
  if (uVar2 < 100) {
    uVar3 = 0xdc - uVar3;
  }
  *(float *)(param_4 + 0x6c) = fVar5;
  *(uint *)(*(int *)(param_4 + 0x88) + 0x50) = uVar3;
  if (1e-06 < *(float *)(param_4 + 0x50)) {
    fVar5 = *(float *)(param_4 + 0x50) / 100.0;
    *(float *)(param_4 + 0x5c) =
         (float)(longlong)(int)((*(float *)(param_4 + 0x54) * 10.0) / (fVar5 * fVar5)) / 10.0;
  }
  return;
}


