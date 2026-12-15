// FUN_0caa6c24 @ 0xcaa6c24  (thumb)

float FUN_0caa6c24(float param_1,float param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  uint uVar9;
  
  fVar8 = ABS(param_2);
  if ((0x7f7fffff < (int)fVar8 - 1U) || (fVar5 = ABS(param_1), 0x7f7fffff < (uint)fVar5)) {
    return (param_1 * param_2) / (param_1 * param_2);
  }
  if ((uint)fVar5 < (uint)fVar8) {
    return param_1;
  }
  uVar1 = (uint)param_1 & 0x80000000;
  if (fVar5 == fVar8) goto LAB_0caa6d08;
  if (((uint)param_1 & 0x7f800000) == 0) {
    iVar7 = (int)fVar5 << 8;
    iVar4 = -0x7e;
    do {
      iVar7 = iVar7 * 2;
      iVar4 = iVar4 + -1;
    } while (0 < iVar7);
    if (((uint)param_2 & 0x7f800000) != 0) {
      uVar6 = (int)fVar5 << (-iVar4 - 0x7eU & 0xff);
      goto LAB_0caa6c78;
    }
LAB_0caa6d1e:
    iVar3 = (int)fVar8 << 8;
    iVar7 = -0x7e;
    do {
      iVar3 = iVar3 << 1;
      iVar7 = iVar7 + -1;
    } while (-1 < iVar3);
    if (iVar4 + 0x7e < 0 == SCARRY4(iVar4,0x7e)) {
      uVar6 = (uint)param_1 & 0x7fffff | 0x800000;
    }
    else {
      uVar6 = (int)fVar5 << (-iVar4 - 0x7eU & 0xff);
    }
    uVar2 = (int)fVar8 << (-iVar7 - 0x7eU & 0xff);
  }
  else {
    iVar4 = ((int)fVar5 >> 0x17) + -0x7f;
    if (((uint)param_2 & 0x7f800000) == 0) goto LAB_0caa6d1e;
    uVar6 = (uint)param_1 & 0x7fffff | 0x800000;
LAB_0caa6c78:
    iVar7 = ((int)fVar8 >> 0x17) + -0x7f;
    uVar2 = (uint)param_2 & 0x7fffff | 0x800000;
  }
  for (iVar4 = iVar4 - iVar7; iVar4 != 0; iVar4 = iVar4 + -1) {
    uVar9 = uVar6 - uVar2;
    if ((-1 < (int)uVar9) && (uVar6 = uVar9, uVar9 == 0)) goto LAB_0caa6d08;
    uVar6 = uVar6 << 1;
  }
  uVar9 = uVar6 - uVar2;
  if ((int)(uVar6 - uVar2) < 0) {
    uVar9 = uVar6;
  }
  if (uVar9 != 0) {
    for (; (int)uVar9 < 0x800000; uVar9 = uVar9 << 1) {
      iVar7 = iVar7 + -1;
    }
    if (iVar7 + 0x7e < 0 == SCARRY4(iVar7,0x7e)) {
      fVar8 = (float)(uVar9 - 0x800000 | uVar1 | (iVar7 + 0x7f) * 0x800000);
    }
    else {
      fVar8 = (float)((int)uVar9 >> (-iVar7 - 0x7eU & 0xff) | uVar1);
    }
    return fVar8;
  }
LAB_0caa6d08:
  return *(float *)((uVar1 >> 0x1d) + 0x2ce39278);
}


