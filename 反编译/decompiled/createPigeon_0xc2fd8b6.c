/* createPigeon @ 0xc2fd8b6 */

void createPigeon(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  float *pfVar6;
  int extraout_r1;
  int extraout_r1_00;
  int iVar7;
  int in_r3;
  float *pfVar8;
  int *piVar9;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  float *pfVar10;
  int *piVar11;
  int unaff_r8;
  int *unaff_r10;
  int unaff_r11;
  undefined4 in_fpscr;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  undefined4 extraout_s11;
  undefined4 extraout_s12;
  undefined4 extraout_s13;
  float fVar18;
  
  bVar5 = (byte)((uint)in_fpscr >> 0x18);
  pfVar8 = (float *)(in_r3 + 0x10);
  iVar7 = 0;
  if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == (bVar5 >> 4 & 1)) {
    *(undefined4 *)(unaff_r4 + 0x120) = unaff_r6;
  }
  pfVar10 = (float *)(unaff_r4 + 0x23b0);
  pfVar6 = pfVar8;
  do {
    fVar18 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    if ((int)((uint)(fVar18 < 2.0) << 0x1f) < 0) {
      iVar7 = iVar7 + 1;
    }
  } while (pfVar6 != pfVar10);
  if (*(char *)(unaff_r11 + 1) == '\0') {
    if (iVar7 == 0) {
      *(undefined4 *)(unaff_r4 + 0x120) = unaff_r6;
      *(undefined4 *)(unaff_r4 + 0x124) = unaff_r6;
    }
    uVar12 = func_0x0c695d0c(*(undefined4 *)(unaff_r4 + 0x450),0x32);
    uVar13 = func_0x0c695d0c(*(int *)(unaff_r4 + 0x450) + 200,0x32);
    uVar14 = func_0x0c695d0c(*(int *)(unaff_r4 + 0x450) + 400,0x32);
    uVar15 = func_0x0c695d0c(*(int *)(unaff_r4 + 0x450) + 600,0x32);
    if ('\a' < *(char *)(unaff_r4 + 5)) {
      func_0x0c36f108(pfVar8,unaff_r4 + 0x23a0,0x10);
      *(undefined1 *)(unaff_r4 + 5) = 4;
    }
    cVar4 = *(char *)(unaff_r4 + 5);
    iVar7 = unaff_r4 + cVar4 * 4;
    *(undefined4 *)(iVar7 + 0x2398) = uVar14;
    *(undefined4 *)(iVar7 + 0x239c) = uVar15;
    *(undefined4 *)(iVar7 + 0x2390) = uVar12;
    *(undefined4 *)(iVar7 + 0x2394) = uVar13;
    *(char *)(unaff_r4 + 5) = cVar4 + '\x04';
    func_0x0c36f108(pfVar10,unaff_r4 + 0x23b4,0x4c);
    func_0x0c36f108((float *)(unaff_r4 + 0x2400),unaff_r4 + 0x2404,0x4c);
    func_0x0c36f108(unaff_r4 + 0x2450,unaff_r4 + 0x2454,0x4c);
    func_0x0c36f108(unaff_r4 + 0x24a0,unaff_r4 + 0x24a4,0x4c);
    func_0x0c36f108(unaff_r4 + 0x24f0,unaff_r4 + 0x24f4,0x4c);
    func_0x0c36f108(unaff_r4 + 0x2540,unaff_r4 + 0x2544,0x4c);
    uVar12 = func_0x0c695d0c(*(int *)(unaff_r4 + 0x448) + 0x50);
    uVar13 = func_0x0c695d0c(*(int *)(unaff_r4 + 0x44c) + 0x50);
    func_0x0c695d0c(*(int *)(unaff_r4 + 0x450) + 0x50);
    func_0x0c6e5a44(*(int *)(unaff_r4 + 0x448) + 0x50);
    func_0x0c6e5a44(*(int *)(unaff_r4 + 0x44c) + extraout_r1);
    uVar14 = func_0x0c6e5a44(*(int *)(unaff_r4 + 0x450) + extraout_r1_00);
    *(undefined4 *)(unaff_r4 + 0x23fc) = uVar12;
    *(undefined4 *)(unaff_r4 + 0x244c) = uVar13;
    *(undefined4 *)(unaff_r4 + 0x249c) = extraout_s11;
    *(undefined4 *)(unaff_r4 + 0x24ec) = extraout_s12;
    *(undefined4 *)(unaff_r4 + 0x253c) = extraout_s13;
    *(undefined4 *)(unaff_r4 + 0x258c) = uVar14;
    *(undefined4 *)(unaff_r8 + 0x4b0) = unaff_r6;
    pfVar8 = (float *)0x0;
    do {
      pfVar6 = pfVar10 + 1;
      if (((((((int)((uint)(*pfVar10 < 3.0) << 0x1f) < 0) &&
             ((int)((uint)(pfVar10[0x14] < 3.0) << 0x1f) < 0)) &&
            ((int)((uint)(pfVar10[0x28] < 3.0) << 0x1f) < 0)) &&
           ((fVar18 = pfVar10[0x3c], fVar18 != -5.0 && fVar18 < -5.0 == NAN(fVar18) &&
            ((int)((uint)(fVar18 < 5.0) << 0x1f) < 0)))) &&
          ((fVar18 = pfVar10[0x50], fVar18 != -7.0 && fVar18 < -7.0 == NAN(fVar18) &&
           (((int)((uint)(fVar18 < 9.0) << 0x1f) < 0 &&
            (fVar18 = pfVar10[100], fVar18 != 4.0 && fVar18 < 4.0 == NAN(fVar18))))))) &&
         ((int)((uint)(fVar18 < 12.0) << 0x1f) < 0)) {
        pfVar8 = (float *)0x1;
      }
      pfVar10 = pfVar6;
    } while (pfVar6 != (float *)(unaff_r4 + 0x2400));
    if (pfVar8 == (float *)0x0) {
      *(undefined4 *)(unaff_r4 + 0x120) = unaff_r6;
      *(undefined4 *)(unaff_r4 + 0x124) = unaff_r6;
    }
  }
  fVar16 = (float)func_0x0c695c80(*(undefined4 *)(unaff_r4 + 0x44c),200);
  fVar17 = (float)func_0x0c695ca8(*(undefined4 *)(unaff_r4 + 0x44c),200);
  iVar7 = func_0x0c695ba0();
  fVar18 = fRam0c6e66a0;
  if (iVar7 != 2) {
    if (iVar7 != 1) goto code_r0x0c6e6654;
    fVar18 = 30.0;
  }
  if ((int)((uint)(fVar16 - fVar17 < fVar18) << 0x1f) < 0) {
    *(undefined4 *)(unaff_r4 + 0x120) = unaff_r6;
    *(undefined4 *)(unaff_r4 + 0x124) = unaff_r6;
  }
