// FUN_0c0110fc @ 0xc0110fc  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c0112fc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c0110fc(float *param_1,uint param_2,float *param_3)

{
  bool bVar1;
  byte bVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  float *pfVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint in_fpscr;
  float extraout_s0;
  float fVar15;
  undefined8 in_d0;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float *pfStack_60;
  undefined4 uStack_5c;
  undefined4 auStack_54 [2];
  
  if ((param_1 == (float *)0x0) || (param_2 < 2)) {
    return 3;
  }
  FUN_0c01429c();
  extraout_s0 = (float)in_d0;
  param_3[1] = 60.0 / extraout_s0;
  *param_3 = extraout_s0;
  FUN_0c014310(param_1,param_2,1);
  param_3[2] = extraout_s0;
  FUN_0c01429c(param_1,param_2);
  uVar14 = param_2 - 1;
  param_3[3] = extraout_s0 / extraout_s0;
  pfVar3 = (float *)(*pcRam200e0dac)(uVar14 * 4);
  if (pfVar3 == (float *)0x0) {
    return 2;
  }
  func_0x0c02940c(pfVar3,0,uVar14 * 4);
  iVar9 = 0;
  pfVar4 = pfVar3;
  pfVar8 = param_1;
  do {
    iVar9 = iVar9 + 1;
    *pfVar4 = pfVar8[1] - *pfVar8;
    pfVar4 = pfVar4 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar9 < (int)uVar14);
  uVar11 = 0;
  uVar12 = uVar14 & 0xffff;
  pfVar4 = pfVar3;
  do {
    fVar16 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    uVar11 = uVar11 + 1 & 0xffff;
  } while (uVar11 < uVar12);
  func_0x0c029504((extraout_s0 + fVar16 * fVar16) / (float)(longlong)(int)uVar12);
  uVar10 = 0;
  param_3[4] = extraout_s0;
  iVar9 = 0;
  auStack_54[0] = 0;
  pfVar4 = pfVar3;
  do {
    fVar16 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    if (fVar16 == 0.0 || fVar16 < 0.0 != NAN(fVar16)) {
      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar16 < -0.05) << 0x1f |
                 (uint)(fVar16 == -0.05) << 0x1e | (uint)(-0.05 <= fVar16) << 0x1d;
      bVar1 = (int)in_fpscr < 0;
    }
    else {
      uVar11 = in_fpscr & 0xfffffff | (uint)(fVar16 < 0.05) << 0x1f | (uint)(fVar16 == 0.05) << 0x1e
      ;
      in_fpscr = uVar11 | (uint)NAN(fVar16) << 0x1c;
      bVar2 = (byte)(uVar11 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
    }
    if (bVar1) {
      uVar10 = uVar10 + 1;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < (int)uVar12);
  param_3[5] = ((float)uVar10 / (float)param_2) * 100.0;
  FUN_0c014358(param_1,param_2,auStack_54);
  param_3[6] = extraout_s0;
  FUN_0c014310(pfVar3,uVar12,1);
  param_3[7] = extraout_s0;
  FUN_0c01429c(pfVar3,uVar12);
  iVar9 = 0;
  pfStack_60 = pfVar3;
  do {
    iVar9 = iVar9 + 1;
    fVar16 = *pfStack_60;
    pfStack_60 = pfStack_60 + 1;
  } while (iVar9 < (int)uVar12);
  func_0x0c029504((extraout_s0 + fVar16 * fVar16) / (float)(longlong)(int)uVar12);
  param_3[0x15] = extraout_s0;
  if (param_2 == 2) {
    param_3[0x17] = 0.0;
    param_3[0x18] = 0.0;
    param_3[0x19] = 0.0;
    param_3[0x1a] = 0.0;
  }
  else {
    fVar18 = 0.0;
    iVar9 = 0;
    pfVar4 = param_1;
    fVar16 = fVar18;
    do {
      fVar19 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      iVar9 = iVar9 + 1;
      fVar18 = fVar18 + fVar19;
      fVar16 = fVar16 + fVar19 * fVar19;
    } while (iVar9 < (int)uVar14);
    fVar20 = (float)(longlong)(int)uVar14;
    fVar18 = fVar18 / fVar20;
    fVar19 = 0.0;
    pfVar8 = param_1 + 1;
    fVar6 = fVar16 / fVar20 + -fVar18 * fVar18;
    pfVar4 = pfVar8;
    fVar16 = fVar19;
    do {
      fVar17 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      fVar19 = fVar19 + fVar17;
      fVar16 = fVar16 + fVar17 * fVar17;
    } while (param_1 + param_2 != pfVar4);
    fVar19 = fVar19 / fVar20;
    fVar17 = 0.0;
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
      fVar17 = fVar17 + (pfVar8[-1] - fVar18) * (*pfVar8 - fVar19);
      pfVar8 = pfVar8 + 1;
    } while (iVar9 < (int)uVar14);
    fVar17 = fVar17 / (float)(longlong)(int)(param_2 - 2);
    fVar15 = -(fVar17 * fVar17) + fVar6 * fVar6;
    uVar11 = in_fpscr & 0xfffffff | (uint)(fVar15 < 0.0) << 0x1f | (uint)(fVar15 == 0.0) << 0x1e |
             (uint)(0.0 <= fVar15) << 0x1d;
    if (-1 < (int)uVar11) {
      func_0x0c029504();
    }
    param_3[0x17] = extraout_s0;
    func_0x0c029504((fVar18 - fVar19) * (fVar18 - fVar19));
    param_3[0x19] = extraout_s0;
    fVar16 = fVar6 + fVar16 / fVar20 + -fVar19 * fVar19 + -fVar17 * 2.0;
    in_fpscr = uVar11 & 0xfffffff | (uint)(fVar16 < 0.0) << 0x1f | (uint)(fVar16 == 0.0) << 0x1e |
               (uint)(0.0 <= fVar16) << 0x1d;
    if ((int)in_fpscr < 0) {
      param_3[0x1a] = 0.0;
    }
    else {
      func_0x0c029504();
      in_fpscr = in_fpscr & 0xfffffff | (uint)(extraout_s0 == 0.0) << 0x1e;
      param_3[0x1a] = extraout_s0;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        param_3[0x18] = param_3[0x19] / extraout_s0;
        goto LAB_0c0112aa;
      }
    }
    param_3[0x18] = 0.0;
  }
