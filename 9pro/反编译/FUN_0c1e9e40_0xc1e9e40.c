//  @ 0xc1e9e40  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1ea374 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_0c1e9e40(undefined4 param_1,short *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  undefined1 uVar7;
  char cVar8;
  uint in_fpscr;
  uint uVar9;
  undefined8 uVar10;
  undefined8 extraout_d0;
  float extraout_s6;
  float fVar11;
  float extraout_s7;
  float extraout_s7_00;
  float fVar12;
  float extraout_s8;
  float fVar13;
  float fVar14;
  float extraout_s9;
  float extraout_s9_00;
  float fVar15;
  float extraout_s10;
  float extraout_s10_00;
  float fVar16;
  float extraout_s11;
  float extraout_s11_00;
  float fVar17;
  float extraout_s12;
  float fVar18;
  float extraout_s13;
  float extraout_s13_00;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  
  fVar20 = *(float *)(param_3 + 0x18);
  fVar21 = *(float *)(param_3 + 0x1c);
  fVar19 = *(float *)(param_3 + 0x14);
  func_0x0c066740(&uRam200c031c,0x24);
  fVar21 = fVar21 - fVar20;
  uVar3 = func_0x0c486028(fVar21);
  uVar10 = func_0x0c48a3a4(uVar3);
  fVar18 = (float)uVar10;
  iVar4 = func_0x0c4865bc(fVar18,(int)((ulonglong)uVar10 >> 0x20),0x40000000,0x3f847ae1);
  if (iVar4 == 0) {
    uVar22 = func_0x0c486028(fVar20);
    func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0xa2529d39,0x3f91df46);
    uVar3 = func_0x0c4866c8();
    func_0x0c48c478(uVar3);
    func_0x0c48c24c(uVar3);
    uVar22 = func_0x0c486028();
    func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0xa2529d39,0x3f91df46);
    uVar3 = func_0x0c4866c8();
    func_0x0c48c478(uVar3);
    fVar5 = (float)func_0x0c48c24c(uVar3);
    fVar20 = (float)(longlong)(int)*(short *)(param_3 + 4);
    uVar9 = in_fpscr & 0xfffffff | (uint)(fVar20 < fVar19) << 0x1f |
            (uint)(fVar20 == fVar19) << 0x1e | (uint)(fVar19 <= fVar20) << 0x1d;
    if (-1 < (int)uVar9) {
      fVar20 = fVar19;
    }
    fVar14 = fVar19 - fVar20;
    fVar16 = fVar14 * fVar18;
    fVar15 = fVar14 * fVar18;
    fRam200c0344 = (float)(longlong)(int)param_2[1] + fVar15;
    fRam200c0340 = (float)(longlong)(int)*param_2 + fVar16;
    uRam200c031c = 3;
    if ((int)((uint)*(byte *)(param_3 + 0x11) << 0x1d) < 0) {
      uRam200c031c = 8;
      fVar12 = fVar20 * 0.5;
      fVar5 = (float)(longlong)(int)*param_2 + (fVar19 - fVar12) * fVar18;
      fRam200c034c = (float)(longlong)(int)param_2[1] + (fVar19 - fVar12) * fVar18;
      fRam200c0350 = fVar5 + fVar12 * fVar18;
      fRam200c0354 = fRam200c034c + -fVar12 * fVar18;
      uRam200c031e = 8;
      iVar4 = 4;
      fRam200c0348 = fVar5;
      fRam200c0358 = fVar5;
      fRam200c035c = fRam200c034c;
    }
    else {
      iVar4 = 1;
    }
    cVar8 = '\0';
    fVar11 = -0.01;
    fVar12 = 90.0;
    fVar13 = fVar21;
    fVar17 = fVar18;
    while( true ) {
      uVar7 = SUB41(fVar5,0);
      uVar9 = uVar9 & 0xfffffff;
      sVar2 = (short)iVar4;
      iVar6 = iVar4 * 8;
      if (fVar13 == fVar11 || fVar13 < fVar11 != (NAN(fVar13) || NAN(fVar11))) break;
      uVar9 = uVar9 | (uint)(fVar13 < fVar12) << 0x1f | (uint)(fVar13 == fVar12) << 0x1e |
              (uint)(fVar12 <= fVar13) << 0x1d;
      if ((int)uVar9 < 0) {
        uVar7 = 9;
      }
      if (-1 < (int)uVar9) {
        uVar7 = 8;
      }
      (&uRam200c031c)[iVar4] = uVar7;
      fVar5 = (float)firmware_version(fVar19,(int)((ulonglong)uVar10 >> 0x20),fVar18,param_2,cVar8);
      *(int *)((int)&fRam200c0340 + iVar6) = (int)extraout_d0;
      *(int *)((int)&fRam200c0344 + iVar6) = (int)((ulonglong)extraout_d0 >> 0x20);
      sVar1 = param_2[1];
      (&fRam200c0340)[(short)(sVar2 + 1) * 2] = (float)(longlong)(int)*param_2;
      (&fRam200c0344)[(short)(sVar2 + 1) * 2] = (float)(longlong)(int)sVar1;
      fVar13 = extraout_s8 - extraout_s6;
      iVar4 = (int)(short)(sVar2 + 2);
      cVar8 = cVar8 + '\x01';
      fVar12 = extraout_s6;
      fVar11 = extraout_s7;
      fVar14 = extraout_s9;
      fVar15 = extraout_s10;
      fVar16 = extraout_s11;
      fVar17 = extraout_s12;
      fVar20 = extraout_s13;
      uVar10 = extraout_d0;
    }
    (&uRam200c031c)[iVar4] = 3;
    sVar1 = param_2[1];
    (&fRam200c0340)[iVar4 * 2] = (float)(longlong)(int)*param_2 + fVar19 * fVar17;
    (&fRam200c0344)[iVar4 * 2] = (float)(longlong)(int)sVar1 + fVar19 * fVar18;
    iVar4 = (int)(short)(sVar2 + 1);
    if ((int)((uint)*(byte *)(param_3 + 0x11) << 0x1d) < 0) {
      *(undefined1 *)(iVar4 + 0x200c031b) = 8;
      fVar20 = fVar20 * 0.5;
      sVar1 = param_2[1];
      (&fRam200c0340)[iVar4 * 2] = (float)(longlong)(int)*param_2 + (fVar19 - fVar20) * fVar17;
      (&fRam200c0344)[iVar4 * 2] = (float)(longlong)(int)sVar1 + (fVar19 - fVar20) * fVar18;
      iVar4 = (short)(sVar2 + 2) + 0x1fffffff;
      (&fRam200c0348)[iVar4 * 2] = (&fRam200c0340)[iVar4 * 2] + -fVar20 * fVar18;
      (&fRam200c034c)[iVar4 * 2] = (&fRam200c0344)[iVar4 * 2] + fVar20 * fVar17;
      (&uRam200c031c)[(short)(sVar2 + 2)] = 8;
      fVar20 = (&fRam200c0344)[iVar4 * 2];
      (&fRam200c0340)[(short)(sVar2 + 3) * 2] = (&fRam200c0340)[iVar4 * 2];
      (&fRam200c0344)[(short)(sVar2 + 3) * 2] = fVar20;
      iVar4 = (int)(short)(sVar2 + 4);
    }
    iVar6 = (int)*(short *)(param_3 + 4);
    fVar20 = (float)(longlong)iVar6;
    if ((char)((byte)(uVar9 >> 0x18) | (byte)(((uint)(fVar20 < fVar19) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar20 == fVar19) << 0x1e) >> 0x18) |
              (byte)(((uint)(fVar19 <= fVar20) << 0x1d) >> 0x18)) < '\0') {
      fVar19 = 90.0;
      uVar9 = uVar9 | (uint)(fVar21 < 90.0) << 0x1f | (uint)(fVar21 == 90.0) << 0x1e |
              (uint)(90.0 <= fVar21) << 0x1d;
      if ((int)uVar9 < 0) {
        iVar6 = 9;
      }
      uVar7 = (undefined1)iVar6;
      if (-1 < (int)uVar9) {
        uVar7 = 8;
      }
      (&uRam200c031c)[iVar4] = uVar7;
      cVar8 = '\x04';
      for (; fVar21 != fVar11 && fVar21 < fVar11 == (NAN(fVar21) || NAN(fVar11));
          fVar21 = fVar21 - extraout_s13_00) {
        uVar9 = uVar9 & 0xfffffff | (uint)(fVar21 < fVar19) << 0x1f |
                (uint)(fVar21 == fVar19) << 0x1e | (uint)(fVar19 <= fVar21) << 0x1d;
        if ((int)uVar9 < 0) {
          uVar7 = 9;
        }
        else {
          uVar7 = 8;
        }
        (&uRam200c031c)[iVar4] = uVar7;
        uVar10 = firmware_version(fVar14,(int)((ulonglong)uVar10 >> 0x20),fVar18,param_2,cVar8);
        (&fRam200c0340)[iVar4 * 2] = (float)uVar10;
        (&fRam200c0344)[iVar4 * 2] = (float)((ulonglong)uVar10 >> 0x20);
        sVar2 = param_2[1];
        iVar6 = (int)(short)((short)iVar4 + 1);
        (&fRam200c0340)[iVar6 * 2] = (float)(longlong)(int)*param_2;
        (&fRam200c0344)[iVar6 * 2] = (float)(longlong)(int)sVar2;
        iVar4 = (int)(short)((short)iVar4 + 2);
        fVar11 = extraout_s7_00;
        fVar14 = extraout_s9_00;
        fVar15 = extraout_s10_00;
        fVar16 = extraout_s11_00;
        fVar19 = extraout_s13_00;
        cVar8 = cVar8 + -1;
      }
    }
    (&uRam200c031c)[iVar4] = 4;
    sVar2 = param_2[1];
    iRam200a1d10 = (int)(short)((short)iVar4 + 1);
    (&fRam200c0340)[iVar4 * 2] = (float)(longlong)(int)*param_2 + fVar16;
    (&fRam200c0344)[iVar4 * 2] = (float)(longlong)(int)sVar2 + fVar15;
  }
  else {
    uRam200c031c = 8;
    fRam200c0344 = (float)(longlong)(int)param_2[1];
    fRam200c0340 = (float)(longlong)(int)*param_2 + fVar19;
    fRam200c034c = (float)(longlong)(int)param_2[1];
    fRam200c0348 = (float)(longlong)(int)*param_2;
    uRam200c031e = 8;
    fRam200c0350 = (float)(longlong)(int)*param_2;
    fRam200c0354 = (float)(longlong)(int)param_2[1] + fVar19;
    uRam200c0320 = 8;
    fRam200c0364 = (float)(longlong)(int)param_2[1];
    fRam200c0360 = (float)(longlong)(int)*param_2 - fVar19;
    uRam200c0322 = 8;
    fRam200c0374 = (float)(longlong)(int)param_2[1] - fVar19;
    fRam200c0370 = (float)(longlong)(int)*param_2;
    uRam200c0324 = 4;
    iRam200a1d10 = 8;
    fVar18 = (float)(longlong)(int)*(short *)(param_3 + 4) - fVar19;
    fRam200c0358 = fRam200c0348;
    fRam200c035c = fRam200c034c;
    fRam200c0368 = fRam200c0348;
    fRam200c036c = fRam200c034c;
    fRam200c0378 = fRam200c0348;
    fRam200c037c = fRam200c034c;
    fRam200c0380 = fRam200c0340;
    fRam200c0384 = fRam200c0344;
    if ((char)((byte)(in_fpscr >> 0x18) & 0xf | (byte)(((uint)(fVar18 < 0.01) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar18 == 0.01) << 0x1e) >> 0x18) |
              (byte)(((uint)(0.01 <= fVar18) << 0x1d) >> 0x18)) < '\0') {
      uRam200c0325 = 8;
      fVar19 = fVar19 - (float)(longlong)(int)*(short *)(param_3 + 4);
      fRam200c038c = (float)(longlong)(int)param_2[1];
      fRam200c0388 = (float)(longlong)(int)*param_2 + fVar19;
      uRam200c0327 = 8;
      fRam200c039c = (float)(longlong)(int)param_2[1] + fVar19;
      fRam200c0398 = (float)(longlong)(int)*param_2;
      uRam200c0329 = 8;
      fRam200c03ac = (float)(longlong)(int)param_2[1];
      fRam200c03a8 = (float)(longlong)(int)*param_2 - fVar19;
      uRam200c032b = 8;
      fRam200c03bc = (float)(longlong)(int)param_2[1] - fVar19;
      fRam200c03b8 = (float)(longlong)(int)*param_2;
      uRam200c032d = 4;
      iRam200a1d10 = 0x12;
      fRam200c0390 = fRam200c0348;
      fRam200c0394 = fRam200c034c;
      fRam200c03a0 = fRam200c0348;
      fRam200c03a4 = fRam200c034c;
      fRam200c03b0 = fRam200c0348;
      fRam200c03b4 = fRam200c034c;
      fRam200c03c0 = fRam200c0348;
      fRam200c03c4 = fRam200c034c;
      fRam200c03c8 = fRam200c0388;
      fRam200c03cc = fRam200c038c;
    }
  }
  FUN_0c1e7498(param_1,0x200a1d08,0);
  iVar4 = FUN_0c1e69ea(0x200a1d08);
  return (uint)(iVar4 << 0xe) >> 0x10;
}


