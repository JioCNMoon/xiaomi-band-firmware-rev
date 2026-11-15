//  @ 0xc466e98  (thumb)

void FUN_0c466e98(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  float *pfVar6;
  char cVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  byte *pbVar15;
  int unaff_r4;
  uint unaff_r6;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  float extraout_s15;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  
  gpu_memory_setup(param_1,param_2,&stack0x00000014,&stack0x00000010);
  iVar13 = in_stack_00000014;
  iVar17 = unaff_r6 * 0x13c + unaff_r4;
  *(undefined1 *)(iVar17 + 0x429) = 0;
  iVar22 = unaff_r6 * 0x28 + unaff_r4;
  uVar5 = *(undefined4 *)(iVar22 + 0x3b4);
  uVar9 = *(undefined4 *)(iVar22 + 0x3b8);
  uVar14 = *(undefined4 *)(iVar22 + 0x3bc);
  *(undefined4 *)(iVar17 + 0x53c) = *(undefined4 *)(iVar22 + 0x3b0);
  *(undefined4 *)(iVar17 + 0x540) = uVar5;
  *(undefined4 *)(iVar17 + 0x544) = uVar9;
  *(undefined4 *)(iVar17 + 0x548) = uVar14;
  uVar5 = *(undefined4 *)(iVar22 + 0x3c4);
  uVar9 = *(undefined4 *)(iVar22 + 0x3c8);
  uVar14 = *(undefined4 *)(iVar22 + 0x3cc);
  *(undefined4 *)(iVar17 + 0x54c) = *(undefined4 *)(iVar22 + 0x3c0);
  *(undefined4 *)(iVar17 + 0x550) = uVar5;
  *(undefined4 *)(iVar17 + 0x554) = uVar9;
  *(undefined4 *)(iVar17 + 0x558) = uVar14;
  uVar5 = *(undefined4 *)(iVar22 + 0x3d4);
  *(undefined4 *)(iVar17 + 0x55c) = *(undefined4 *)(iVar22 + 0x3d0);
  *(undefined4 *)(iVar17 + 0x560) = uVar5;
  iVar17 = unaff_r6 * 0x13c + unaff_r4;
  if (*(char *)(iVar17 + 0x429) == '\0') {
    uVar19 = *(int *)(iVar17 + 0x540) - *(int *)(iVar17 + 0x53c);
    fVar25 = *(float *)(iVar17 + 0x560);
    fVar26 = *(float *)(iVar17 + 0x54c) - *(float *)(iVar17 + 0x550);
    fVar24 = (float)*(undefined8 *)(iVar17 + 0x558);
    fVar27 = (float)((ulonglong)*(undefined8 *)(iVar17 + 0x558) >> 0x20);
    if (*(byte *)(unaff_r4 + 4) == unaff_r6) {
      if (*(char *)(iVar17 + 0x42a) == '\0') {
        iVar13 = FUN_0c4401c2(in_stack_00000014,uVar19);
        if (iVar13 == 0) {
          *(undefined1 *)(iVar17 + 0x42a) = 1;
          goto LAB_0c466fac;
        }
LAB_0c4672ac:
        FUN_0c465e98(fVar26,fVar24,fVar27,fVar25);
      }
      else {
        *(undefined1 *)(iVar17 + 0x42a) = 0;
        uVar10 = *(int *)(iVar17 + 0x460) + uVar19 >> 1;
        fVar23 = *(float *)(iVar17 + 0x48c);
        fVar29 = *(float *)(iVar17 + 0x4b8);
        fVar30 = *(float *)(iVar17 + 0x510);
        iVar22 = FUN_0c4401c2(in_stack_00000014,uVar10);
        if (iVar22 == 0) {
          iVar13 = FUN_0c4401c2(iVar13,uVar19,uVar10);
          if (iVar13 == 0) {
            FUN_0c4665ee();
            fVar23 = fVar26 * extraout_s15;
            if ((fVar25 != fVar23 && fVar25 < fVar23 == (NAN(fVar25) || NAN(fVar23))) &&
               (fVar25 != 200.0 && fVar25 < 200.0 == NAN(fVar25))) goto LAB_0c466fac;
            iVar17 = unaff_r6 * 0x13c + unaff_r4;
            iVar13 = FUN_0c4401c2(*(undefined4 *)(iVar17 + 0x460),uVar19);
            if (iVar13 != 0) {
              fVar23 = *(float *)(iVar17 + 0x48c);
              iVar13 = func_0x0c401f18(fVar23,fVar26,1);
              if (iVar13 != 0) {
                *(undefined1 *)(iVar17 + 0x428) = 2;
                fVar31 = *(float *)(iVar17 + 0x510);
                fVar30 = *(float *)(iVar17 + 0x4e4);
                fVar29 = *(float *)(iVar17 + 0x4b8);
                goto LAB_0c46713e;
              }
            }
            *(undefined1 *)(unaff_r6 * 0x13c + unaff_r4 + 0x428) = 1;
            goto LAB_0c46715c;
          }
          goto LAB_0c4672ac;
        }
        FUN_0c465e98((fVar23 + fVar26) * 0.5,(fVar29 + fVar24) * 0.5,
                     (*(float *)(iVar17 + 0x4e4) + fVar27) * 0.5,(fVar30 + fVar25) * 0.5);
      }
      FUN_0c466604();
    }
    else if (*(char *)(iVar17 + 0x428) == '\0') {
      fVar23 = fVar26 * 0.5;
      if (((fVar25 == fVar23 || fVar25 < fVar23 != (NAN(fVar25) || NAN(fVar23))) ||
          (fVar25 == 200.0 || fVar25 < 200.0 != NAN(fVar25))) && (uVar19 < 0x33)) {
        iVar13 = unaff_r6 * 0x13c + unaff_r4;
        *(undefined1 *)(iVar13 + 0x428) = 1;
        *(undefined2 *)(iVar13 + 0x42a) = 0;
        goto LAB_0c46715c;
      }
    }
    else if (*(char *)(iVar17 + 0x42a) == '\0') {
      iVar13 = FUN_0c4401c2(in_stack_00000014,uVar19);
      if (((iVar13 == 0) || (iVar13 = func_0x0c401f18(in_stack_00000010,fVar26), iVar13 == 0)) ||
         ((fVar23 = fVar26 * 0.5,
          fVar25 != fVar23 && fVar25 < fVar23 == (NAN(fVar25) || NAN(fVar23)) &&
          (fVar25 != 200.0 && fVar25 < 200.0 == NAN(fVar25))))) {
        uVar8 = 1;
        iVar13 = unaff_r6 * 0x13c + unaff_r4;
      }
      else {
        FUN_0c465e98(fVar26,fVar24,fVar27,fVar25);
        iVar13 = unaff_r6 * 0x13c + unaff_r4;
        *(char *)(iVar13 + 0x428) = *(char *)(iVar13 + 0x428) + '\x01';
        uVar8 = 0;
      }
      *(undefined1 *)(iVar13 + 0x42a) = uVar8;
    }
    else {
      iVar21 = *(int *)(iVar17 + 0x460);
      *(undefined1 *)(iVar17 + 0x42a) = 0;
      fVar23 = *(float *)(iVar17 + 0x48c);
      fVar29 = *(float *)(iVar17 + 0x4b8);
      fVar31 = *(float *)(iVar17 + 0x510);
      iVar22 = FUN_0c4401c2(in_stack_00000014,iVar21 + uVar19 >> 1);
      fVar30 = *(float *)(iVar17 + 0x4e4);
      fVar28 = fVar26 * 0.5;
      if (iVar22 != 0) {
        fVar32 = (fVar23 + fVar26) * 0.5;
        iVar17 = func_0x0c401f18(in_stack_00000010,fVar32);
        if ((iVar17 != 0) &&
           ((fVar25 == fVar28 || fVar25 < fVar28 != (NAN(fVar25) || NAN(fVar28)) ||
            (fVar25 == 200.0 || fVar25 < 200.0 != NAN(fVar25))))) {
          iVar13 = unaff_r6 * 0x13c + unaff_r4;
          FUN_0c465e98(fVar32,(fVar29 + fVar24) * 0.5,(fVar30 + fVar27) * 0.5,
                       (fVar31 + fVar25) * 0.5);
          FUN_0c465e98();
          *(char *)(iVar13 + 0x428) = *(char *)(iVar13 + 0x428) + '\x02';
          goto LAB_0c466fac;
        }
      }
      iVar17 = FUN_0c4401c2(iVar13,uVar19);
      if (((iVar17 == 0) || (iVar17 = func_0x0c401f18(in_stack_00000010,fVar26), iVar17 == 0)) ||
         ((fVar25 != fVar28 && fVar25 < fVar28 == (NAN(fVar25) || NAN(fVar28)) &&
          (fVar25 != 200.0 && fVar25 < 200.0 == NAN(fVar25))))) {
        iVar13 = FUN_0c4401c2(iVar21,uVar19);
        if ((iVar13 == 0) || (iVar13 = func_0x0c401f18(fVar23,fVar26), iVar13 == 0)) {
          if ((fVar25 != fVar28 && fVar25 < fVar28 == (NAN(fVar25) || NAN(fVar28))) &&
             (fVar25 != 200.0 && fVar25 < 200.0 == NAN(fVar25))) goto LAB_0c46717a;
          iVar13 = unaff_r6 * 0x13c + unaff_r4;
          *(undefined1 *)(iVar13 + 0x428) = 1;
          *(undefined1 *)(iVar13 + 0x42b) = 0;
        }
        else {
          if ((fVar25 != fVar28 && fVar25 < fVar28 == (NAN(fVar25) || NAN(fVar28))) &&
             (fVar25 != 200.0 && fVar25 < 200.0 == NAN(fVar25))) {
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
          FUN_0c465e98(fVar23,fVar29,fVar30,fVar31);
        }
LAB_0c46715c:
        FUN_0c465e98(fVar26,fVar24,fVar27,fVar25);
      }
      else {
        FUN_0c465e98(fVar26,fVar24,fVar27,fVar25);
        iVar17 = unaff_r6 * 0x13c + unaff_r4;
        if ((uint)(iVar13 * 3) >> 2 < *(uint *)(iVar17 + 0x460)) {
          cVar7 = *(char *)(iVar17 + 0x428) + '\x02';
        }
        else {
          cVar7 = *(char *)(iVar17 + 0x428) + '\x01';
        }
        *(char *)(iVar17 + 0x428) = cVar7;
      }
    }
LAB_0c466fac:
    iVar13 = unaff_r6 * 0x13c + unaff_r4;
    *(undefined1 *)(iVar13 + 0x436) = 1;
    *(uint *)(iVar13 + 0x460) = uVar19;
    *(float *)(iVar13 + 0x48c) = fVar26;
    *(float *)(iVar13 + 0x4e4) = fVar27;
    *(float *)(iVar13 + 0x510) = fVar25;
    *(float *)(iVar13 + 0x4b8) = fVar24;
  }
  if (*(char *)(unaff_r4 + 5) != '\0') {
    return;
  }
  if (*(byte *)(unaff_r6 * 0x13c + unaff_r4 + 0x428) < 3) {
    return;
  }
  uVar33 = *(undefined8 *)(unaff_r4 + 0x24);
  fVar26 = (float)uVar33;
  fVar25 = 1e+07;
  if ((int)((uint)(*(float *)(unaff_r4 + 0x24) < 1e+07) << 0x1f) < 0) {
    fVar25 = fVar26;
  }
  fVar27 = (float)((ulonglong)uVar33 >> 0x20);
  fVar23 = *(float *)(unaff_r4 + 0x2c);
  fVar24 = fVar25;
  if (fVar25 != fVar27 && fVar25 < fVar27 == (NAN(fVar25) || NAN(fVar27))) {
    fVar24 = fVar27;
  }
  uVar19 = (uint)(fVar25 != fVar27 && fVar25 < fVar27 == (NAN(fVar25) || NAN(fVar27)));
  if (fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) {
    uVar19 = 2;
    fVar24 = fVar23;
  }
  if (unaff_r6 == uVar19) {
    uVar10 = 0;
    pfVar6 = (float *)(unaff_r4 + 0x24);
    while ((uVar19 == (uVar10 & 0xff) || (-1 < (int)((uint)(*pfVar6 * 0.7 < fVar24) << 0x1f)))) {
      uVar10 = uVar10 + 1;
      pfVar6 = pfVar6 + 1;
      if (uVar10 == 3) {
        return;
      }
    }
  }
  bVar1 = *(byte *)(unaff_r4 + 2);
  if (bVar1 == 0) {
LAB_0c46738e:
    uVar8 = 1;
    *(char *)(unaff_r4 + 9) = (char)unaff_r6;
    goto LAB_0c467392;
  }
  bVar2 = *(byte *)(unaff_r4 + 9);
  uVar19 = (uint)bVar2;
  if (unaff_r6 != uVar19) {
    if (*(byte *)(uVar19 * 0x13c + unaff_r4 + 0x428) < 3) goto LAB_0c46738e;
    *(char *)(unaff_r4 + (uint)bVar1 + 9) = (char)unaff_r6;
    *(byte *)(unaff_r4 + 2) = bVar1 + 1;
  }
  if (*(byte *)(unaff_r4 + 2) < 2) {
    return;
  }
  bVar1 = *(byte *)(unaff_r4 + 10);
  uVar16 = (uint)bVar1;
  uVar11 = (uint)*(byte *)(uVar16 * 0x13c + unaff_r4 + 0x42b);
  uVar20 = 0;
  uVar10 = (uint)*(byte *)(unaff_r4 + uVar19 * 0x13c + 0x42b);
  pbVar15 = (byte *)(uVar19 * 0x13c + 0x42b + unaff_r4);
  for (uVar12 = 0; (uVar12 & 0xff) < uVar10; uVar12 = uVar12 + 1) {
    pbVar15 = pbVar15 + 1;
    uVar20 = uVar20 + *pbVar15;
  }
  uVar18 = 0;
  pbVar15 = (byte *)(uVar16 * 0x13c + unaff_r4 + 0x42b);
  for (uVar12 = 0; (uVar12 & 0xff) < uVar11; uVar12 = uVar12 + 1) {
    pbVar15 = pbVar15 + 1;
    uVar18 = uVar18 + *pbVar15;
  }
  gpu_memory_setup();
  gpu_memory_setup();
  uVar4 = in_stack_0000001c;
  uVar12 = in_stack_00000018;
  iVar13 = FUN_0c4401c2(in_stack_00000018,in_stack_0000001c);
  if (iVar13 == 0) {
    iVar13 = FUN_0c4401c2(uVar12 >> 1,uVar4);
    fVar25 = in_stack_00000024;
    if (iVar13 == 0) {
      iVar13 = FUN_0c4401c2(uVar12,uVar4 >> 1);
      fVar25 = in_stack_00000020;
      if (iVar13 == 0) goto LAB_0c46747a;
      *(undefined1 *)(unaff_r4 + 5) = 1;
      if ((uVar10 * 2 - 1 <= uVar20) &&
         ((0x14 < uVar12 || (-1 < (int)((uint)(in_stack_00000020 < 500.0) << 0x1f))))) {
        if (((int)((uint)((float)uVar12 * in_stack_00000020 < 20400.0) << 0x1f) < 0) &&
           ((int)((uint)(in_stack_00000020 + in_stack_00000024 < 1500.0) << 0x1f) < 0)) {
          uVar33 = func_0x0c486028(fVar26 + fVar27 + fVar23);
          uVar33 = func_0x0c4860d8((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0x9999999a,
                                   0x3fd99999);
          uVar34 = func_0x0c486028(*(undefined4 *)(unaff_r4 + uVar19 * 4 + 0x24));
          iVar13 = func_0x0c4865e4((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar34,
                                   (int)((ulonglong)uVar34 >> 0x20));
          if (iVar13 != 0) {
            if ((uVar19 == 2) && (fVar25 != 500.0 && fVar25 < 500.0 == NAN(fVar25))) {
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
      if ((uVar18 < uVar11 * 2 - 1) ||
         ((uVar4 < 0x15 && ((int)((uint)(in_stack_00000024 < 500.0) << 0x1f) < 0))))
      goto LAB_0c46763a;
      if (((int)((uint)((float)uVar4 * in_stack_00000024 < 20400.0) << 0x1f) < 0) &&
         ((int)((uint)(in_stack_00000024 + in_stack_00000020 < 1500.0) << 0x1f) < 0)) {
        uVar33 = func_0x0c486028(fVar26 + fVar27 + fVar23);
        uVar33 = func_0x0c4860d8((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0x9999999a,0x3fd99999)
        ;
        uVar34 = func_0x0c486028(*(undefined4 *)(unaff_r4 + uVar16 * 4 + 0x24));
        iVar13 = func_0x0c4865e4((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar34,
                                 (int)((ulonglong)uVar34 >> 0x20));
        if (iVar13 != 0) {
          if ((uVar16 == 2) && (fVar25 != 500.0 && fVar25 < 500.0 == NAN(fVar25))) {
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
            (-1 < (int)((uint)(in_stack_00000024 < 500.0) << 0x1f))) || (0x14 < uVar12)) ||
          (0x14 < uVar4)) {
    *(undefined1 *)(unaff_r4 + 5) = 1;
    if ((uVar19 == *(byte *)(unaff_r4 + 3)) ||
       ((uVar16 != *(byte *)(unaff_r4 + 3) &&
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
  uVar8 = 0;
LAB_0c467392:
  *(undefined1 *)(unaff_r4 + 2) = uVar8;
  return;
}