LAB_0c0112aa:
  fVar18 = 0.0;
  iVar9 = 0;
  fVar16 = 0.0;
  fVar19 = 0.0;
  fVar20 = 0.0;
  pfVar4 = param_1;
  do {
    fVar17 = *pfVar4;
    fVar20 = fVar20 + fVar17 * fVar17;
    fVar17 = fVar17 - extraout_s0;
    uVar11 = in_fpscr & 0xfffffff | (uint)(fVar17 < 0.0) << 0x1f | (uint)(fVar17 == 0.0) << 0x1e;
    in_fpscr = uVar11 | (uint)NAN(fVar17) << 0x1c;
    bVar2 = (byte)(uVar11 >> 0x18);
    fVar6 = fVar17;
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar6 = -fVar17;
    }
    fVar19 = fVar19 + fVar6;
    uVar5 = func_0x0c029564(fVar17);
    in_d0 = func_0x0c0294cc(uVar5,(int)((ulonglong)in_d0 >> 0x20),0);
    uVar21 = func_0x0c029564(fVar16);
    pfStack_60 = (float *)in_d0;
    uStack_5c = (undefined4)((ulonglong)in_d0 >> 0x20);
    func_0x0c029514((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),pfStack_60,uStack_5c);
    fVar16 = (float)func_0x0c029314();
    uVar5 = func_0x0c029564(*pfVar4 - extraout_s0);
    func_0x0c0294cc(uVar5,uStack_5c,0);
    uVar21 = func_0x0c029564(fVar18);
    func_0x0c029514((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),pfStack_60,uStack_5c);
    fVar18 = (float)func_0x0c029314();
    iVar9 = iVar9 + 1;
    pfVar4 = pfVar4 + 1;
  } while (iVar9 < (int)param_2);
  uVar5 = func_0x0c029564(param_3[2]);
  uVar21 = func_0x0c0294cc(uVar5,uStack_5c,0);
  uVar22 = func_0x0c02939c(uVar14);
  uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
  pfStack_60 = (float *)uVar21;
  uStack_5c = (undefined4)((ulonglong)uVar21 >> 0x20);
  func_0x0c02955c(pfStack_60,uStack_5c,(int)uVar22,uVar5);
  fVar6 = (float)func_0x0c029314();
  fVar17 = ABS(fVar6);
  uVar11 = in_fpscr & 0xfffffff | (uint)(fVar17 < 1e-06) << 0x1f | (uint)(fVar17 == 1e-06) << 0x1e |
           (uint)(1e-06 <= fVar17) << 0x1d;
  if ((int)uVar11 < 0) {
    fVar16 = 0.0;
  }
  else {
    fVar16 = fVar16 / fVar6;
  }
  param_3[0x13] = fVar16;
  uVar7 = func_0x0c029564(param_3[2]);
  uVar21 = func_0x0c0294cc(uVar7,uStack_5c,0);
  func_0x0c02955c((int)uVar22,uVar5,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
  fVar6 = (float)func_0x0c029314();
  fVar16 = ABS(fVar6);
  uVar12 = uVar11 & 0xfffffff | (uint)(fVar16 < 1e-06) << 0x1f | (uint)(fVar16 == 1e-06) << 0x1e |
           (uint)(1e-06 <= fVar16) << 0x1d;
  if (-1 < (int)uVar12) {
    fVar16 = fVar18 / fVar6;
    fVar6 = 3.0;
  }
  if ((int)uVar12 < 0) {
    fVar16 = -3.0;
  }
  if (-1 < (int)uVar12) {
    fVar16 = fVar16 - fVar6;
  }
  param_3[0x14] = fVar16;
  fVar16 = fVar20 / (float)(longlong)(int)param_2 + -extraout_s0 * extraout_s0;
  bVar2 = (byte)((uVar11 & 0xfffffff) >> 0x18);
  if ((char)(bVar2 | (byte)(((uint)(fVar16 < 0.0) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar16 == 0.0) << 0x1e) >> 0x18) |
            (byte)(((uint)(0.0 <= fVar16) << 0x1d) >> 0x18)) < '\0') {
    fVar16 = ABS(fVar16);
    uVar21 = 0;
    fVar18 = 0.0;
    if (-1 < (char)(bVar2 | (byte)(((uint)(fVar16 < 1e-06) << 0x1f) >> 0x18) |
                    (byte)(((uint)(fVar16 == 1e-06) << 0x1e) >> 0x18) |
                   (byte)(((uint)(1e-06 <= fVar16) << 0x1d) >> 0x18))) goto LAB_0c01142a;
  }
  else if (NAN(fVar16)) {
    fVar18 = 0.0;
    goto LAB_0c01142a;
  }
  fVar18 = (float)uVar21;
  func_0x0c029504();
