//  @ 0xc466ccc  (thumb)

void FUN_0c466ccc(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,uint param_7,undefined4 param_8,undefined4 param_9,int param_10,
                 uint param_11,uint param_12,float param_13,float param_14)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  float *pfVar4;
  char cVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  int iVar13;
  byte *pbVar14;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  float extraout_s15;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  
  param_2 = param_2 - *(int *)(param_4 + 0x53c);
  fVar26 = *(float *)(param_4 + 0x55c);
  fVar25 = *(float *)(param_4 + 0x558);
  fVar23 = *(float *)(param_4 + 0x54c) - *(float *)(param_4 + 0x550);
  fVar22 = *(float *)(param_4 + 0x560);
  if (((*(char *)(param_4 + 0x42a) == '\0') || (*(byte *)(unaff_r4 + 4) == unaff_r6)) ||
     (2 < unaff_r5)) {
    iVar13 = FUN_0c4401c2(param_10,param_2 + (param_7 >> 1));
    if (iVar13 == 0) {
      if (unaff_r5 == 1) {
        iVar13 = unaff_r6 * 0x13c + unaff_r4;
        *(undefined1 *)(iVar13 + 0x42c) = 2;
        *(int *)(iVar13 + 0x438) = *(int *)(iVar13 + 0x438) + param_2;
        if ((int)((uint)(*(float *)(iVar13 + 0x464) < fVar23) << 0x1f) < 0) {
          *(float *)(iVar13 + 0x464) = fVar23;
        }
        gpu_memory_setup();
      }
      else if (unaff_r5 == 2) {
        FUN_0c4664da();
        iVar13 = unaff_r6 * 0x28 + unaff_r4;
        iVar16 = unaff_r6 * 0x13c + unaff_r4;
        uVar24 = *(undefined4 *)(iVar16 + 0x540);
        uVar7 = *(undefined4 *)(iVar16 + 0x544);
        uVar12 = *(undefined4 *)(iVar16 + 0x548);
        *(undefined4 *)(iVar13 + 0x3b0) = *(undefined4 *)(iVar16 + 0x53c);
        *(undefined4 *)(iVar13 + 0x3b4) = uVar24;
        *(undefined4 *)(iVar13 + 0x3b8) = uVar7;
        *(undefined4 *)(iVar13 + 0x3bc) = uVar12;
        uVar24 = *(undefined4 *)(iVar16 + 0x550);
        uVar7 = *(undefined4 *)(iVar16 + 0x554);
        uVar12 = *(undefined4 *)(iVar16 + 0x558);
        *(undefined4 *)(iVar13 + 0x3c0) = *(undefined4 *)(iVar16 + 0x54c);
        *(undefined4 *)(iVar13 + 0x3c4) = uVar24;
        *(undefined4 *)(iVar13 + 0x3c8) = uVar7;
        *(undefined4 *)(iVar13 + 0x3cc) = uVar12;
        uVar24 = *(undefined4 *)(iVar16 + 0x560);
        *(undefined4 *)(iVar13 + 0x3d0) = *(undefined4 *)(iVar16 + 0x55c);
        *(undefined4 *)(iVar13 + 0x3d4) = uVar24;
        uVar11 = 2;
        goto LAB_0c466c8c;
      }
      goto LAB_0c466c88;
    }
    FUN_0c4664da();
    iVar13 = unaff_r6 * 0x28 + unaff_r4;
    iVar16 = unaff_r6 * 0x13c + unaff_r4;
    uVar24 = *(undefined4 *)(iVar16 + 0x540);
    uVar7 = *(undefined4 *)(iVar16 + 0x544);
    uVar12 = *(undefined4 *)(iVar16 + 0x548);
    *(undefined4 *)(iVar13 + 0x3b0) = *(undefined4 *)(iVar16 + 0x53c);
    *(undefined4 *)(iVar13 + 0x3b4) = uVar24;
    *(undefined4 *)(iVar13 + 0x3b8) = uVar7;
    *(undefined4 *)(iVar13 + 0x3bc) = uVar12;
    uVar24 = *(undefined4 *)(iVar16 + 0x550);
    uVar7 = *(undefined4 *)(iVar16 + 0x554);
    uVar12 = *(undefined4 *)(iVar16 + 0x558);
    *(undefined4 *)(iVar13 + 0x3c0) = *(undefined4 *)(iVar16 + 0x54c);
    *(undefined4 *)(iVar13 + 0x3c4) = uVar24;
    *(undefined4 *)(iVar13 + 0x3c8) = uVar7;
    *(undefined4 *)(iVar13 + 0x3cc) = uVar12;
    uVar24 = *(undefined4 *)(iVar16 + 0x560);
    uVar11 = 2;
    *(undefined4 *)(iVar13 + 0x3d0) = *(undefined4 *)(iVar16 + 0x55c);
    *(undefined4 *)(iVar13 + 0x3d4) = uVar24;
  }
  else {
    *(undefined1 *)(param_4 + 0x436) = 2;
    param_2 = *(int *)(param_4 + 0x460) + param_2;
    *(int *)(param_4 + 0x460) = param_2;
    fVar21 = *(float *)(param_4 + 0x510);
    if (fVar21 == 0.0 || fVar21 < 0.0 != NAN(fVar21)) {
      fVar21 = -fVar21;
    }
    fVar28 = fVar22;
    if (fVar22 == 0.0 || fVar22 < 0.0 != NAN(fVar22)) {
      fVar28 = -fVar22;
    }
    if (fVar21 != fVar28 && fVar21 < fVar28 == (NAN(fVar21) || NAN(fVar28))) {
      *(float *)(unaff_r6 * 0x13c + unaff_r4 + 0x510) = fVar22;
    }
    iVar13 = unaff_r6 * 0x13c + unaff_r4;
    fVar22 = (fVar25 + *(float *)(iVar13 + 0x4b8)) * 0.5;
    *(float *)(iVar13 + 0x4b8) = fVar22;
    fVar25 = (fVar26 + *(float *)(iVar13 + 0x4e4)) * 0.5;
    *(float *)(iVar13 + 0x4e4) = fVar25;
    if ((int)((uint)(*(float *)(iVar13 + 0x48c) < fVar23) << 0x1f) < 0) {
      *(float *)(iVar13 + 0x48c) = fVar23;
    }
    iVar13 = FUN_0c4401c2(param_10,param_2);
    if (iVar13 != 0) {
      iVar16 = unaff_r6 * 0x13c + unaff_r4;
      uVar24 = *(undefined4 *)(iVar16 + 0x48c);
      iVar13 = func_0x0c401f18(param_9,uVar24);
      if (iVar13 != 0) {
        FUN_0c465e98(uVar24,fVar22,fVar25,*(undefined4 *)(iVar16 + 0x510));
        *(undefined1 *)(iVar16 + 0x42a) = 0;
        *(char *)(iVar16 + 0x428) = *(char *)(iVar16 + 0x428) + '\x01';
      }
    }
LAB_0c466c88:
    uVar11 = 1;
  }
