//  @ 0xc3fff64  (thumb)

undefined4 FUN_0c3fff64(float param_1,byte *param_2,uint param_3,uint param_4)

{
  bool bVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  uVar4 = (uint)*param_2;
  if (param_4 < 0x1e) {
    param_4 = uVar4;
  }
  if ((param_4 != 0xff) && (param_2[1] < param_4)) {
    param_2[1] = (byte)param_4;
  }
  uVar5 = (uint)param_2[1];
  if (param_4 < uVar4) {
LAB_0c3fffa2:
    fVar12 = 0.0;
  }
  else {
    if (param_4 < uVar5) {
      iVar6 = param_4 - uVar4;
    }
    else {
      iVar6 = uVar5 - uVar4;
    }
    fVar10 = (float)(longlong)iVar6 / (float)(longlong)(int)(uVar5 - uVar4);
    uVar2 = func_0x0c486028(*(float *)(param_2 + 4) * fVar10);
    uVar7 = func_0x0c489108(uVar2);
    fVar12 = (float)func_0x0c4866c8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    fVar12 = ((float)param_3 / 60.0) * fVar10 * 0.64 * fVar12;
    if ((int)((uint)(fVar12 < 0.0) << 0x1f) < 0) goto LAB_0c3fffa2;
  }
  fVar13 = (float)param_3 * *(float *)(param_2 + 8);
  fVar10 = *(float *)(param_2 + 0x14);
  iVar6 = *(int *)(param_2 + 0x60);
  *(float *)(param_2 + 0x14) = (float)param_4 + fVar10;
  fVar10 = ((float)param_4 + fVar10) / (float)(iVar6 + 1U);
  uVar4 = (uint)param_2[2];
  if ((int)((uint)(fVar10 < 55.0) << 0x1f) < 0) {
LAB_0c3fffe4:
    fVar10 = 0.0;
  }
  else {
    fVar8 = (float)(longlong)(int)uVar4;
    if (fVar10 != fVar8 && fVar10 < fVar8 == (NAN(fVar10) || NAN(fVar8))) {
      fVar10 = (float)uVar4;
    }
    fVar10 = (fVar10 - 55.0) / (float)(longlong)(int)(uVar4 - 0x37);
    uVar2 = func_0x0c486028(fVar10 * 3.411);
    uVar7 = func_0x0c489108(uVar2);
    uVar14 = func_0x0c486028((float)(longlong)(int)((iVar6 + 1U) / 0x3c) * fVar10 * 0.2445);
    func_0x0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar7,
                    (int)((ulonglong)uVar7 >> 0x20));
    fVar10 = (float)func_0x0c4866c8();
    if ((int)((uint)(fVar10 < 0.0) << 0x1f) < 0) goto LAB_0c3fffe4;
  }
  *(float *)(param_2 + 0xc) = *(float *)(param_2 + 0xc) + fVar12;
  *(float *)(param_2 + 0x10) = *(float *)(param_2 + 0x10) + fVar13;
  if (*(short *)(param_2 + 0x66) == 0x10) {
    fVar8 = 0.02308713;
    fVar11 = 1.1897786;
  }
  else {
    fVar8 = 0.0264325;
    fVar11 = 1.1622771;
  }
  fVar9 = 5.0;
  fVar11 = fVar11 + fVar10 * fVar8;
  *(float *)(param_2 + 0x18) = fVar10;
  if ((fVar11 == 5.0 || fVar11 < 5.0 != NAN(fVar11)) &&
     (fVar9 = fVar11, (int)((uint)(fVar11 < 0.0) << 0x1f) < 0)) {
    fVar9 = 0.0;
  }
  uVar4 = *(uint *)(param_2 + 0x60);
  if (uVar4 < 0xb4) {
    fVar9 = 0.0;
  }
  else {
    if (uVar4 < 300) {
      fVar10 = 1.0;
    }
    else if (uVar4 < 0x4b0) {
      fVar10 = 2.5;
    }
    else {
      if (0x707 < uVar4) goto LAB_0c40005e;
      fVar10 = 4.0;
    }
    bVar1 = fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10));
    fVar9 = (float)((uint)(fVar9 != fVar10 && bVar1) * (int)fVar10 +
                   (uint)(fVar9 == fVar10 || !bVar1) * (int)fVar9);
  }
LAB_0c40005e:
  *(float *)(param_2 + 0x28) = fVar9;
  if (param_2[0x1c] <= param_4) {
    *(float *)(param_2 + 0x20) = *(float *)(param_2 + 0x20) + fVar12;
    *(float *)(param_2 + 0x24) = *(float *)(param_2 + 0x24) + fVar13;
  }
  if (param_4 < param_2[0x3c]) {
    bVar3 = 0;
  }
  else {
    *(float *)(param_2 + 0x44) = *(float *)(param_2 + 0x44) + fVar12;
    *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + 1;
    if (param_2[0x48] == 0) {
      *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + 1;
    }
    bVar3 = 1;
  }
  param_2[0x48] = bVar3;
  if (param_1 < *(float *)(param_2 + 0x34)) {
    bVar3 = 0;
  }
  else {
    *(float *)(param_2 + 0x54) = *(float *)(param_2 + 0x54) + fVar12;
    *(int *)(param_2 + 0x50) = *(int *)(param_2 + 0x50) + 1;
    if (param_2[0x58] == 0) {
      *(int *)(param_2 + 0x5c) = *(int *)(param_2 + 0x5c) + 1;
    }
    bVar3 = 1;
  }
  param_2[0x58] = bVar3;
  *(uint *)(param_2 + 0x60) = uVar4 + 1;
  FUN_0c3ffd58(param_2);
  return 0;
}