LAB_0c01142a:
  param_3[8] = fVar19 / (float)(longlong)(int)param_2;
  param_3[0x16] = fVar18;
  FUN_0c0142c8(param_1,param_2);
  FUN_0c0142ea(param_1,param_2);
  iVar13 = param_2 << 2;
  param_3[9] = fVar18 - fVar18;
  iVar9 = (*pcRam200e0dac)(iVar13);
  if (iVar9 == 0) {
    return 2;
  }
  func_0x0c02940c(iVar9,0,iVar13);
  func_0x0c02958c(iVar9,param_1,iVar13);
  func_0x0c0293bc(iVar9,uVar14);
  FUN_0c0145a0(0x3dcccccd,iVar9,param_2);
  param_3[10] = fVar18;
  FUN_0c0145a0(0x3e800000,iVar9,param_2);
  param_3[0xb] = fVar18;
  FUN_0c0145a0(0x3f000000,iVar9,param_2);
  param_3[0xc] = fVar18;
  FUN_0c0145a0(0x3f400000,iVar9,param_2);
  param_3[0xd] = fVar18;
  FUN_0c0145a0(0x3f666666,iVar9,param_2);
  param_3[0xe] = fVar18;
  param_3[0xf] = fVar18 - param_3[10];
  param_3[0x10] = param_3[0xd] - param_3[0xb];
  FUN_0c0145a0(0x3f79999a,iVar9,param_2);
  FUN_0c0145a0(0x3ccccccd,iVar9,param_2);
  param_3[0x11] = fVar18 - fVar18;
  if (param_2 < 5) {
    fVar18 = 0.0;
  }
  else {
    FUN_0c014310(param_1,param_2,0);
    FUN_0c01100c(0x3e4ccccd,param_1,2,param_2);
  }
  param_3[0x12] = fVar18;
  (*pcRam200e0da4)(pfVar3);
  (*pcRam200e0da4)(iVar9);
  return 0;
}


