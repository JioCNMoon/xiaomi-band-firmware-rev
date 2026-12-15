// FUN_0caf9348 @ 0xcaf9348  (thumb)

void FUN_0caf9348(int param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  char cVar1;
  uint uVar2;
  float *pfVar3;
  byte bVar4;
  uint uVar5;
  int *piVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  if (param_1 == 0) {
    return;
  }
  uVar5 = 0;
  iVar8 = param_1;
  do {
    uVar2 = uVar5 & 0xff;
    uVar5 = uVar5 + 1;
    if (param_2 != uVar2) {
      *(undefined1 *)(iVar8 + 0x3b0) = 0;
      *(undefined1 *)(iVar8 + 0x3b1) = 0;
      *(undefined1 *)(iVar8 + 0x3b3) = 0;
      *(undefined1 *)(iVar8 + 0x3b2) = 0;
    }
    iVar8 = iVar8 + 0x13c;
  } while (uVar5 != 3);
  iVar8 = param_2 * 0x13c;
  bVar7 = *(byte *)(param_1 + iVar8 + 0x3b3);
  uVar14 = (uint)bVar7;
  uVar2 = 0;
  uVar5 = uVar14;
  if (3 < uVar14) {
    uVar5 = 4;
  }
  fVar23 = 0.0;
  uVar9 = 0;
  piVar6 = (int *)(iVar8 + 0x3bc + param_1);
  for (; (uVar2 & 0xff) < uVar5; uVar2 = uVar2 + 1) {
    uVar9 = uVar9 + piVar6[1];
    fVar23 = fVar23 + (float)piVar6[0x38];
    piVar6 = piVar6 + 1;
  }
  fVar19 = *(float *)(param_1 + 0x918) * 60.0;
  fVar19 = fVar19 + fVar19;
  fVar21 = *(float *)(param_1 + 0x24);
  fVar17 = (fVar19 * (float)uVar5) / (float)uVar9 + 0.5;
  fVar20 = *(float *)(param_1 + 0x28);
  fVar22 = *(float *)(param_1 + 0x2c);
  fVar18 = fVar20 + fVar21 + 0.0 + fVar22;
  uVar2 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xffff;
  iVar10 = *(int *)(param_1 + 0x7a4);
  if (iVar10 == 0) {
    if (fVar18 == 1500.0 || fVar18 < 1500.0 != NAN(fVar18)) {
      if ((int)((uint)(fVar18 < 800.0) << 0x1f) < 0) {
        bVar16 = 0x9f < uVar2;
        bVar15 = uVar2 == 0xa0;
        goto LAB_0caf94d0;
      }
    }
    else if (uVar2 < 0x82) goto LAB_0caf942a;
LAB_0caf9552:
    pfVar13 = (float *)(param_1 + 0x7a8);
    if (*(byte *)(param_1 + 0x7a0) < 0xe) {
      *(byte *)(param_1 + 0x7a0) = *(byte *)(param_1 + 0x7a0) + 1;
    }
    uVar11 = (uint)*(byte *)(param_1 + 0x7a0);
    func_0x0cbbb490(param_1 + 0x7ac,pfVar13);
    pfVar12 = (float *)(param_1 + 0x7e0);
    func_0x0cbbb490(param_1 + 0x7e4,pfVar12,(uVar11 - 1 & 0xff) << 2);
    fVar23 = fVar23 / (float)(longlong)(int)uVar5;
    *pfVar13 = (float)uVar9 / (float)uVar5;
    *pfVar12 = fVar23;
    if ((uVar11 < 5) && (uVar11 < uVar14)) {
      *(uint *)(param_1 + 0x7a4) = uVar2;
    }
    else {
      fVar18 = 0.0;
      pfVar3 = pfVar13;
      fVar17 = fVar18;
      for (bVar4 = 0; uVar11 != bVar4; bVar4 = bVar4 + 1) {
        fVar18 = fVar18 + *pfVar3;
        fVar17 = fVar17 + pfVar3[0xe] / (float)uVar11;
        pfVar3 = pfVar3 + 1;
      }
      fVar18 = ((float)uVar11 * fVar19) / fVar18;
      uVar5 = (uint)(0.0 < fVar18) * (int)fVar18;
      if (((uVar5 < uVar2 + 0x1e || uVar5 - (uVar2 + 0x1e) == 0) ||
          (uVar9 = uVar2, fVar17 < fVar23 + 200.0 != (NAN(fVar17) || NAN(fVar23 + 200.0)))) &&
         ((uVar2 <= uVar5 + 0x1e ||
          (uVar9 = uVar5, fVar23 < fVar17 + 200.0 != (NAN(fVar23) || NAN(fVar17 + 200.0)))))) {
        *(uint *)(param_1 + 0x7a4) = uVar5;
        *(undefined1 *)(param_1 + 0x81c) = 0;
      }
      else {
        if (uVar9 != 0) {
          *(char *)(param_1 + 0x81c) = *(char *)(param_1 + 0x81c) + '\x01';
        }
        if (((2 < *(byte *)(param_1 + 0x81c)) || (uVar2 == 0)) || (uVar5 == 0)) {
          *(uint *)(param_1 + 0x7a4) = uVar2;
          *(byte *)(param_1 + 0x7a0) = bVar7;
          for (bVar7 = 0; uVar14 != bVar7; bVar7 = bVar7 + 1) {
            *pfVar13 = (float)(uint)pfVar13[param_2 * 0x4f + -0xfa];
            pfVar13 = pfVar13 + 1;
          }
          func_0x0cbbb490(pfVar12,iVar8 + 0x49c + param_1,uVar14 << 2);
          *(undefined1 *)(param_1 + 0x81c) = 0;
        }
      }
    }
    *(undefined4 *)(param_1 + 0x890) = *(undefined4 *)(param_1 + 0x8a8);
    *(undefined4 *)(param_1 + 0x894) = *(undefined4 *)(param_1 + 0x8ac);
    *(float *)(param_1 + 0x818) = fVar20 + fVar21 + fVar22;
  }
  else {
    if (fVar18 == 1500.0 || fVar18 < 1500.0 != NAN(fVar18)) {
      if (-1 < (int)((uint)(fVar18 < 800.0) << 0x1f)) goto LAB_0caf94d4;
      if (0xa0 < uVar2) goto LAB_0caf942a;
LAB_0caf94be:
      iVar10 = *(int *)(param_1 + 0x850);
      if (iVar10 != 0) {
        bVar16 = (uint)(iVar10 * 0x11) <= uVar2 * 10;
        bVar15 = uVar2 * 10 + iVar10 * -0x11 == 0;
LAB_0caf94d0:
        if (bVar16 && !bVar15) goto LAB_0caf942a;
      }
      goto LAB_0caf9552;
    }
    if (0x6d < uVar2) {
LAB_0caf94d4:
      if (uVar2 < 0xfb) {
        if (uVar2 < 0xc9) goto LAB_0caf94be;
      }
      else if ((((uint)(iVar10 * 3) >> 1 < uVar2) || (iVar10 + 0x3cU < uVar2)) &&
              (fVar17 = *(float *)(param_1 + 0x818) + 300.0,
              fVar17 != fVar18 && fVar17 < fVar18 == (NAN(fVar17) || NAN(fVar18))))
      goto LAB_0caf942a;
      if ((uVar2 <= (uint)(iVar10 * 0x12) / 10) ||
         ((-1 < (int)((uint)(fVar18 < 1000.0) << 0x1f) &&
          (fVar17 = *(float *)(param_1 + 0x818) * 3.0 * 0.5,
          fVar17 == fVar18 || fVar17 < fVar18 != (NAN(fVar17) || NAN(fVar18)))))) goto LAB_0caf94be;
    }
LAB_0caf942a:
    FUN_0caf9330(param_1,param_2);
  }
  *(undefined1 *)(param_2 * 0x13c + param_1 + 0x3b2) = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    *(uint *)(param_1 + 0x14) = param_4;
  }
  if (*(uint *)(param_1 + 0x14) < param_4) {
    uVar5 = param_4 - *(uint *)(param_1 + 0x14);
  }
  else {
    uVar5 = 0;
  }
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_3 * 2 - (uint)*(byte *)(param_1 + 0xc) & 0xff;
  }
  iVar8 = param_5 * (param_3 + 2);
  cVar1 = (char)uVar2;
  if (iVar8 + (param_5 >> 1) < uVar5) {
    bVar7 = cVar1 + 6;
  }
  else if ((iVar8 - param_5) + (param_5 >> 1) < uVar5) {
    bVar7 = cVar1 + 4;
  }
  else {
    if (uVar5 <= param_5 * param_3 + (param_5 >> 1)) goto LAB_0caf947e;
    bVar7 = cVar1 + 2;
  }
  uVar2 = (uint)bVar7;
LAB_0caf947e:
  *(uint *)(param_1 + 0x14) = param_4;
  *(uint *)(param_1 + 0x898) = *(int *)(param_1 + 0x898) + uVar2;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}