LAB_0c466c8c:
  iVar13 = unaff_r6 * 0x13c + unaff_r4;
  *(undefined1 *)(iVar13 + 0x429) = 0;
  iVar16 = unaff_r6 * 0x28 + unaff_r4;
  uVar24 = *(undefined4 *)(iVar16 + 0x3b4);
  uVar7 = *(undefined4 *)(iVar16 + 0x3b8);
  uVar12 = *(undefined4 *)(iVar16 + 0x3bc);
  *(undefined4 *)(iVar13 + 0x53c) = *(undefined4 *)(iVar16 + 0x3b0);
  *(undefined4 *)(iVar13 + 0x540) = uVar24;
  *(undefined4 *)(iVar13 + 0x544) = uVar7;
  *(undefined4 *)(iVar13 + 0x548) = uVar12;
  uVar24 = *(undefined4 *)(iVar16 + 0x3c4);
  uVar7 = *(undefined4 *)(iVar16 + 0x3c8);
  uVar12 = *(undefined4 *)(iVar16 + 0x3cc);
  *(undefined4 *)(iVar13 + 0x54c) = *(undefined4 *)(iVar16 + 0x3c0);
  *(undefined4 *)(iVar13 + 0x550) = uVar24;
  *(undefined4 *)(iVar13 + 0x554) = uVar7;
  *(undefined4 *)(iVar13 + 0x558) = uVar12;
  uVar24 = *(undefined4 *)(iVar16 + 0x3d4);
  *(undefined4 *)(iVar13 + 0x55c) = *(undefined4 *)(iVar16 + 0x3d0);
  *(undefined4 *)(iVar13 + 0x560) = uVar24;
  iVar13 = unaff_r6 * 0x13c + unaff_r4;
  if (*(char *)(iVar13 + 0x429) == '\0') {
    uVar18 = *(int *)(iVar13 + 0x540) - *(int *)(iVar13 + 0x53c);
    fVar22 = *(float *)(iVar13 + 0x560);
    fVar23 = *(float *)(iVar13 + 0x54c) - *(float *)(iVar13 + 0x550);
    fVar25 = (float)*(undefined8 *)(iVar13 + 0x558);
    fVar26 = (float)((ulonglong)*(undefined8 *)(iVar13 + 0x558) >> 0x20);
    if (*(byte *)(unaff_r4 + 4) == unaff_r6) {
      if (*(char *)(iVar13 + 0x42a) == '\0') {
        iVar16 = FUN_0c4401c2(param_10,uVar18);
        if (iVar16 == 0) {
          *(undefined1 *)(iVar13 + 0x42a) = 1;
          goto LAB_0c466fac;
        }
LAB_0c4672ac:
        FUN_0c465e98(fVar23,fVar25,fVar26,fVar22);
      }
      else {
        *(undefined1 *)(iVar13 + 0x42a) = 0;
        uVar8 = *(int *)(iVar13 + 0x460) + uVar18 >> 1;
        fVar21 = *(float *)(iVar13 + 0x48c);
        fVar28 = *(float *)(iVar13 + 0x4b8);
        fVar29 = *(float *)(iVar13 + 0x510);
        iVar16 = FUN_0c4401c2(param_10,uVar8);
        if (iVar16 == 0) {
          iVar13 = FUN_0c4401c2(param_10,uVar18,uVar8);
          if (iVar13 == 0) {
            FUN_0c4665ee();
            fVar21 = fVar23 * extraout_s15;
            if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) &&
               (fVar22 != 200.0 && fVar22 < 200.0 == NAN(fVar22))) goto LAB_0c466fac;
            iVar16 = unaff_r6 * 0x13c + unaff_r4;
            iVar13 = FUN_0c4401c2(*(undefined4 *)(iVar16 + 0x460),uVar18);
            if (iVar13 != 0) {
              fVar21 = *(float *)(iVar16 + 0x48c);
              iVar13 = func_0x0c401f18(fVar21,fVar23,1);
              if (iVar13 != 0) {
                *(undefined1 *)(iVar16 + 0x428) = 2;
                fVar30 = *(float *)(iVar16 + 0x510);
                fVar29 = *(float *)(iVar16 + 0x4e4);
                fVar28 = *(float *)(iVar16 + 0x4b8);
                goto LAB_0c46713e;
              }
            }
            *(undefined1 *)(unaff_r6 * 0x13c + unaff_r4 + 0x428) = 1;
            goto LAB_0c46715c;
          }
          goto LAB_0c4672ac;
        }
        FUN_0c465e98((fVar21 + fVar23) * 0.5,(fVar28 + fVar25) * 0.5,
                     (*(float *)(iVar13 + 0x4e4) + fVar26) * 0.5,(fVar29 + fVar22) * 0.5);
      }
      FUN_0c466604();
    }
    else if (*(char *)(iVar13 + 0x428) == '\0') {
      fVar21 = fVar23 * 0.5;
      if (((fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) ||
          (fVar22 == 200.0 || fVar22 < 200.0 != NAN(fVar22))) && (uVar18 < 0x33)) {
        iVar13 = unaff_r6 * 0x13c + unaff_r4;
        *(undefined1 *)(iVar13 + 0x428) = 1;
        *(undefined2 *)(iVar13 + 0x42a) = 0;
        goto LAB_0c46715c;
      }
    }
    else if (*(char *)(iVar13 + 0x42a) == '\0') {
      iVar13 = FUN_0c4401c2(param_10,uVar18);
      if (((iVar13 == 0) || (iVar13 = func_0x0c401f18(param_9,fVar23), iVar13 == 0)) ||
         ((fVar21 = fVar23 * 0.5,
          fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21)) &&
          (fVar22 != 200.0 && fVar22 < 200.0 == NAN(fVar22))))) {
        uVar6 = 1;
        iVar13 = unaff_r6 * 0x13c + unaff_r4;
      }
      else {
        FUN_0c465e98(fVar23,fVar25,fVar26,fVar22);
        iVar13 = unaff_r6 * 0x13c + unaff_r4;
        *(char *)(iVar13 + 0x428) = *(char *)(iVar13 + 0x428) + '\x01';
        uVar6 = 0;
      }
      *(undefined1 *)(iVar13 + 0x42a) = uVar6;
    }
    else {
      iVar20 = *(int *)(iVar13 + 0x460);
      *(undefined1 *)(iVar13 + 0x42a) = 0;
      fVar21 = *(float *)(iVar13 + 0x48c);
      fVar28 = *(float *)(iVar13 + 0x4b8);
      fVar30 = *(float *)(iVar13 + 0x510);
      iVar16 = FUN_0c4401c2(param_10,iVar20 + uVar18 >> 1);
      fVar29 = *(float *)(iVar13 + 0x4e4);
      fVar27 = fVar23 * 0.5;
      if (iVar16 != 0) {
        fVar31 = (fVar21 + fVar23) * 0.5;
        iVar13 = func_0x0c401f18(param_9,fVar31);
        if ((iVar13 != 0) &&
           ((fVar22 == fVar27 || fVar22 < fVar27 != (NAN(fVar22) || NAN(fVar27)) ||
            (fVar22 == 200.0 || fVar22 < 200.0 != NAN(fVar22))))) {
          iVar13 = unaff_r6 * 0x13c + unaff_r4;
          FUN_0c465e98(fVar31,(fVar28 + fVar25) * 0.5,(fVar29 + fVar26) * 0.5,
                       (fVar30 + fVar22) * 0.5);
          FUN_0c465e98();
          *(char *)(iVar13 + 0x428) = *(char *)(iVar13 + 0x428) + '\x02';
          goto LAB_0c466fac;
        }
      }
      iVar13 = FUN_0c4401c2(param_10,uVar18);
      if (((iVar13 == 0) || (iVar13 = func_0x0c401f18(param_9,fVar23), iVar13 == 0)) ||
         ((fVar22 != fVar27 && fVar22 < fVar27 == (NAN(fVar22) || NAN(fVar27)) &&
          (fVar22 != 200.0 && fVar22 < 200.0 == NAN(fVar22))))) {
        iVar13 = FUN_0c4401c2(iVar20,uVar18);
        if ((iVar13 == 0) || (iVar13 = func_0x0c401f18(fVar21,fVar23), iVar13 == 0)) {
          if ((fVar22 != fVar27 && fVar22 < fVar27 == (NAN(fVar22) || NAN(fVar27))) &&
             (fVar22 != 200.0 && fVar22 < 200.0 == NAN(fVar22))) goto LAB_0c46717a;
          iVar13 = unaff_r6 * 0x13c + unaff_r4;
          *(undefined1 *)(iVar13 + 0x428) = 1;
          *(undefined1 *)(iVar13 + 0x42b) = 0;
        }
        else {
          if ((fVar22 != fVar27 && fVar22 < fVar27 == (NAN(fVar22) || NAN(fVar27))) &&
             (fVar22 != 200.0 && fVar22 < 200.0 == NAN(fVar22))) {
LAB_0c46717a:
            iVar13 = unaff_r6 * 0x13c + unaff_r4;
            *(undefined1 *)(iVar13 + 0x428) = 0;
            *(undefined1 *)(iVar13 + 0x42b) = 0;
            goto LAB_0c466fac;
          }
          iVar13 = unaff_r6 * 0x13c + unaff_r4;
          *(undefined1 *)(iVar13 + 0x428) = 2;
          *(undefined1 *)(iVar13 + 0x42b) = 0;
LAB_0c46713e:
          FUN_0c465e98(fVar21,fVar28,fVar29,fVar30);
        }
LAB_0c46715c:
        FUN_0c465e98(fVar23,fVar25,fVar26,fVar22);
      }
      else {
        FUN_0c465e98(fVar23,fVar25,fVar26,fVar22);
        iVar13 = unaff_r6 * 0x13c + unaff_r4;
        if ((uint)(param_10 * 3) >> 2 < *(uint *)(iVar13 + 0x460)) {
          cVar5 = *(char *)(iVar13 + 0x428) + '\x02';
        }
        else {
          cVar5 = *(char *)(iVar13 + 0x428) + '\x01';
        }
        *(char *)(iVar13 + 0x428) = cVar5;
      }
    }
