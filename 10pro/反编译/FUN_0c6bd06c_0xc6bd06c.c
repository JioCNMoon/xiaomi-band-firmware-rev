// FUN_0c6bd06c @ 0xc6bd06c  (thumb)

float FUN_0c6bd06c(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 in_d0;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar14 = (float)*(uint *)(param_1 + 0x28) / (float)*(uint *)(param_1 + 0x2c);
  if (fVar14 <= 70.0) {
    return 0.0;
  }
  uVar3 = FUN_0c67ddfc((float)in_d0 * 10.0);
  uVar9 = FUN_0c685550(uVar3);
  fVar4 = (float)FUN_0c67e49c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  fVar4 = fVar4 / 10.0;
  if ((int)((uint)(fVar4 < 0.3) << 0x1f) < 0) {
    return 0.0;
  }
  uVar3 = FUN_0c67ddfc(fVar14);
  uVar9 = FUN_0c685550(uVar3);
  bVar2 = FUN_0c67e45c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  fVar11 = (float)*(byte *)(param_1 + 0x25);
  bVar1 = *(byte *)(param_1 + 1);
  fVar13 = (float)(longlong)(int)(bVar2 - 0x46) / fVar11;
  fVar12 = (float)(longlong)(int)(uint)bVar2;
  fVar10 = (float)bVar1;
  if (10.0 < fVar4) {
    if (20.0 < fVar4) {
      if (50.0 < fVar4) {
        fVar4 = fVar12 * -0.05772012 + 8.555074 + fVar4 * 0.011893131 + fVar10 * -0.040850062;
        fVar10 = 5.6598573;
      }
      else {
        fVar4 = fVar12 * -0.028565347 + 5.092299 + fVar4 * 0.028067587 + fVar10 * -0.017922906;
        fVar10 = 1.9596459;
      }
      goto LAB_0c6bd14c;
    }
    if (bVar1 < 0x24) {
      fVar12 = fVar12 * 0.034758892 + -1.6981813 + fVar4 * 0.094475634;
      fVar4 = 0.028331958;
    }
    else {
      fVar12 = fVar12 * 0.03325889 + -1.6981813 + fVar4 * 0.09247563;
      fVar4 = 0.026331957;
    }
    fVar4 = fVar12 + fVar10 * fVar4 + fVar13 * -6.0135183;
  }
  else {
    if (bVar1 < 0x24) {
      fVar4 = fVar12 * 0.05339171 + -4.553293 + fVar4 * 0.16957752 + fVar10 * 0.038823556;
      fVar10 = -7.262495;
    }
    else {
      fVar4 = fVar12 * 0.05870171 + -4.5332932 + fVar4 * 0.18577753 + fVar10 * 0.007823554;
      fVar10 = -5.902495;
    }
LAB_0c6bd14c:
    fVar4 = fVar4 + fVar13 * fVar10;
  }
  uVar6 = (uint)(0.0 < fVar11 * 0.3) * (int)(fVar11 * 0.3) & 0xff;
  if ((int)((uint)(fVar4 < 0.0) << 0x1f) < 0) {
    fVar4 = 0.0;
  }
  if (0x27 < uVar6) {
    uVar6 = 0x28;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x8d);
  uVar8 = *(byte *)(param_1 + 0x8e) - uVar5 & 0xff;
  if (uVar8 < uVar6) goto LAB_0c6bd240;
  uVar6 = (uint)(0.0 < fVar14) * (int)fVar14 & 0xff;
  if (((uint)(0.0 < fVar11 * 0.4) * (int)(fVar11 * 0.4) & 0xff) < uVar8) {
    if ((uint)*(byte *)(param_1 + 0x8e) <=
        ((uint)(0.0 < fVar11 * 0.75) * (int)(fVar11 * 0.75) & 0xff) + 0x45) goto LAB_0c6bd240;
    fVar14 = (float)(longlong)(int)uVar8 * 0.5;
    iVar7 = uVar6 - uVar5;
    if ((int)((uint)(0.0 < fVar14) * (int)fVar14 & 0xff) < iVar7) goto LAB_0c6bd240;
    fVar14 = (float)(longlong)(int)uVar8 * 0.3;
    if (iVar7 <= (int)((uint)(0.0 < fVar14) * (int)fVar14 & 0xff)) {
      fVar14 = 0.8;
      goto LAB_0c6bd23c;
    }
LAB_0c6bd2ce:
    fVar14 = 0.9;
  }
  else {
    fVar14 = (float)FixedToFP(uVar8,0x20,0x20,1,0,0);
    uVar8 = (uint)(0.0 < fVar11 * 0.1) * (int)(fVar11 * 0.1) & 0xff;
    iVar7 = uVar6 - uVar5;
    if ((int)((uint)(0.0 < fVar14) * (int)fVar14 & 0xff) < iVar7) {
      if ((int)uVar8 < iVar7) goto LAB_0c6bd240;
      goto LAB_0c6bd2ce;
    }
    if (iVar7 <= (int)uVar8) goto LAB_0c6bd2ce;
    fVar14 = 0.95;
  }
LAB_0c6bd23c:
  fVar4 = fVar4 * fVar14;
LAB_0c6bd240:
  fVar4 = fVar4 * (float)((ulonglong)in_d0 >> 0x20);
  if (fVar4 != 5.0 && fVar4 < 5.0 == NAN(fVar4)) {
    return 5.0;
  }
  if ((int)((uint)(fVar4 < 0.0) << 0x1f) < 0) {
    return 0.0;
  }
  return fVar4;
}


