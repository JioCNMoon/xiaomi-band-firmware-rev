// FUN_0c4677a4 @ 0xc4677a4  (thumb)

void FUN_0c4677a4(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  char in_ZR;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((in_ZR != '\0') && (param_1 == 0)) {
    return;
  }
  if (param_2 == 0) {
    param_2 = (uint)*(byte *)(param_1 + 0x30);
  }
  if (0x59 < param_2) {
    param_2 = 0x5a;
  }
  if (param_2 < 0xf) {
    param_2 = 0xf;
  }
  *(float *)(param_1 + 0x34) = (float)param_2 / 3.5;
  *(char *)(param_1 + 0x30) = (char)param_2;
  *(float *)(param_1 + 0x38) = (float)param_2 / 90.0;
  if ((param_1 == 0) || (uVar2 = *(uint *)(param_1 + 0x60), uVar2 == 0)) {
    return;
  }
  fVar3 = (float)uVar2;
  fVar4 = (float)*(uint *)(param_1 + 0x40) / fVar3;
  fVar5 = *(float *)(param_1 + 0x44) / *(float *)(param_1 + 0xc);
  fVar6 = (float)*(uint *)(param_1 + 0x4c) / fVar3;
  if (*(char *)(param_1 + 100) == '\0') {
    if (((fVar4 < 0.025 == NAN(fVar4)) || (fVar5 < 0.025 == NAN(fVar5))) ||
       (fVar6 < 0.025 == NAN(fVar6))) {
      fVar3 = fVar4 * 0.845441 + *(float *)(param_1 + 0x38) * 0.06212542 + fVar5 * 0.14633812 +
              fVar6 * 0.9150575 + 0.29573247;
      if (fVar3 == 5.0 || fVar3 < 5.0 != NAN(fVar3)) {
        if ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0) goto LAB_0c3fff00;
        if ((int)((uint)(fVar3 < 0.1) << 0x1f) < 0) {
          fVar3 = 0.0;
        }
      }
      else {
        fVar3 = 5.0;
      }
    }
    else {
LAB_0c3fff00:
      fVar3 = 0.0;
    }
    if (((0.0 < fVar4) || (0.0 < fVar5)) || (0.0 < fVar6)) {
LAB_0c3ffe4a:
      if (uVar2 < 600) {
        fVar4 = 2.0;
      }
      else {
LAB_0c3fff16:
        if (0x4af < uVar2) goto LAB_0c3ffe60;
        fVar4 = 4.0;
      }
      bVar1 = fVar3 < fVar4 == (NAN(fVar3) || NAN(fVar4));
      fVar3 = (float)((uint)(fVar3 != fVar4 && bVar1) * (int)fVar4 +
                     (uint)(fVar3 == fVar4 || !bVar1) * (int)fVar3);
      goto LAB_0c3ffe60;
    }
  }
  else if (((fVar4 < 0.025 == NAN(fVar4)) || (fVar5 < 0.025 == NAN(fVar5))) ||
          (fVar6 < 0.025 == NAN(fVar6))) {
    fVar3 = ((float)*(uint *)(param_1 + 0x50) / fVar3) * -0.1325395 +
            *(float *)(param_1 + 0x38) * -0.4485421 +
            (*(float *)(param_1 + 0x54) / *(float *)(param_1 + 0xc)) * -0.22778875 +
            ((float)*(uint *)(param_1 + 0x5c) / fVar3) * -0.10611554 + fVar4 * 0.8088347 +
            fVar5 * 0.27070782 + fVar6 * 0.8839352 + 0.57253677;
    if (fVar3 != 5.0 && fVar3 < 5.0 == NAN(fVar3)) {
      if (uVar2 < 600) {
        fVar3 = 2.0;
        goto LAB_0c3ffe60;
      }
      fVar3 = 5.0;
      goto LAB_0c3fff16;
    }
    if ((-1 < (int)((uint)(fVar3 < 0.0) << 0x1f)) && (-1 < (int)((uint)(fVar3 < 0.1) << 0x1f)))
    goto LAB_0c3ffe4a;
  }
  fVar3 = 0.0;
LAB_0c3ffe60:
  *(float *)(param_1 + 0x2c) = fVar3;
  return;
}


