//  @ 0xc466d84  (thumb)

void FUN_0c466d84(undefined4 param_1,undefined4 param_2,float *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  float *pfVar5;
  char cVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  int unaff_r4;
  uint unaff_r6;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  float fVar20;
  float in_s15;
  float fVar21;
  float extraout_s15;
  undefined4 uVar22;
  undefined8 unaff_d8;
  float fVar23;
  float fVar24;
  float unaff_s18;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  
  fVar23 = ((float)((ulonglong)unaff_d8 >> 0x20) + in_s15) * 0.5;
  *param_3 = fVar23;
  fVar25 = (unaff_s18 + *(float *)(param_4 + 0x4e4)) * 0.5;
  *(float *)(param_4 + 0x4e4) = fVar25;
  if ((int)((uint)(*(float *)(param_4 + 0x48c) < (float)unaff_d8) << 0x1f) < 0) {
    *(float *)(param_4 + 0x48c) = (float)unaff_d8;
  }
  iVar4 = FUN_0c4401c2(in_stack_00000014);
  if (iVar4 != 0) {
    iVar15 = unaff_r6 * 0x13c + unaff_r4;
    uVar22 = *(undefined4 *)(iVar15 + 0x48c);
    iVar4 = func_0x0c401f18(in_stack_00000010,uVar22);
    if (iVar4 != 0) {
      FUN_0c465e98(uVar22,fVar23,fVar25,*(undefined4 *)(iVar15 + 0x510));
      *(undefined1 *)(iVar15 + 0x42a) = 0;
      *(char *)(iVar15 + 0x428) = *(char *)(iVar15 + 0x428) + '\x01';
    }
  }
  iVar4 = unaff_r6 * 0x13c + unaff_r4;
  *(undefined1 *)(iVar4 + 0x429) = 0;
  iVar15 = unaff_r6 * 0x28 + unaff_r4;
  uVar22 = *(undefined4 *)(iVar15 + 0x3b4);
  uVar8 = *(undefined4 *)(iVar15 + 0x3b8);
  uVar12 = *(undefined4 *)(iVar15 + 0x3bc);
  *(undefined4 *)(iVar4 + 0x53c) = *(undefined4 *)(iVar15 + 0x3b0);
  *(undefined4 *)(iVar4 + 0x540) = uVar22;
  *(undefined4 *)(iVar4 + 0x544) = uVar8;
  *(undefined4 *)(iVar4 + 0x548) = uVar12;
  uVar22 = *(undefined4 *)(iVar15 + 0x3c4);
  uVar8 = *(undefined4 *)(iVar15 + 0x3c8);
  uVar12 = *(undefined4 *)(iVar15 + 0x3cc);
  *(undefined4 *)(iVar4 + 0x54c) = *(undefined4 *)(iVar15 + 0x3c0);
  *(undefined4 *)(iVar4 + 0x550) = uVar22;
  *(undefined4 *)(iVar4 + 0x554) = uVar8;
  *(undefined4 *)(iVar4 + 0x558) = uVar12;
  uVar22 = *(undefined4 *)(iVar15 + 0x3d4);
  *(undefined4 *)(iVar4 + 0x55c) = *(undefined4 *)(iVar15 + 0x3d0);
  *(undefined4 *)(iVar4 + 0x560) = uVar22;
  iVar4 = unaff_r6 * 0x13c + unaff_r4;
  if (*(char *)(iVar4 + 0x429) == '\0') {
    uVar17 = *(int *)(iVar4 + 0x540) - *(int *)(iVar4 + 0x53c);
    fVar23 = *(float *)(iVar4 + 0x560);
    fVar25 = *(float *)(iVar4 + 0x54c) - *(float *)(iVar4 + 0x550);
    fVar21 = (float)*(undefined8 *)(iVar4 + 0x558);
    fVar24 = (float)((ulonglong)*(undefined8 *)(iVar4 + 0x558) >> 0x20);
    if (*(byte *)(unaff_r4 + 4) == unaff_r6) {
      if (*(char *)(iVar4 + 0x42a) == '\0') {
        iVar15 = FUN_0c4401c2(in_stack_00000014,uVar17);
        if (iVar15 == 0) {
          *(undefined1 *)(iVar4 + 0x42a) = 1;
          goto LAB_0c466fac;
        }
LAB_0c4672ac:
        FUN_0c465e98(fVar25,fVar21,fVar24,fVar23);
      }
      else {
        *(undefined1 *)(iVar4 + 0x42a) = 0;
        uVar9 = *(int *)(iVar4 + 0x460) + uVar17 >> 1;
        fVar20 = *(float *)(iVar4 + 0x48c);
        fVar27 = *(float *)(iVar4 + 0x4b8);
        fVar28 = *(float *)(iVar4 + 0x510);
        iVar15 = FUN_0c4401c2(in_stack_00000014,uVar9);
        if (iVar15 == 0) {
          iVar4 = FUN_0c4401c2(in_stack_00000014,uVar17,uVar9);
          if (iVar4 == 0) {
            FUN_0c4665ee();
            fVar20 = fVar25 * extraout_s15;
            if ((fVar23 != fVar20 && fVar23 < fVar20 == (NAN(fVar23) || NAN(fVar20))) &&
               (fVar23 != 200.0 && fVar23 < 200.0 == NAN(fVar23))) goto LAB_0c466fac;
            iVar15 = unaff_r6 * 0x13c + unaff_r4;
            iVar4 = FUN_0c4401c2(*(undefined4 *)(iVar15 + 0x460),uVar17);
            if (iVar4 != 0) {
              fVar20 = *(float *)(iVar15 + 0x48c);
              iVar4 = func_0x0c401f18(fVar20,fVar25,1);
              if (iVar4 != 0) {
                *(undefined1 *)(iVar15 + 0x428) = 2;
                fVar29 = *(float *)(iVar15 + 0x510);
                fVar28 = *(float *)(iVar15 + 0x4e4);
                fVar27 = *(float *)(iVar15 + 0x4b8);
                goto LAB_0c46713e;
              }
            }
            *(undefined1 *)(unaff_r6 * 0x13c + unaff_r4 + 0x428) = 1;
            goto LAB_0c46715c;
          }
          goto LAB_0c4672ac;
        }
        FUN_0c465e98((fVar20 + fVar25) * 0.5,(fVar27 + fVar21) * 0.5,
                     (*(float *)(iVar4 + 0x4e4) + fVar24) * 0.5,(fVar28 + fVar23) * 0.5);
      }
      FUN_0c466604();
    }
    else if (*(char *)(iVar4 + 0x428) == '\0') {
      fVar20 = fVar25 * 0.5;
      if (((fVar23 == fVar20 || fVar23 < fVar20 != (NAN(fVar23) || NAN(fVar20))) ||
          (fVar23 == 200.0 || fVar23 < 200.0 != NAN(fVar23))) && (uVar17 < 0x33)) {
        iVar4 = unaff_r6 * 0x13c + unaff_r4;
        *(undefined1 *)(iVar4 + 0x428) = 1;
        *(undefined2 *)(iVar4 + 0x42a) = 0;
        goto LAB_0c46715c;
      }
    }
    else if (*(char *)(iVar4 + 0x42a) == '\0') {
      iVar4 = FUN_0c4401c2(in_stack_00000014,uVar17);
      if (((iVar4 == 0) || (iVar4 = func_0x0c401f18(in_stack_00000010,fVar25), iVar4 == 0)) ||
         ((fVar20 = fVar25 * 0.5,
          fVar23 != fVar20 && fVar23 < fVar20 == (NAN(fVar23) || NAN(fVar20)) &&
          (fVar23 != 200.0 && fVar23 < 200.0 == NAN(fVar23))))) {
        uVar7 = 1;
        iVar4 = unaff_r6 * 0x13c + unaff_r4;
      }
      else {
        FUN_0c465e98(fVar25,fVar21,fVar24,fVar23);
        iVar4 = unaff_r6 * 0x13c + unaff_r4;
        *(char *)(iVar4 + 0x428) = *(char *)(iVar4 + 0x428) + '\x01';
        uVar7 = 0;
      }
      *(undefined1 *)(iVar4 + 0x42a) = uVar7;
    }
    else {
      iVar19 = *(int *)(iVar4 + 0x460);
      *(undefined1 *)(iVar4 + 0x42a) = 0;
      fVar20 = *(float *)(iVar4 + 0x48c);
      fVar27 = *(float *)(iVar4 + 0x4b8);
      fVar29 = *(float *)(iVar4 + 0x510);
      iVar15 = FUN_0c4401c2(in_stack_00000014,iVar19 + uVar17 >> 1);
      fVar28 = *(float *)(iVar4 + 0x4e4);
      fVar26 = fVar25 * 0.5;
      if (iVar15 != 0) {
        fVar30 = (fVar20 + fVar25) * 0.5;
        iVar4 = func_0x0c401f18(in_stack_00000010,fVar30);
        if ((iVar4 != 0) &&
           ((fVar23 == fVar26 || fVar23 < fVar26 != (NAN(fVar23) || NAN(fVar26)) ||
            (fVar23 == 200.0 || fVar23 < 200.0 != NAN(fVar23))))) {
          iVar4 = unaff_r6 * 0x13c + unaff_r4;
          FUN_0c465e98(fVar30,(fVar27 + fVar21) * 0.5,(fVar28 + fVar24) * 0.5,
                       (fVar29 + fVar23) * 0.5);
          FUN_0c465e98();
          *(char *)(iVar4 + 0x428) = *(char *)(iVar4 + 0x428) + '\x02';
          goto LAB_0c466fac;
        }
      }
      iVar4 = FUN_0c4401c2(in_stack_00000014,uVar17);
      if (((iVar4 == 0) || (iVar4 = func_0x0c401f18(in_stack_00000010,fVar25), iVar4 == 0)) ||
         ((fVar23 != fVar26 && fVar23 < fVar26 == (NAN(fVar23) || NAN(fVar26)) &&
          (fVar23 != 200.0 && fVar23 < 200.0 == NAN(fVar23))))) {
        iVar4 = FUN_0c4401c2(iVar19,uVar17);
        if ((iVar4 == 0) || (iVar4 = func_0x0c401f18(fVar20,fVar25), iVar4 == 0)) {
          if ((fVar23 != fVar26 && fVar23 < fVar26 == (NAN(fVar23) || NAN(fVar26))) &&
             (fVar23 != 200.0 && fVar23 < 200.0 == NAN(fVar23))) goto LAB_0c46717a;
          iVar4 = unaff_r6 * 0x13c + unaff_r4;
          *(undefined1 *)(iVar4 + 0x428) = 1;
          *(undefined1 *)(iVar4 + 0x42b) = 0;
        }
        else {
          if ((fVar23 != fVar26 && fVar23 < fVar26 == (NAN(fVar23) || NAN(fVar26))) &&
             (fVar23 != 200.0 && fVar23 < 200.0 == NAN(fVar23))) {
LAB_0c46717a:
            iVar4 = unaff_r6 * 0x13c + unaff_r4;
            *(undefined1 *)(iVar4 + 0x428) = 0;
            *(undefined1 *)(iVar4 + 0x42b) = 0;
            goto LAB_0c466fac;
          }
          iVar4 = unaff_r6 * 0x13c + unaff_r4;
          *(undefined1 *)(iVar4 + 0x428) = 2;
          *(undefined1 *)(iVar4 + 0x42b) = 0;
LAB_0c46713e:
          FUN_0c465e98(fVar20,fVar27,fVar28,fVar29);
        }
LAB_0c46715c:
        FUN_0c465e98(fVar25,fVar21,fVar24,fVar23);
      }
      else {
        FUN_0c465e98(fVar25,fVar21,fVar24,fVar23);
        iVar4 = unaff_r6 * 0x13c + unaff_r4;
        if ((uint)(in_stack_00000014 * 3) >> 2 < *(uint *)(iVar4 + 0x460)) {
          cVar6 = *(char *)(iVar4 + 0x428) + '\x02';
        }
        else {
          cVar6 = *(char *)(iVar4 + 0x428) + '\x01';
        }
        *(char *)(iVar4 + 0x428) = cVar6;
      }
    }
LAB_0c466fac:
    iVar4 = unaff_r6 * 0x13c + unaff_r4;
    *(undefined1 *)(iVar4 + 0x436) = 1;
    *(uint *)(iVar4 + 0x460) = uVar17;
    *(float *)(iVar4 + 0x48c) = fVar25;
    *(float *)(iVar4 + 0x4e4) = fVar24;
    *(float *)(iVar4 + 0x510) = fVar23;
    *(float *)(iVar4 + 0x4b8) = fVar21;
  }
  if (*(char *)(unaff_r4 + 5) != '\0') {
    return;
  }
  if (*(byte *)(unaff_r6 * 0x13c + unaff_r4 + 0x428) < 3) {
    return;
  }
  uVar31 = *(undefined8 *)(unaff_r4 + 0x24);
  fVar25 = (float)uVar31;
  fVar23 = 1e+07;
  if ((int)((uint)(*(float *)(unaff_r4 + 0x24) < 1e+07) << 0x1f) < 0) {
    fVar23 = fVar25;
  }
  fVar24 = (float)((ulonglong)uVar31 >> 0x20);
  fVar20 = *(float *)(unaff_r4 + 0x2c);
  fVar21 = fVar23;
  if (fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) {
    fVar21 = fVar24;
  }
  uVar17 = (uint)(fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24)));
  if (fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) {
    uVar17 = 2;
    fVar21 = fVar20;
  }
  if (unaff_r6 == uVar17) {
    uVar9 = 0;
    pfVar5 = (float *)(unaff_r4 + 0x24);
    while ((uVar17 == (uVar9 & 0xff) || (-1 < (int)((uint)(*pfVar5 * 0.7 < fVar21) << 0x1f)))) {
      uVar9 = uVar9 + 1;
      pfVar5 = pfVar5 + 1;
      if (uVar9 == 3) {
        return;
      }
    }
  }
  bVar1 = *(byte *)(unaff_r4 + 2);
  if (bVar1 == 0) {
LAB_0c46738e:
    uVar7 = 1;
    *(char *)(unaff_r4 + 9) = (char)unaff_r6;
    goto LAB_0c467392;
  }
  bVar2 = *(byte *)(unaff_r4 + 9);
  uVar17 = (uint)bVar2;
  if (unaff_r6 != uVar17) {
    if (*(byte *)(uVar17 * 0x13c + unaff_r4 + 0x428) < 3) goto LAB_0c46738e;
    *(char *)(unaff_r4 + (uint)bVar1 + 9) = (char)unaff_r6;
    *(byte *)(unaff_r4 + 2) = bVar1 + 1;
  }
  if (*(byte *)(unaff_r4 + 2) < 2) {
    return;
  }
  bVar1 = *(byte *)(unaff_r4 + 10);
  uVar14 = (uint)bVar1;
  uVar10 = (uint)*(byte *)(uVar14 * 0x13c + unaff_r4 + 0x42b);
  uVar18 = 0;
  uVar9 = (uint)*(byte *)(unaff_r4 + uVar17 * 0x13c + 0x42b);
  pbVar13 = (byte *)(uVar17 * 0x13c + 0x42b + unaff_r4);
  for (uVar11 = 0; (uVar11 & 0xff) < uVar9; uVar11 = uVar11 + 1) {
    pbVar13 = pbVar13 + 1;
    uVar18 = uVar18 + *pbVar13;
  }
  uVar16 = 0;
  pbVar13 = (byte *)(uVar14 * 0x13c + unaff_r4 + 0x42b);
  for (uVar11 = 0; (uVar11 & 0xff) < uVar10; uVar11 = uVar11 + 1) {
    pbVar13 = pbVar13 + 1;
    uVar16 = uVar16 + *pbVar13;
  }
  gpu_memory_setup();
  gpu_memory_setup();
  iVar4 = FUN_0c4401c2(in_stack_00000018,in_stack_0000001c);
  if (iVar4 == 0) {
    iVar4 = FUN_0c4401c2(in_stack_00000018 >> 1,in_stack_0000001c);
    if (iVar4 == 0) {
      iVar4 = FUN_0c4401c2(in_stack_00000018,in_stack_0000001c >> 1);
      if (iVar4 == 0) goto LAB_0c46747a;
      *(undefined1 *)(unaff_r4 + 5) = 1;
      if ((uVar9 * 2 - 1 <= uVar18) &&
         ((0x14 < in_stack_00000018 || (-1 < (int)((uint)(in_stack_00000020 < 500.0) << 0x1f))))) {
        if (((int)((uint)((float)in_stack_00000018 * in_stack_00000020 < 20400.0) << 0x1f) < 0) &&
           ((int)((uint)(in_stack_00000020 + in_stack_00000024 < 1500.0) << 0x1f) < 0)) {
          uVar31 = func_0x0c486028(fVar25 + fVar24 + fVar20);
          uVar31 = func_0x0c4860d8((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0x9999999a,
                                   0x3fd99999);
          uVar32 = func_0x0c486028(*(undefined4 *)(unaff_r4 + uVar17 * 4 + 0x24));
          iVar4 = func_0x0c4865e4((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),(int)uVar32,
                                  (int)((ulonglong)uVar32 >> 0x20));
          if (iVar4 != 0) {
            if ((uVar17 == 2) &&
               (in_stack_00000020 != 500.0 && in_stack_00000020 < 500.0 == NAN(in_stack_00000020)))
            {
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
      if ((uVar16 < uVar10 * 2 - 1) ||
         ((in_stack_0000001c < 0x15 && ((int)((uint)(in_stack_00000024 < 500.0) << 0x1f) < 0))))
      goto LAB_0c46763a;
      if (((int)((uint)((float)in_stack_0000001c * in_stack_00000024 < 20400.0) << 0x1f) < 0) &&
         ((int)((uint)(in_stack_00000024 + in_stack_00000020 < 1500.0) << 0x1f) < 0)) {
        uVar31 = func_0x0c486028(fVar25 + fVar24 + fVar20);
        uVar31 = func_0x0c4860d8((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0x9999999a,0x3fd99999)
        ;
        uVar32 = func_0x0c486028(*(undefined4 *)(unaff_r4 + uVar14 * 4 + 0x24));
        iVar4 = func_0x0c4865e4((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),(int)uVar32,
                                (int)((ulonglong)uVar32 >> 0x20));
        if (iVar4 != 0) {
          if ((uVar14 == 2) &&
             (in_stack_00000024 != 500.0 && in_stack_00000024 < 500.0 == NAN(in_stack_00000024))) {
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
  else if ((((-1 < (int)((uint)(in_stack_00000020 < 500.0) << 0x1f)) ||
            (-1 < (int)((uint)(in_stack_00000024 < 500.0) << 0x1f))) || (0x14 < in_stack_00000018))
          || (0x14 < in_stack_0000001c)) {
    *(undefined1 *)(unaff_r4 + 5) = 1;
    if ((uVar17 == *(byte *)(unaff_r4 + 3)) ||
       ((uVar14 != *(byte *)(unaff_r4 + 3) &&
        (in_stack_00000020 != in_stack_00000024 &&
         in_stack_00000020 < in_stack_00000024 == (NAN(in_stack_00000020) || NAN(in_stack_00000024))
        )))) {
      *(byte *)(unaff_r4 + 4) = bVar2;
    }
    else {
      *(byte *)(unaff_r4 + 4) = bVar1;
    }
    goto LAB_0c467474;
  }
LAB_0c46747a:
  uVar7 = 0;
LAB_0c467392:
  *(undefined1 *)(unaff_r4 + 2) = uVar7;
  return;
}


