// FUN_0c687e98 @ 0xc687e98  (thumb)

float FUN_0c687e98(float param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (ABS(param_1) == 0.0) {
    return -INFINITY;
  }
  if ((int)param_1 < 0) {
    return (param_1 - param_1) / 0.0;
  }
  if (0x7f7fffff < (int)param_1) {
    return param_1 + param_1;
  }
  if ((int)param_1 < 0x800000) {
    iVar2 = -0x19;
    param_1 = param_1 * 33554432.0;
  }
  else {
    iVar2 = 0;
  }
  uVar1 = (uint)param_1 & 0x7fffff;
  iVar2 = ((int)param_1 >> 0x17) + -0x7f + iVar2 + (uVar1 + 0x4afb20 >> 0x17);
  fVar3 = (float)(uVar1 + 0x4afb20 & 0x800000 ^ 0x3f800000 | uVar1) - 1.0;
  if ((uVar1 + 0xf & 0x7ffff0) == 0) {
    if (fVar3 == 0.0) {
      if (iVar2 == 0) {
        return 0.0;
      }
      return (float)(longlong)iVar2 * 9.058001e-06 + (float)(longlong)iVar2 * 0.6931381;
    }
    fVar7 = fVar3 * fVar3 * (-fVar3 * 0.33333334 + 0.5);
    if (iVar2 != 0) {
      return -((fVar7 + -(float)(longlong)iVar2 * 9.058001e-06) - fVar3) +
             (float)(longlong)iVar2 * 0.6931381;
    }
  }
  else {
    fVar4 = (float)(longlong)iVar2;
    fVar5 = fVar3 / (fVar3 + 2.0);
    fVar6 = fVar5 * fVar5;
    fVar7 = fVar6 * fVar6;
    fVar6 = (((fVar7 * 0.14798199 + 0.18183573) * fVar7 + 0.2857143) * fVar7 + 0.6666667) * fVar6 +
            ((fVar7 * 0.15313838 + 0.22222199) * fVar7 + 0.4) * fVar7;
    if ((int)(0x35c288 - uVar1 | uVar1 - 0x30a3d0) < 1) {
      fVar5 = (fVar3 - fVar6) * fVar5;
      if (iVar2 == 0) {
        return fVar3 - fVar5;
      }
      return -((fVar5 + -fVar4 * 9.058001e-06) - fVar3) + fVar4 * 0.6931381;
    }
    fVar7 = fVar3 * 0.5 * fVar3;
    fVar5 = (fVar6 + fVar7) * fVar5;
    if (iVar2 != 0) {
      return -((fVar7 - (fVar5 + fVar4 * 9.058001e-06)) - fVar3) + fVar4 * 0.6931381;
    }
    fVar7 = fVar7 - fVar5;
  }
  return fVar3 - fVar7;
}


