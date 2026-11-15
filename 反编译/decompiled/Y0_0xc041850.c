/* Y0 @ 0xc041850 */

undefined4 Y0(undefined4 param_1,undefined4 param_2,float param_3,float param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  int unaff_r4;
  undefined1 unaff_r6;
  char cVar8;
  undefined4 in_fpscr;
  float fVar9;
  float extraout_s9;
  float fVar10;
  float extraout_s9_00;
  float extraout_s10;
  float extraout_s11;
  float extraout_s12;
  float extraout_s12_00;
  float fVar11;
  int iVar12;
  float fVar13;
  undefined8 unaff_d8;
  
  fVar10 = (float)unaff_d8;
  fVar9 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (((byte)((uint)in_fpscr >> 0x1e) & 1) == 0) {
    if ((-1 < (int)((uint)(param_3 < fRam0c041898) << 0x1f)) ||
       (-1 < (int)((uint)(param_4 < fRam0c041898) << 0x1f))) goto code_r0x0c041568;
    fVar7 = param_3;
    if ((fVar10 != 0.0) && (fVar7 = param_3 / fVar10, (int)((uint)(fVar7 < 0.0) << 0x1f) < 0)) {
      fVar7 = -fVar7;
    }
    if (param_4 != 0.0) goto code_r0x0c0417e2;
    cVar8 = (char)(((uint)(fVar7 < fRam0c04189c) << 0x1f) >> 0x18);
  }
  else {
    if (param_4 == 0.0) {
      return 0;
    }
    fVar7 = fRam0c0418a0;
    if (-1 < (int)((uint)(param_4 < fRam0c041898) << 0x1f)) goto code_r0x0c041568;
code_r0x0c0417e2:
    fVar13 = param_4;
    if ((fVar9 != 0.0) && (fVar13 = param_4 / fVar9, (int)((uint)(fVar13 < 0.0) << 0x1f) < 0)) {
      fVar13 = -fVar13;
    }
    if (-1 < (int)((uint)(fVar7 < fRam0c04189c) << 0x1f)) goto code_r0x0c041568;
    cVar8 = (char)(((uint)(fVar13 < fRam0c04189c) << 0x1f) >> 0x18);
  }
  if (cVar8 < '\0') {
    return 0;
  }
code_r0x0c041568:
  if (unaff_r4 != 0) {
    fVar7 = *(float *)(unaff_r4 + 0x30);
    pfVar4 = (float *)func_0x0c04cde8(0x20);
    if (pfVar4 == (float *)0x0) {
      return 5;
    }
    func_0x0c00062c((int)pfVar4 + 9,0,0x17);
    *pfVar4 = fVar10;
    pfVar4[1] = fVar9;
    *(undefined1 *)(pfVar4 + 2) = unaff_r6;
    if (fVar7 != 0.0) {
      uVar6 = 0;
      if (param_3 == 0.0) {
        if (param_4 != 0.0) {
          bVar1 = param_4 < 0.0;
          bVar2 = param_4 == 0.0;
          bVar3 = NAN(param_4);
          if (bVar2 || bVar1 != bVar3) {
            param_4 = -param_4;
          }
          *(undefined4 *)((int)fVar7 + 0xc) = 0;
          if (!bVar2 && bVar1 == bVar3) {
            *(float *)((int)fVar7 + 0x14) = param_4;
            uVar6 = 0x3f800000;
          }
          if (bVar2 || bVar1 != bVar3) {
            *(float *)((int)fVar7 + 0x14) = param_4;
            uVar6 = uRam0c041724;
          }
        }
        else {
          iVar5 = *(int *)((int)fVar7 + 0x1c);
          *(undefined4 *)((int)fVar7 + 0x14) = 0;
          if (iVar5 == 0) {
            *(undefined4 *)((int)fVar7 + 0xc) = 0;
          }
          else {
            *(undefined4 *)((int)fVar7 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
            uVar6 = *(undefined4 *)(iVar5 + 0x10);
          }
        }
        *(undefined4 *)((int)fVar7 + 0x10) = uVar6;
      }
      else if (param_4 != 0.0) {
        fVar10 = param_3;
        if (param_3 < 0.0 != NAN(param_3)) {
          fVar10 = -param_3;
        }
        fVar9 = param_4;
        if (param_4 < 0.0 != NAN(param_4)) {
          fVar9 = -param_4;
        }
        if (fVar10 < fVar9 == (NAN(fVar10) || NAN(fVar9))) {
          fVar9 = (float)func_0x0c041328((fVar9 / fVar10) * (fVar9 / fVar10));
          fVar13 = extraout_s9 / fVar9;
          fVar9 = extraout_s10 * fVar9;
          fVar11 = extraout_s12 * fVar13;
          fVar10 = extraout_s9;
        }
        else {
          fVar9 = (float)func_0x0c041328((fVar10 / fVar9) * (fVar10 / fVar9));
          fVar11 = extraout_s9_00 / fVar9;
          fVar9 = extraout_s11 * fVar9;
          fVar13 = extraout_s12_00 * fVar11;
          fVar10 = extraout_s9_00;
        }
        iVar5 = -0x40800000;
        if ((int)((uint)(param_3 < 0.0) << 0x1f) < 0) {
          fVar13 = -fVar13;
        }
        if ((int)((uint)(param_4 < 0.0) << 0x1f) < 0) {
          fVar11 = -fVar11;
        }
        *(float *)((int)fVar7 + 0x14) = fVar9;
        if (-1 < (int)((uint)(fVar13 < -1.0) << 0x1f)) {
          bVar1 = fVar13 < fVar10 == (NAN(fVar13) || NAN(fVar10));
          iVar5 = (uint)(fVar13 != fVar10 && bVar1) * 0x3f800000 +
                  (uint)(fVar13 == fVar10 || !bVar1) * (int)fVar13;
        }
        if ((int)((uint)(fVar11 < -1.0) << 0x1f) < 0) {
          iVar12 = -0x40800000;
        }
        else {
          bVar1 = fVar11 < fVar10 == (NAN(fVar11) || NAN(fVar10));
          iVar12 = (uint)(fVar11 != fVar10 && bVar1) * 0x3f800000 +
                   (uint)(fVar11 == fVar10 || !bVar1) * (int)fVar11;
        }
        *(int *)((int)fVar7 + 0xc) = iVar5;
        *(int *)((int)fVar7 + 0x10) = iVar12;
      }
      else {
        bVar1 = param_3 < 0.0;
        bVar2 = param_3 == 0.0;
        bVar3 = NAN(param_3);
        *(undefined4 *)((int)fVar7 + 0x10) = 0;
        if (bVar2 || bVar1 != bVar3) {
          param_3 = -param_3;
          uVar6 = uRam0c041724;
        }
        else {
          uVar6 = 0x3f800000;
        }
        if (!bVar2 && bVar1 == bVar3) {
          *(float *)((int)fVar7 + 0x14) = param_3;
        }
        if (bVar2 || bVar1 != bVar3) {
          *(float *)((int)fVar7 + 0x14) = param_3;
        }
        *(undefined4 *)((int)fVar7 + 0xc) = uVar6;
      }
      *(float **)((int)fVar7 + 0x18) = pfVar4;
      *(float **)(unaff_r4 + 0x30) = pfVar4;
      pfVar4[7] = fVar7;
      *(int *)(unaff_r4 + 0x34) = *(int *)(unaff_r4 + 0x34) + 1;
      *(float **)(*(int *)(unaff_r4 + 0x50) + 4) = pfVar4;
      *(int *)(*(int *)(unaff_r4 + 0x50) + 8) = *(int *)(*(int *)(unaff_r4 + 0x50) + 8) + 1;
      return 0;
    }
    func_0x0c04d0c0(pfVar4);
  }
  return 1;
}

