/* sleep_data_convert @ 0xc35bac8 */

void sleep_data_convert(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 in_cr10;
  float fVar8;
  float fVar9;
  undefined8 unaff_d8;
  float unaff_s18;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 unaff_d11;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  coprocessor_load(3,in_cr10,param_4 + -0x90);
  func_0x0c67df00();
  uVar14 = func_0x0c67df00();
  uVar15 = func_0x0c67df00();
  uVar14 = func_0x0c67db94((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                           (int)((ulonglong)uVar15 >> 0x20));
  func_0x0c67db94((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uRam0c35bb6c,uRam0c35bb70);
  uVar3 = func_0x0c67e4f0();
  uVar1 = uRam0c35b3e4;
  fVar12 = (float)((ulonglong)unaff_d11 >> 0x20);
  *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
  fVar10 = *(float *)(unaff_r4 + 0x38);
  uVar14 = *(undefined8 *)(unaff_r4 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x14) = param_1;
  func_0x0c35adb4(uVar1,unaff_r7 + 0x1c);
  pfVar5 = (float *)(unaff_r7 + 0x10);
  pfVar6 = (float *)(unaff_r7 + 0x1c);
  do {
    fVar8 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    *pfVar6 = *pfVar6 * fVar8;
    pfVar6[1] = pfVar6[1] * fVar8;
    pfVar6[2] = pfVar6[2] * fVar8;
    pfVar6[3] = pfVar6[3] * fVar8;
    pfVar6[4] = pfVar6[4] * fVar8;
    pfVar6[5] = pfVar6[5] * fVar8;
    pfVar6[6] = pfVar6[6] * fVar8;
    pfVar6[7] = pfVar6[7] * fVar8;
    pfVar6[8] = pfVar6[8] * fVar8;
    pfVar6[9] = pfVar6[9] * fVar8;
    pfVar6[10] = pfVar6[10] * fVar8;
    pfVar6[0xb] = pfVar6[0xb] * fVar8;
    pfVar6[0xc] = pfVar6[0xc] * fVar8;
    pfVar6[0xd] = pfVar6[0xd] * fVar8;
    pfVar6[0xe] = pfVar6[0xe] * fVar8;
    pfVar6[0xf] = pfVar6[0xf] * fVar8;
    pfVar6[0x11] = pfVar6[0x11] * fVar8;
    pfVar6[0x12] = pfVar6[0x12] * fVar8;
    pfVar6[0x13] = pfVar6[0x13] * fVar8;
    pfVar6[0x14] = pfVar6[0x14] * fVar8;
    pfVar6[0x15] = pfVar6[0x15] * fVar8;
    pfVar6[0x16] = pfVar6[0x16] * fVar8;
    pfVar6[0x17] = pfVar6[0x17] * fVar8;
    pfVar6[0x18] = pfVar6[0x18] * fVar8;
    pfVar6[0x19] = pfVar6[0x19] * fVar8;
    pfVar6[0x1a] = pfVar6[0x1a] * fVar8;
    pfVar6[0x1b] = pfVar6[0x1b] * fVar8;
    pfVar6[0x1c] = pfVar6[0x1c] * fVar8;
    pfVar6[0x1d] = pfVar6[0x1d] * fVar8;
    pfVar6[0x1e] = pfVar6[0x1e] * fVar8;
    pfVar6[0x1f] = pfVar6[0x1f] * fVar8;
    pfVar6[0x10] = pfVar6[0x10] * fVar8;
    pfVar6[0x25] = pfVar6[0x25] * fVar8;
    pfVar6[0x26] = pfVar6[0x26] * fVar8;
    pfVar6[0x27] = pfVar6[0x27] * fVar8;
    pfVar6[0x28] = pfVar6[0x28] * fVar8;
    pfVar6[0x29] = pfVar6[0x29] * fVar8;
    pfVar6[0x2a] = pfVar6[0x2a] * fVar8;
    pfVar6[0x2b] = pfVar6[0x2b] * fVar8;
    pfVar6[0x2c] = pfVar6[0x2c] * fVar8;
    pfVar6[0x2d] = pfVar6[0x2d] * fVar8;
    pfVar6[0x2e] = pfVar6[0x2e] * fVar8;
    pfVar6[0x2f] = pfVar6[0x2f] * fVar8;
    pfVar6[0x21] = pfVar6[0x21] * fVar8;
    pfVar6[0x22] = pfVar6[0x22] * fVar8;
    pfVar6[0x23] = pfVar6[0x23] * fVar8;
    pfVar6[0x24] = pfVar6[0x24] * fVar8;
    pfVar6[0x20] = pfVar6[0x20] * fVar8;
    pfVar6[0x31] = pfVar6[0x31] * fVar8;
    pfVar6[0x32] = pfVar6[0x32] * fVar8;
    pfVar6[0x33] = pfVar6[0x33] * fVar8;
    pfVar6[0x34] = pfVar6[0x34] * fVar8;
    pfVar6[0x35] = pfVar6[0x35] * fVar8;
    pfVar6[0x36] = pfVar6[0x36] * fVar8;
    pfVar6[0x37] = pfVar6[0x37] * fVar8;
    pfVar6[0x38] = pfVar6[0x38] * fVar8;
    pfVar6[0x39] = pfVar6[0x39] * fVar8;
    pfVar6[0x3a] = pfVar6[0x3a] * fVar8;
    pfVar6[0x3b] = pfVar6[0x3b] * fVar8;
    pfVar6[0x3c] = pfVar6[0x3c] * fVar8;
    pfVar6[0x3d] = pfVar6[0x3d] * fVar8;
    pfVar6[0x3e] = pfVar6[0x3e] * fVar8;
    pfVar6[0x3f] = pfVar6[0x3f] * fVar8;
    pfVar6[0x30] = pfVar6[0x30] * fVar8;
    pfVar6[0x41] = pfVar6[0x41] * fVar8;
    pfVar6[0x42] = pfVar6[0x42] * fVar8;
    pfVar6[0x43] = pfVar6[0x43] * fVar8;
    pfVar6[0x44] = pfVar6[0x44] * fVar8;
    pfVar6[0x45] = pfVar6[0x45] * fVar8;
    pfVar6[0x46] = pfVar6[0x46] * fVar8;
    pfVar6[0x47] = pfVar6[0x47] * fVar8;
    pfVar6[0x48] = pfVar6[0x48] * fVar8;
    pfVar6[0x49] = pfVar6[0x49] * fVar8;
    pfVar6[0x4a] = pfVar6[0x4a] * fVar8;
    pfVar6[0x4b] = pfVar6[0x4b] * fVar8;
    pfVar6[0x4c] = pfVar6[0x4c] * fVar8;
    pfVar6[0x4d] = pfVar6[0x4d] * fVar8;
    pfVar6[0x4e] = pfVar6[0x4e] * fVar8;
    pfVar6[0x4f] = pfVar6[0x4f] * fVar8;
    pfVar6[0x40] = pfVar6[0x40] * fVar8;
    pfVar6[0x5d] = pfVar6[0x5d] * fVar8;
    pfVar6[0x5e] = pfVar6[0x5e] * fVar8;
    pfVar6[0x5f] = pfVar6[0x5f] * fVar8;
    pfVar6[0x50] = pfVar6[0x50] * fVar8;
    pfVar6[0x51] = pfVar6[0x51] * fVar8;
    pfVar6[0x52] = pfVar6[0x52] * fVar8;
    pfVar6[0x53] = pfVar6[0x53] * fVar8;
    pfVar6[0x54] = pfVar6[0x54] * fVar8;
    pfVar6[0x55] = pfVar6[0x55] * fVar8;
    pfVar6[0x56] = pfVar6[0x56] * fVar8;
    pfVar6[0x57] = pfVar6[0x57] * fVar8;
    pfVar6[0x58] = pfVar6[0x58] * fVar8;
    pfVar6[0x59] = pfVar6[0x59] * fVar8;
    pfVar6[0x5a] = pfVar6[0x5a] * fVar8;
    pfVar6[0x5b] = pfVar6[0x5b] * fVar8;
    pfVar6[0x5c] = pfVar6[0x5c] * fVar8;
    pfVar7 = pfVar6 + 100;
    pfVar6[0x60] = pfVar6[0x60] * fVar8;
    pfVar6[0x61] = pfVar6[0x61] * fVar8;
    pfVar6[0x62] = pfVar6[0x62] * fVar8;
    pfVar6[99] = pfVar6[99] * fVar8;
    pfVar6 = pfVar7;
  } while (pfVar7 != (float *)(unaff_r7 + 0x4cc));
  uVar3 = func_0x0c4c8e04(pfVar7,unaff_r7 + 0x1c,0x4b0);
  uVar1 = uRam0c35bb88;
  *(undefined4 *)(unaff_r7 + 0x97c) = 0x3f800000;
  fVar8 = (float)func_0x0c35a824(uVar3,uRam0c35bb90,uRam0c35bb8c,uVar1);
  fVar11 = (float)uVar14;
  fVar9 = (float)((ulonglong)uVar14 >> 0x20);
  if (*(uint *)(unaff_r7 + 4) < 0x259) {
    fVar12 = ((fVar8 * fRam0c35bb94 * fVar12) / fRam0c35bb98) * 1.0;
    if (((((399 < *(uint *)(unaff_r7 + 4)) &&
          (fVar10 != fRam0c35be04 && fVar10 < fRam0c35be04 == (NAN(fVar10) || NAN(fRam0c35be04))))
         && ((int)((uint)(fVar10 < fRam0c35be08) << 0x1f) < 0)) &&
        ((fVar11 != fRam0c35be04 && fVar11 < fRam0c35be04 == (NAN(fVar11) || NAN(fRam0c35be04)) &&
         ((int)((uint)(fVar11 < fRam0c35be08) << 0x1f) < 0)))) &&
       ((fVar9 != fRam0c35be04 && fVar9 < fRam0c35be04 == (NAN(fVar9) || NAN(fRam0c35be04)) &&
        ((int)((uint)(fVar9 < fRam0c35be08) << 0x1f) < 0)))) {
      uVar14 = func_0x0c67de50(fVar12);
      func_0x0c67df00((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uRam0c35bde4,uRam0c35bde8);
      fVar12 = (float)func_0x0c67e4f0();
    }
    goto code_r0x0c35b908;
  }
  uVar14 = func_0x0c67de50(fVar8 * fRam0c35bb94);
  uVar15 = func_0x0c67de50(fVar12);
  *(undefined8 *)(unaff_r7 + 8) = uVar15;
  uVar15 = func_0x0c67de50(0x3f800000);
  if (*(uint *)(unaff_r7 + 4) < 0x3e9) {
    uVar13 = func_0x0c67df00(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),
                             uRam0c35bdd4,uRam0c35bdd8);
    uVar13 = func_0x0c67db94((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uRam0c35bddc,uRam0c35bde0)
    ;
  }
  else {
    uVar13 = func_0x0c67df00(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),
                             uRam0c35bb1c,uRam0c35bb20);
    uVar13 = func_0x0c67db90((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uRam0c35bb24,uRam0c35bb28)
    ;
  }
  uVar14 = func_0x0c67df00((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                           (int)((ulonglong)uVar14 >> 0x20));
  func_0x0c67df00((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                  (int)((ulonglong)uVar15 >> 0x20));
  fVar12 = (float)func_0x0c67e4f0();
  uVar14 = func_0x0c67de50();
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar1 = (undefined4)uVar14;
  uVar14 = func_0x0c67de50((float)unaff_d8 + unaff_s18 + (float)((ulonglong)unaff_d8 >> 0x20));
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = func_0x0c67df00((int)uVar14,uVar4,uRam0c35bb2c,uRam0c35bb30);
  iVar2 = func_0x0c67e420(uVar1,uVar3,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  if (iVar2 == 0) {
    fVar9 = fVar10 + fVar11 + fVar9;
    if ((fVar9 == fRam0c35be0c || fVar9 < fRam0c35be0c != (NAN(fVar9) || NAN(fRam0c35be0c))) ||
       (*(uint *)(unaff_r7 + 4) < 0x321)) goto code_r0x0c35b908;
  }
  else {
    uVar14 = func_0x0c67df00((int)uVar14,uVar4,uRam0c35bb34,uRam0c35bb38);
    iVar2 = func_0x0c67e420(uVar1,uVar3,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    if (iVar2 != 0) {
      func_0x0c67df00(uVar1,uVar3,uRam0c35bdf4,uRam0c35bdf8);
      fVar12 = (float)func_0x0c67e4f0();
      goto code_r0x0c35b908;
    }
    fVar9 = fVar10 + fVar11 + fVar9;
    if (fVar9 != fRam0c35bb98 && fVar9 < fRam0c35bb98 == (NAN(fVar9) || NAN(fRam0c35bb98))) {
      func_0x0c67df00(uVar1,uVar3,uRam0c35bb3c,uRam0c35bb40);
      fVar12 = (float)func_0x0c67e4f0();
      goto code_r0x0c35b908;
    }
  }
  func_0x0c67df00(uVar1,uVar3,uRam0c35bdec,uRam0c35bdf0);
  fVar12 = (float)func_0x0c67e4f0();
code_r0x0c35b908:
  if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
    uVar1 = 0;
  }
  else {
    uVar14 = func_0x0c67de50(fVar12);
    func_0x0c67db94((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,uRam0c35bb9c);
    uVar1 = func_0x0c67e460();
  }
  *(undefined4 *)(unaff_r4 + 0x54) = uVar1;
  return;
}