LAB_0c466fac:
    iVar13 = unaff_r6 * 0x13c + unaff_r4;
    *(undefined1 *)(iVar13 + 0x436) = uVar11;
    *(uint *)(iVar13 + 0x460) = uVar18;
    *(float *)(iVar13 + 0x48c) = fVar23;
    *(float *)(iVar13 + 0x4e4) = fVar26;
    *(float *)(iVar13 + 0x510) = fVar22;
    *(float *)(iVar13 + 0x4b8) = fVar25;
  }
  if (*(char *)(unaff_r4 + 5) != '\0') {
    return;
  }
  if (*(byte *)(unaff_r6 * 0x13c + unaff_r4 + 0x428) < 3) {
    return;
  }
  uVar32 = *(undefined8 *)(unaff_r4 + 0x24);
  fVar23 = (float)uVar32;
  fVar22 = 1e+07;
  if ((int)((uint)(*(float *)(unaff_r4 + 0x24) < 1e+07) << 0x1f) < 0) {
    fVar22 = fVar23;
  }
  fVar26 = (float)((ulonglong)uVar32 >> 0x20);
  fVar21 = *(float *)(unaff_r4 + 0x2c);
  fVar25 = fVar22;
  if (fVar22 != fVar26 && fVar22 < fVar26 == (NAN(fVar22) || NAN(fVar26))) {
    fVar25 = fVar26;
  }
  uVar18 = (uint)(fVar22 != fVar26 && fVar22 < fVar26 == (NAN(fVar22) || NAN(fVar26)));
  if (fVar25 != fVar21 && fVar25 < fVar21 == (NAN(fVar25) || NAN(fVar21))) {
    uVar18 = 2;
    fVar25 = fVar21;
  }
  if (unaff_r6 == uVar18) {
    uVar8 = 0;
    pfVar4 = (float *)(unaff_r4 + 0x24);
    while ((uVar18 == (uVar8 & 0xff) || (-1 < (int)((uint)(*pfVar4 * 0.7 < fVar25) << 0x1f)))) {
      uVar8 = uVar8 + 1;
      pfVar4 = pfVar4 + 1;
      if (uVar8 == 3) {
        return;
      }
    }
  }
  bVar1 = *(byte *)(unaff_r4 + 2);
  if (bVar1 == 0) {
LAB_0c46738e:
    uVar11 = 1;
    *(char *)(unaff_r4 + 9) = (char)unaff_r6;
    goto LAB_0c467392;
  }
  bVar2 = *(byte *)(unaff_r4 + 9);
  uVar18 = (uint)bVar2;
  if (unaff_r6 != uVar18) {
    if (*(byte *)(uVar18 * 0x13c + unaff_r4 + 0x428) < 3) goto LAB_0c46738e;
    *(char *)(unaff_r4 + (uint)bVar1 + 9) = (char)unaff_r6;
    *(byte *)(unaff_r4 + 2) = bVar1 + 1;
  }
  if (*(byte *)(unaff_r4 + 2) < 2) {
    return;
  }
  bVar1 = *(byte *)(unaff_r4 + 10);
  uVar15 = (uint)bVar1;
  uVar9 = (uint)*(byte *)(uVar15 * 0x13c + unaff_r4 + 0x42b);
  uVar19 = 0;
  uVar8 = (uint)*(byte *)(unaff_r4 + uVar18 * 0x13c + 0x42b);
  pbVar14 = (byte *)(uVar18 * 0x13c + 0x42b + unaff_r4);
  for (uVar10 = 0; (uVar10 & 0xff) < uVar8; uVar10 = uVar10 + 1) {
    pbVar14 = pbVar14 + 1;
    uVar19 = uVar19 + *pbVar14;
  }
  uVar17 = 0;
  pbVar14 = (byte *)(uVar15 * 0x13c + unaff_r4 + 0x42b);
  for (uVar10 = 0; (uVar10 & 0xff) < uVar9; uVar10 = uVar10 + 1) {
    pbVar14 = pbVar14 + 1;
    uVar17 = uVar17 + *pbVar14;
  }
  gpu_memory_setup();
  gpu_memory_setup();
  iVar13 = FUN_0c4401c2(param_11,param_12);
  if (iVar13 == 0) {
    iVar13 = FUN_0c4401c2(param_11 >> 1,param_12);
    if (iVar13 == 0) {
      iVar13 = FUN_0c4401c2(param_11,param_12 >> 1);
      if (iVar13 == 0) goto LAB_0c46747a;
      *(undefined1 *)(unaff_r4 + 5) = 1;
      if ((uVar8 * 2 - 1 <= uVar19) &&
         ((0x14 < param_11 || (-1 < (int)((uint)(param_13 < 500.0) << 0x1f))))) {
        if (((int)((uint)((float)param_11 * param_13 < 20400.0) << 0x1f) < 0) &&
           ((int)((uint)(param_13 + param_14 < 1500.0) << 0x1f) < 0)) {
          uVar32 = func_0x0c486028(fVar23 + fVar26 + fVar21);
          uVar32 = func_0x0c4860d8((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),0x9999999a,
                                   0x3fd99999);
          uVar33 = func_0x0c486028(*(undefined4 *)(unaff_r4 + uVar18 * 4 + 0x24));
          iVar13 = func_0x0c4865e4((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar33,
                                   (int)((ulonglong)uVar33 >> 0x20));
          if (iVar13 != 0) {
            if ((uVar18 == 2) && (param_13 != 500.0 && param_13 < 500.0 == NAN(param_13))) {
              sVar3 = *(short *)(unaff_r4 + 0x20);
              goto joined_r0x0c467638;
            }
            goto LAB_0c467572;
          }
        }
LAB_0c46763a:
        *(byte *)(unaff_r4 + 4) = bVar2;
        goto LAB_0c467474;
      }
    }
    else {
      *(undefined1 *)(unaff_r4 + 5) = 1;
      if ((uVar17 < uVar9 * 2 - 1) ||
         ((param_12 < 0x15 && ((int)((uint)(param_14 < 500.0) << 0x1f) < 0)))) goto LAB_0c46763a;
      if (((int)((uint)((float)param_12 * param_14 < 20400.0) << 0x1f) < 0) &&
         ((int)((uint)(param_14 + param_13 < 1500.0) << 0x1f) < 0)) {
        uVar32 = func_0x0c486028(fVar23 + fVar26 + fVar21);
        uVar32 = func_0x0c4860d8((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),0x9999999a,0x3fd99999)
        ;
        uVar33 = func_0x0c486028(*(undefined4 *)(unaff_r4 + uVar15 * 4 + 0x24));
        iVar13 = func_0x0c4865e4((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar33,
                                 (int)((ulonglong)uVar33 >> 0x20));
        if (iVar13 != 0) {
          if ((uVar15 == 2) && (param_14 != 500.0 && param_14 < 500.0 == NAN(param_14))) {
            sVar3 = *(short *)(unaff_r4 + 0x20);
joined_r0x0c467638:
            if (0x1f2 < (ushort)(sVar3 - 0x321U)) goto LAB_0c467572;
          }
          goto LAB_0c46763a;
        }
      }
    }
LAB_0c467572:
    *(byte *)(unaff_r4 + 4) = bVar1;
LAB_0c467474:
    FUN_0c466604();
  }
  else if ((((-1 < (int)((uint)(param_13 < 500.0) << 0x1f)) ||
            (-1 < (int)((uint)(param_14 < 500.0) << 0x1f))) || (0x14 < param_11)) ||
          (0x14 < param_12)) {
    *(undefined1 *)(unaff_r4 + 5) = 1;
    if ((uVar18 == *(byte *)(unaff_r4 + 3)) ||
       ((uVar15 != *(byte *)(unaff_r4 + 3) &&
        (param_13 != param_14 && param_13 < param_14 == (NAN(param_13) || NAN(param_14)))))) {
      *(byte *)(unaff_r4 + 4) = bVar2;
    }
    else {
      *(byte *)(unaff_r4 + 4) = bVar1;
    }
    goto LAB_0c467474;
  }
LAB_0c46747a:
  uVar11 = 0;
LAB_0c467392:
  *(undefined1 *)(unaff_r4 + 2) = uVar11;
  return;
}