code_r0x0c6e6654:
  func_0x0c36f108(unaff_r5 + 0x95c4,unaff_r5 + 0x95c8,0x24);
  fVar18 = (float)func_0x0c695c80(*(undefined4 *)(unaff_r4 + 0x44c),200);
  iVar7 = (uint)(fVar18 < 5.0) << 0x1f;
  if (-1 < iVar7) {
    pfVar8 = (float *)0x1;
  }
  if (iVar7 < 0) {
    pfVar8 = (float *)0x0;
  }
  iVar7 = 0;
  *(float **)(unaff_r8 + 0x5e8) = pfVar8;
  piVar9 = (int *)(unaff_r5 + 0x95c0);
  piVar11 = (int *)(unaff_r5 + 0x95e8);
  do {
    piVar9 = piVar9 + 1;
    iVar7 = iVar7 + *piVar9;
  } while (piVar9 != piVar11);
  if (iVar7 < 1) {
    *(undefined4 *)(unaff_r4 + 0x124) = unaff_r6;
  }
  func_0x0c36f108(unaff_r5 + 0x95ec,unaff_r5 + 0x95f0,0x24);
  fVar18 = (float)func_0x0c695c80(*(undefined4 *)(unaff_r4 + 0x454),200);
  fVar16 = (float)func_0x0c695c80(*(undefined4 *)(unaff_r4 + 0x45c),200);
  *(uint *)(unaff_r8 + 0x610) =
       (uint)(fVar18 == fVar16 || fVar18 < fVar16 != (NAN(fVar18) || NAN(fVar16)));
  fVar18 = fRam0c6e66a4;
  iVar7 = 0;
  do {
    piVar11 = piVar11 + 1;
    iVar7 = iVar7 + *piVar11;
  } while (piVar11 != unaff_r10);
  pfVar8 = *(float **)(unaff_r4 + 0x448);
  if (iVar7 < 1) {
    *(undefined4 *)(unaff_r4 + 0x124) = unaff_r6;
  }
  pfVar10 = pfVar8 + 200;
  do {
    fVar16 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    fVar18 = fVar18 + fVar16;
  } while (pfVar10 != pfVar8);
  fVar18 = (float)func_0x0c36f1c8(fVar18);
  bVar1 = fVar18 < fRam0c6e66a8;
  bVar2 = fVar18 != fRam0c6e66a8;
  bVar3 = NAN(fRam0c6e66a8);
  if (bVar2 && bVar1 == (NAN(fVar18) || bVar3)) {
    *(undefined4 *)(unaff_r4 + 0x120) = unaff_r6;
  }
  if (bVar2 && bVar1 == (NAN(fVar18) || bVar3)) {
    *(undefined4 *)(unaff_r4 + 0x124) = unaff_r6;
  }
  func_0x0c695ba0();
  return;
}

