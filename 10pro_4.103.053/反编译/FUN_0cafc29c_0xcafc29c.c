// FUN_0cafc29c @ 0xcafc29c  (thumb)

undefined4
FUN_0cafc29c(float param_1,uint *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  
  if (param_2 == (uint *)0x0) {
    return 1;
  }
  uVar9 = FUN_0ca9dd58(param_4,param_5,1000,0);
  uVar3 = param_2[0x10];
  *(undefined8 *)(param_2 + 0x12) = uVar9;
  param_2[0x10] = uVar3 + 1;
  uVar2 = param_3 - 0x3c & 0xff;
  uVar4 = *param_2 + 1;
  fVar8 = (float)param_3;
  *param_2 = uVar4;
  if (uVar2 < 0xa1) {
    uVar1 = param_2[0x6f];
    *(char *)((int)param_2 + uVar1 % 300 + 0x8d) = (char)param_3;
    param_2[0x6f] = uVar1 + 1;
  }
  if ((((char)param_2[0x23] == '\0') && (uVar3 < 600)) && ((float)param_2[5] * 0.7 <= fVar8)) {
    param_2[0x22] = (uint)(float)(longlong)(int)uVar3;
    *(undefined1 *)(param_2 + 0x23) = 1;
  }
  if (uVar2 < 0xa1) {
    uVar2 = param_2[0x14];
    fVar7 = (float)uVar2;
    uVar3 = uVar2 + 1;
    if (uVar3 < 2) {
      fVar6 = 0.0;
    }
    else {
      fVar6 = (float)param_2[0x15] / fVar7;
    }
    fVar5 = fVar8 + (float)param_2[0x15];
    param_2[0x15] = (uint)fVar5;
    param_2[0x16] = (uint)((float)param_2[0x16] + (fVar8 - fVar6) * (fVar8 - fVar5 / (float)uVar3));
    fVar6 = (float)param_2[0x18];
    fVar5 = fVar8 / (float)param_2[5];
    if ((int)((uint)((float)param_2[0x17] < fVar8) << 0x1f) < 0) {
      param_2[0x17] = (uint)fVar8;
    }
    if (fVar6 != fVar8 && fVar6 < fVar8 == (NAN(fVar6) || NAN(fVar8))) {
      param_2[0x18] = (uint)fVar8;
    }
    param_2[0x14] = uVar3;
    if (fVar5 < 0.7 == NAN(fVar5)) {
      if ((0.92 < fVar5) || (param_2[0x19] = param_2[0x19] + 1, fVar5 < 0.85 == NAN(fVar5))) {
        param_2[0x1a] = param_2[0x1a] + 1;
      }
      param_2[0x1b] = param_2[0x1b] + 1;
    }
    param_2[0x1c] = (uint)((float)param_2[0x1c] + fVar8 * fVar7);
    param_2[0x1d] = (uint)((float)param_2[0x1d] + fVar7);
    fVar6 = (float)param_2[0x21];
    param_2[0x1e] = (uint)((float)param_2[0x1e] + fVar7 * fVar7);
    if (fVar6 < 0.0 == NAN(fVar6)) {
      param_2[0x1f] = (uint)((float)param_2[0x1f] + (fVar8 - fVar6) * (fVar8 - fVar6));
      param_2[0x20] = param_2[0x20] + 1;
    }
    param_2[0x21] = (uint)fVar8;
    if (param_2[0x70] <= uVar2) {
      fVar7 = (float)param_2[0x71];
      param_2[0x72] = (uint)((float)param_2[0x72] + fVar7);
      param_2[0x73] = (uint)((float)param_2[0x73] + fVar7 * fVar7);
      param_2[0x74] = (uint)((float)param_2[0x74] + fVar7 * fVar8);
      param_2[0x75] = (uint)((float)param_2[0x75] + fVar8);
      param_2[0x71] = param_2[0x71] + 1;
    }
    if ((param_1 < 6.0 == NAN(param_1)) && (param_1 <= 25.0)) {
      uVar2 = param_2[0x76] + 1;
      if (uVar2 < 2) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = (float)param_2[0x77] / (float)param_2[0x76];
      }
      fVar7 = param_1 + (float)param_2[0x77];
      param_2[0x77] = (uint)fVar7;
      param_2[0x78] =
           (uint)((float)param_2[0x78] + (param_1 - fVar8) * (param_1 - fVar7 / (float)uVar2));
      param_2[0x76] = uVar2;
      if (uVar4 < 0x1e) {
        return 0;
      }
      param_2[3] = param_2[3] + 1;
      goto LAB_0cafc4fe;
    }
  }
  if (uVar4 < 0x1e) {
    return 0;
  }
LAB_0cafc4fe:
  param_2[1] = param_2[1] + 1;
  return 0;
}


