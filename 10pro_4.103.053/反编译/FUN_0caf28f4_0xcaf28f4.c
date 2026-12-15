// FUN_0caf28f4 @ 0xcaf28f4  (thumb)

undefined4
FUN_0caf28f4(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,ushort param_5,
            uint param_6)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float extraout_s15;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  if (iRam2013f28c == 0) {
    return 0xffffffff;
  }
  fVar11 = (float)param_5;
  FUN_0caf30dc(fVar11,iRam2013f28c,param_1);
  puVar2 = puRam2013f284;
  uVar4 = param_3 - *puRam2013f284;
  uVar5 = (param_4 - puRam2013f284[1]) - (uint)(param_3 < *puRam2013f284);
  if (uVar5 == 0 && (999 < uVar4) <= uVar5) {
    return 0;
  }
  *puRam2013f284 = param_3;
  puVar2[1] = param_4;
  *(ushort *)(puVar2 + 0x16) = param_5;
  puVar2[0x17] = param_6;
  iVar3 = FUN_0caf3298(iRam2013f28c,puVar2 + 2,uVar4,uVar5 - (999 >= uVar4));
  if (iVar3 != 0) {
    FUN_0caf3a0c(iRam2013f288,puRam2013f284 + 2,param_6);
  }
  puVar2 = puRam2013f284;
  if (param_5 < 0xb5) {
    fVar12 = (fVar11 * 170.0 * 12.666667 + 32300.0) * 0.00024414062 * fVar11 * 0.00016666666;
  }
  else {
    fVar12 = fVar11 * 0.0194 + -3.9341 + 3.519;
  }
  fVar11 = (fVar11 * *(float *)(iRam2013f288 + 0xc)) / 60.0;
  if ((((byte)puRam2013f284[0x29] < 10) && (fVar11 != 0.5 && fVar11 < 0.5 == NAN(fVar11))) &&
     (fVar12 != 0.5 && fVar12 < 0.5 == NAN(fVar12))) {
    fVar6 = (float)FUN_0c56156c();
    fVar12 = fVar11 - fVar12;
    if (-1 < (int)((uint)(fVar6 < 1e-05) << 0x1f)) {
      fVar12 = fVar12 * 0.3 + (float)puVar2[0x27] * 0.7;
    }
    puVar2[0x27] = (uint)fVar12;
    puVar2[0x28] = (uint)fVar12;
    *(char *)(puVar2 + 0x29) = (char)puVar2[0x29] + '\x01';
  }
  else {
    fVar11 = fVar11 - (fVar12 + (float)puRam2013f284[0x27]);
    fVar6 = (float)puRam2013f284[0x28] + fVar11 * 0.01;
    if ((int)((uint)(fVar6 < -1.5) << 0x1f) < 0) {
      fVar6 = -1.5;
    }
    else {
      bVar1 = fVar6 < 1.5 == NAN(fVar6);
      fVar6 = (float)((uint)(fVar6 != 1.5 && bVar1) * 0x3fc00000 +
                     (uint)(fVar6 == 1.5 || !bVar1) * (int)fVar6);
    }
    puRam2013f284[0x28] = (uint)fVar6;
    fVar6 = fVar6 + fVar11 * 0.05;
    if ((int)((uint)(fVar6 < -1.5) << 0x1f) < 0) {
      fVar11 = -1.5;
    }
    else {
      bVar1 = fVar6 < 1.5 == NAN(fVar6);
      fVar11 = (float)((uint)(fVar6 != 1.5 && bVar1) * 0x3fc00000 +
                      (uint)(fVar6 == 1.5 || !bVar1) * (int)fVar6);
    }
    puVar2[0x27] = (uint)fVar11;
    fVar11 = fVar11 + fVar12;
  }
  puVar2 = puRam2013f284;
  func_0x0cbbb490(puRam2013f284 + 0x19,puRam2013f284 + 0x1a,0x2c);
  fVar19 = (float)puVar2[0x23];
  fVar7 = (float)puVar2[0x1a];
  fVar13 = (float)puVar2[0x19];
  fVar17 = (float)puVar2[0x22];
  fVar21 = (float)puVar2[0x21];
  fVar8 = (float)puVar2[0x1b];
  fVar20 = (fVar13 + fVar7) * 0.5;
  fVar18 = (fVar19 + fVar11) * 0.5;
  fVar9 = (float)puVar2[0x1c];
  fVar15 = (float)puVar2[0x1d];
  fVar10 = (float)puVar2[0x1e];
  puVar2[0x24] = (uint)fVar11;
  fVar16 = (float)puVar2[0x1f];
  fVar22 = (float)puVar2[0x20];
  fVar6 = (float)FUN_0c56156c(fVar18 - fVar20);
  fVar14 = (fVar17 + fVar21 + fVar19 + fVar11) * 0.25;
  iVar3 = (uint)(fVar20 < 0.1) << 0x1f;
  fVar12 = extraout_s15;
  if (-1 < iVar3) {
    fVar12 = fVar18 / fVar20;
  }
  if (iVar3 < 0) {
    fVar12 = 100.0;
  }
  fVar7 = (fVar13 + fVar7 + fVar8 + fVar9) * 0.25;
  fVar8 = (fVar15 + fVar10 + fVar16 + fVar22) * 0.25;
  if (fVar14 != 2.0 && fVar14 < 2.0 == NAN(fVar14)) {
    if (fVar14 <= fVar8) {
      if ((fVar8 != fVar14) && (fVar7 != fVar8 && fVar7 < fVar8 == (NAN(fVar7) || NAN(fVar8))))
      goto LAB_0caf2bc6;
    }
    else if ((int)((uint)(fVar7 < fVar8) << 0x1f) < 0) {
LAB_0caf2bc6:
      if ((fVar6 != 0.3 && fVar6 < 0.3 == NAN(fVar6)) &&
         ((fVar12 != 1.1 && fVar12 < 1.1 == NAN(fVar12) || ((int)((uint)(fVar12 < 0.9) << 0x1f) < 0)
          ))) {
        puVar2[0x25] = 0x40c00000;
        puVar2[0x26] = 0x40c00000;
      }
    }
  }
  fVar12 = (float)puVar2[0x25] - 1.0;
  puVar2[0x25] = (uint)fVar12;
  if (fVar12 < -1e-05 == NAN(fVar12)) {
    fVar12 = (float)puVar2[0x26];
    if (fVar12 == 5.0 || fVar12 < 5.0 != NAN(fVar12)) goto LAB_0caf2b0c;
  }
  else {
    puVar2[0x26] = 0x41400000;
    puVar2[0x25] = 0xbf800000;
    if (-1 < (int)((uint)(fVar14 < 2.0) << 0x1f)) {
      fVar14 = (fVar7 + fVar8 + fVar14) / 3.0;
      goto LAB_0caf2b0c;
    }
  }
  fVar14 = (fVar16 + fVar22 + fVar21 + fVar17 + fVar19 + fVar11) / 6.0;
LAB_0caf2b0c:
  if (((int)((uint)(fVar20 < 0.1) << 0x1f) < 0) || ((int)((uint)(fVar18 < 0.1) << 0x1f) < 0)) {
    fVar14 = (fVar17 + fVar19 + fVar11 + fVar11) * 0.25;
  }
  puVar2[0x18] = (uint)fVar14;
  return 0;
}


