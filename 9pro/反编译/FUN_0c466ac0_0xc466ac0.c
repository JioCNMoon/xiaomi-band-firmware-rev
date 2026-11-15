//  @ 0xc466ac0  (thumb)

void FUN_0c466ac0(void)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  char cVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 uVar14;
  undefined4 uVar15;
  byte *pbVar16;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  float fVar22;
  float extraout_s15;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  uint in_stack_00000008;
  int in_stack_0000000c;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  
  uVar32 = func_0x0c486028();
  uVar6 = (undefined4)((ulonglong)uVar32 >> 0x20);
  iVar4 = func_0x0c4865d0((int)uVar32,uVar6,0x9999999a,0x3fe19999);
  if ((((iVar4 == 0) ||
       (iVar4 = func_0x0c4865e4((int)uVar32,uVar6,0xcccccccd,0x3fdccccc), iVar4 == 0)) &&
      (iVar4 = FUN_0c4401c2(), iVar4 == 0)) &&
     ((iVar4 = FUN_0c4401c2(), iVar4 == 0 &&
      ((in_stack_0000000c != 0 || (iVar4 = FUN_0c4401c2(), iVar4 != 0)))))) {
    iVar4 = unaff_r4 + unaff_r6 * 0x13c;
    if ((*(char *)(iVar4 + 0x429) == '\0') || (unaff_r5 == 0)) {
LAB_0c466c88:
      uVar14 = 1;
    }
    else {
      iVar19 = *(int *)(iVar4 + 0x540) - *(int *)(iVar4 + 0x53c);
      fVar26 = *(float *)(iVar4 + 0x55c);
      fVar25 = *(float *)(iVar4 + 0x558);
      fVar24 = *(float *)(iVar4 + 0x54c) - *(float *)(iVar4 + 0x550);
      fVar23 = *(float *)(iVar4 + 0x560);
      if ((*(char *)(iVar4 + 0x42a) != '\0') &&
         ((*(byte *)(unaff_r4 + 4) != unaff_r6 && (unaff_r5 < 3)))) {
        *(undefined1 *)(iVar4 + 0x436) = 2;
        iVar19 = *(int *)(iVar4 + 0x460) + iVar19;
        *(int *)(iVar4 + 0x460) = iVar19;
        fVar22 = *(float *)(iVar4 + 0x510);
        if (fVar22 == 0.0 || fVar22 < 0.0 != NAN(fVar22)) {
          fVar22 = -fVar22;
        }
        fVar28 = fVar23;
        if (fVar23 == 0.0 || fVar23 < 0.0 != NAN(fVar23)) {
          fVar28 = -fVar23;
        }
        if (fVar22 != fVar28 && fVar22 < fVar28 == (NAN(fVar22) || NAN(fVar28))) {
          *(float *)(unaff_r6 * 0x13c + unaff_r4 + 0x510) = fVar23;
        }
        iVar4 = unaff_r6 * 0x13c + unaff_r4;
        fVar23 = (fVar25 + *(float *)(iVar4 + 0x4b8)) * 0.5;
        *(float *)(iVar4 + 0x4b8) = fVar23;
        fVar25 = (fVar26 + *(float *)(iVar4 + 0x4e4)) * 0.5;
        *(float *)(iVar4 + 0x4e4) = fVar25;
        if ((int)((uint)(*(float *)(iVar4 + 0x48c) < fVar24) << 0x1f) < 0) {
          *(float *)(iVar4 + 0x48c) = fVar24;
        }
        iVar4 = FUN_0c4401c2(in_stack_00000014,iVar19);
        if (iVar4 != 0) {
          iVar19 = unaff_r6 * 0x13c + unaff_r4;
          uVar6 = *(undefined4 *)(iVar19 + 0x48c);
          iVar4 = func_0x0c401f18(in_stack_00000010,uVar6);
          if (iVar4 != 0) {
            FUN_0c465e98(uVar6,fVar23,fVar25,*(undefined4 *)(iVar19 + 0x510));
            *(undefined1 *)(iVar19 + 0x42a) = 0;
            *(char *)(iVar19 + 0x428) = *(char *)(iVar19 + 0x428) + '\x01';
          }
        }
        goto LAB_0c466c88;
      }
      iVar4 = FUN_0c4401c2(in_stack_00000014,iVar19 + (in_stack_00000008 >> 1));
      if (iVar4 == 0) {
        if (unaff_r5 == 1) {
          iVar4 = unaff_r6 * 0x13c + unaff_r4;
          *(undefined1 *)(iVar4 + 0x42c) = 2;
          *(int *)(iVar4 + 0x438) = *(int *)(iVar4 + 0x438) + iVar19;
          if ((int)((uint)(*(float *)(iVar4 + 0x464) < fVar24) << 0x1f) < 0) {
            *(float *)(iVar4 + 0x464) = fVar24;
          }
          gpu_memory_setup();
        }
        else if (unaff_r5 == 2) {
          FUN_0c4664da();
          iVar4 = unaff_r6 * 0x28 + unaff_r4;
          iVar19 = unaff_r6 * 0x13c + unaff_r4;
          uVar6 = *(undefined4 *)(iVar19 + 0x540);
          uVar10 = *(undefined4 *)(iVar19 + 0x544);
          uVar15 = *(undefined4 *)(iVar19 + 0x548);
          *(undefined4 *)(iVar4 + 0x3b0) = *(undefined4 *)(iVar19 + 0x53c);
          *(undefined4 *)(iVar4 + 0x3b4) = uVar6;
          *(undefined4 *)(iVar4 + 0x3b8) = uVar10;
          *(undefined4 *)(iVar4 + 0x3bc) = uVar15;
          uVar6 = *(undefined4 *)(iVar19 + 0x550);
          uVar10 = *(undefined4 *)(iVar19 + 0x554);
          uVar15 = *(undefined4 *)(iVar19 + 0x558);
          *(undefined4 *)(iVar4 + 0x3c0) = *(undefined4 *)(iVar19 + 0x54c);
          *(undefined4 *)(iVar4 + 0x3c4) = uVar6;
          *(undefined4 *)(iVar4 + 0x3c8) = uVar10;
          *(undefined4 *)(iVar4 + 0x3cc) = uVar15;
          uVar6 = *(undefined4 *)(iVar19 + 0x560);
          *(undefined4 *)(iVar4 + 0x3d0) = *(undefined4 *)(iVar19 + 0x55c);
          *(undefined4 *)(iVar4 + 0x3d4) = uVar6;
          uVar14 = 2;
          goto LAB_0c466c8c;
        }
        goto LAB_0c466c88;
      }
      FUN_0c4664da();
      iVar4 = unaff_r6 * 0x28 + unaff_r4;
      iVar19 = unaff_r6 * 0x13c + unaff_r4;
      uVar6 = *(undefined4 *)(iVar19 + 0x540);
      uVar10 = *(undefined4 *)(iVar19 + 0x544);
      uVar15 = *(undefined4 *)(iVar19 + 0x548);
      *(undefined4 *)(iVar4 + 0x3b0) = *(undefined4 *)(iVar19 + 0x53c);
      *(undefined4 *)(iVar4 + 0x3b4) = uVar6;
      *(undefined4 *)(iVar4 + 0x3b8) = uVar10;
      *(undefined4 *)(iVar4 + 0x3bc) = uVar15;
      uVar6 = *(undefined4 *)(iVar19 + 0x550);
      uVar10 = *(undefined4 *)(iVar19 + 0x554);
      uVar15 = *(undefined4 *)(iVar19 + 0x558);
      *(undefined4 *)(iVar4 + 0x3c0) = *(undefined4 *)(iVar19 + 0x54c);
      *(undefined4 *)(iVar4 + 0x3c4) = uVar6;
      *(undefined4 *)(iVar4 + 0x3c8) = uVar10;
      *(undefined4 *)(iVar4 + 0x3cc) = uVar15;
      uVar6 = *(undefined4 *)(iVar19 + 0x560);
      uVar14 = 2;
      *(undefined4 *)(iVar4 + 0x3d0) = *(undefined4 *)(iVar19 + 0x55c);
      *(undefined4 *)(iVar4 + 0x3d4) = uVar6;
    }
LAB_0c466c8c:
    iVar4 = unaff_r6 * 0x13c + unaff_r4;
    *(undefined1 *)(iVar4 + 0x429) = 0;
LAB_0c466c38:
    iVar19 = unaff_r6 * 0x28 + unaff_r4;
    uVar6 = *(undefined4 *)(iVar19 + 0x3b4);
    uVar10 = *(undefined4 *)(iVar19 + 0x3b8);
    uVar15 = *(undefined4 *)(iVar19 + 0x3bc);
    *(undefined4 *)(iVar4 + 0x53c) = *(undefined4 *)(iVar19 + 0x3b0);
    *(undefined4 *)(iVar4 + 0x540) = uVar6;
    *(undefined4 *)(iVar4 + 0x544) = uVar10;
    *(undefined4 *)(iVar4 + 0x548) = uVar15;
    uVar6 = *(undefined4 *)(iVar19 + 0x3c4);
    uVar10 = *(undefined4 *)(iVar19 + 0x3c8);
    uVar15 = *(undefined4 *)(iVar19 + 0x3cc);
    *(undefined4 *)(iVar4 + 0x54c) = *(undefined4 *)(iVar19 + 0x3c0);
    *(undefined4 *)(iVar4 + 0x550) = uVar6;
    *(undefined4 *)(iVar4 + 0x554) = uVar10;
    *(undefined4 *)(iVar4 + 0x558) = uVar15;
    uVar6 = *(undefined4 *)(iVar19 + 0x3d4);
    *(undefined4 *)(iVar4 + 0x55c) = *(undefined4 *)(iVar19 + 0x3d0);
    *(undefined4 *)(iVar4 + 0x560) = uVar6;
  }
  else {
    iVar4 = unaff_r4 + unaff_r6 * 0x13c;
    if (*(char *)(iVar4 + 0x429) == '\0') {
      iVar19 = *(int *)(iVar4 + 0x460);
      if (((*(byte *)(unaff_r4 + 4) != unaff_r6) || (*(char *)(iVar4 + 0x42a) == '\0')) ||
         ((iVar5 = FUN_0c4401c2(iVar19 + in_stack_00000008,in_stack_00000014), iVar5 == 0 ||
          (iVar19 = FUN_0c4401c2(in_stack_00000008,iVar19), iVar19 == 0)))) {
        uVar14 = 1;
        iVar4 = unaff_r6 * 0x13c + unaff_r4;
        *(undefined1 *)(iVar4 + 0x429) = 1;
        goto LAB_0c466c38;
      }
      *(undefined1 *)(iVar4 + 0x42a) = 0;
      FUN_0c4664da();
      uVar14 = 1;
    }
    else {
      *(undefined1 *)(iVar4 + 0x429) = 0;
      FUN_0c4664da();
      uVar14 = 2;
    }
  }
  iVar4 = unaff_r6 * 0x13c + unaff_r4;
  if (*(char *)(iVar4 + 0x429) == '\0') {
    uVar20 = *(int *)(iVar4 + 0x540) - *(int *)(iVar4 + 0x53c);
    fVar23 = *(float *)(iVar4 + 0x560);
    fVar24 = *(float *)(iVar4 + 0x54c) - *(float *)(iVar4 + 0x550);
    fVar25 = (float)*(undefined8 *)(iVar4 + 0x558);
    fVar26 = (float)((ulonglong)*(undefined8 *)(iVar4 + 0x558) >> 0x20);
    if (*(byte *)(unaff_r4 + 4) == unaff_r6) {
      if (*(char *)(iVar4 + 0x42a) == '\0') {
        iVar19 = FUN_0c4401c2(in_stack_00000014,uVar20);
        if (iVar19 == 0) {
          *(undefined1 *)(iVar4 + 0x42a) = 1;
          goto LAB_0c466fac;
        }
LAB_0c4672ac:
        FUN_0c465e98(fVar24,fVar25,fVar26,fVar23);
      }
      else {
        *(undefined1 *)(iVar4 + 0x42a) = 0;
        uVar11 = *(int *)(iVar4 + 0x460) + uVar20 >> 1;
        fVar22 = *(float *)(iVar4 + 0x48c);
        fVar28 = *(float *)(iVar4 + 0x4b8);
        fVar29 = *(float *)(iVar4 + 0x510);
        iVar19 = FUN_0c4401c2(in_stack_00000014,uVar11);
        if (iVar19 == 0) {
          iVar4 = FUN_0c4401c2(in_stack_00000014,uVar20,uVar11);
          if (iVar4 == 0) {
            FUN_0c4665ee();
            fVar22 = fVar24 * extraout_s15;
            if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) &&
               (fVar23 != 200.0 && fVar23 < 200.0 == NAN(fVar23))) goto LAB_0c466fac;
            iVar19 = unaff_r6 * 0x13c + unaff_r4;
            iVar4 = FUN_0c4401c2(*(undefined4 *)(iVar19 + 0x460),uVar20);
            if (iVar4 != 0) {
              fVar22 = *(float *)(iVar19 + 0x48c);
              iVar4 = func_0x0c401f18(fVar22,fVar24,1);
              if (iVar4 != 0) {
                *(undefined1 *)(iVar19 + 0x428) = 2;
                fVar30 = *(float *)(iVar19 + 0x510);
                fVar29 = *(float *)(iVar19 + 0x4e4);
                fVar28 = *(float *)(iVar19 + 0x4b8);
                goto LAB_0c46713e;
              }
            }
            *(undefined1 *)(unaff_r6 * 0x13c + unaff_r4 + 0x428) = 1;
            goto LAB_0c46715c;
          }
          goto LAB_0c4672ac;
        }
        FUN_0c465e98((fVar22 + fVar24) * 0.5,(fVar28 + fVar25) * 0.5,
                     (*(float *)(iVar4 + 0x4e4) + fVar26) * 0.5,(fVar29 + fVar23) * 0.5);
      }
      FUN_0c466604();
    }
    else if (*(char *)(iVar4 + 0x428) == '\0') {
      fVar22 = fVar24 * 0.5;
      if (((fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) ||
          (fVar23 == 200.0 || fVar23 < 200.0 != NAN(fVar23))) && (uVar20 < 0x33)) {
        iVar4 = unaff_r6 * 0x13c + unaff_r4;
        *(undefined1 *)(iVar4 + 0x428) = 1;
        *(undefined2 *)(iVar4 + 0x42a) = 0;
        goto LAB_0c46715c;
      }
    }
    else if (*(char *)(iVar4 + 0x42a) == '\0') {
      iVar4 = FUN_0c4401c2(in_stack_00000014,uVar20);
      if (((iVar4 == 0) || (iVar4 = func_0x0c401f18(in_stack_00000010,fVar24), iVar4 == 0)) ||
         ((fVar22 = fVar24 * 0.5,
          fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22)) &&
          (fVar23 != 200.0 && fVar23 < 200.0 == NAN(fVar23))))) {
        uVar9 = 1;
        iVar4 = unaff_r6 * 0x13c + unaff_r4;
      }
      else {
        FUN_0c465e98(fVar24,fVar25,fVar26,fVar23);
        iVar4 = unaff_r6 * 0x13c + unaff_r4;
        *(char *)(iVar4 + 0x428) = *(char *)(iVar4 + 0x428) + '\x01';
        uVar9 = 0;
      }
      *(undefined1 *)(iVar4 + 0x42a) = uVar9;
    }
    else {
      iVar5 = *(int *)(iVar4 + 0x460);
      *(undefined1 *)(iVar4 + 0x42a) = 0;
      fVar22 = *(float *)(iVar4 + 0x48c);
      fVar28 = *(float *)(iVar4 + 0x4b8);
      fVar30 = *(float *)(iVar4 + 0x510);
      iVar19 = FUN_0c4401c2(in_stack_00000014,iVar5 + uVar20 >> 1);
      fVar29 = *(float *)(iVar4 + 0x4e4);
      fVar27 = fVar24 * 0.5;
      if (iVar19 != 0) {
        fVar31 = (fVar22 + fVar24) * 0.5;
        iVar4 = func_0x0c401f18(in_stack_00000010,fVar31);
        if ((iVar4 != 0) &&
           ((fVar23 == fVar27 || fVar23 < fVar27 != (NAN(fVar23) || NAN(fVar27)) ||
            (fVar23 == 200.0 || fVar23 < 200.0 != NAN(fVar23))))) {
          iVar4 = unaff_r6 * 0x13c + unaff_r4;
          FUN_0c465e98(fVar31,(fVar28 + fVar25) * 0.5,(fVar29 + fVar26) * 0.5,
                       (fVar30 + fVar23) * 0.5);
          FUN_0c465e98();
          *(char *)(iVar4 + 0x428) = *(char *)(iVar4 + 0x428) + '\x02';
          goto LAB_0c466fac;
        }
      }
      iVar4 = FUN_0c4401c2(in_stack_00000014,uVar20);
      if (((iVar4 == 0) || (iVar4 = func_0x0c401f18(in_stack_00000010,fVar24), iVar4 == 0)) ||
         ((fVar23 != fVar27 && fVar23 < fVar27 == (NAN(fVar23) || NAN(fVar27)) &&
          (fVar23 != 200.0 && fVar23 < 200.0 == NAN(fVar23))))) {
        iVar4 = FUN_0c4401c2(iVar5,uVar20);
        if ((iVar4 == 0) || (iVar4 = func_0x0c401f18(fVar22,fVar24), iVar4 == 0)) {
          if ((fVar23 != fVar27 && fVar23 < fVar27 == (NAN(fVar23) || NAN(fVar27))) &&
             (fVar23 != 200.0 && fVar23 < 200.0 == NAN(fVar23))) goto LAB_0c46717a;
          iVar4 = unaff_r6 * 0x13c + unaff_r4;
          *(undefined1 *)(iVar4 + 0x428) = 1;
          *(undefined1 *)(iVar4 + 0x42b) = 0;
        }
        else {
          if ((fVar23 != fVar27 && fVar23 < fVar27 == (NAN(fVar23) || NAN(fVar27))) &&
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
          FUN_0c465e98(fVar22,fVar28,fVar29,fVar30);
        }
LAB_0c46715c:
        FUN_0c465e98(fVar24,fVar25,fVar26,fVar23);
      }
      else {
        FUN_0c465e98(fVar24,fVar25,fVar26,fVar23);
        iVar4 = unaff_r6 * 0x13c + unaff_r4;
        if ((uint)(in_stack_00000014 * 3) >> 2 < *(uint *)(iVar4 + 0x460)) {
          cVar8 = *(char *)(iVar4 + 0x428) + '\x02';
        }
        else {
          cVar8 = *(char *)(iVar4 + 0x428) + '\x01';
        }
        *(char *)(iVar4 + 0x428) = cVar8;
      }
    }
LAB_0c466fac:
    iVar4 = unaff_r6 * 0x13c + unaff_r4;
    *(undefined1 *)(iVar4 + 0x436) = uVar14;
    *(uint *)(iVar4 + 0x460) = uVar20;
    *(float *)(iVar4 + 0x48c) = fVar24;
    *(float *)(iVar4 + 0x4e4) = fVar26;
    *(float *)(iVar4 + 0x510) = fVar23;
    *(float *)(iVar4 + 0x4b8) = fVar25;
  }
  if (*(char *)(unaff_r4 + 5) != '\0') {
    return;
  }
  if (*(byte *)(unaff_r6 * 0x13c + unaff_r4 + 0x428) < 3) {
    return;
  }
  uVar32 = *(undefined8 *)(unaff_r4 + 0x24);
  fVar24 = (float)uVar32;
  fVar23 = 1e+07;
  if ((int)((uint)(*(float *)(unaff_r4 + 0x24) < 1e+07) << 0x1f) < 0) {
    fVar23 = fVar24;
  }
  fVar26 = (float)((ulonglong)uVar32 >> 0x20);
  fVar22 = *(float *)(unaff_r4 + 0x2c);
  fVar25 = fVar23;
  if (fVar23 != fVar26 && fVar23 < fVar26 == (NAN(fVar23) || NAN(fVar26))) {
    fVar25 = fVar26;
  }
  uVar20 = (uint)(fVar23 != fVar26 && fVar23 < fVar26 == (NAN(fVar23) || NAN(fVar26)));
  if (fVar25 != fVar22 && fVar25 < fVar22 == (NAN(fVar25) || NAN(fVar22))) {
    uVar20 = 2;
    fVar25 = fVar22;
  }
  if (unaff_r6 == uVar20) {
    uVar11 = 0;
    pfVar7 = (float *)(unaff_r4 + 0x24);
    while ((uVar20 == (uVar11 & 0xff) || (-1 < (int)((uint)(*pfVar7 * 0.7 < fVar25) << 0x1f)))) {
      uVar11 = uVar11 + 1;
      pfVar7 = pfVar7 + 1;
      if (uVar11 == 3) {
        return;
      }
    }
  }
  bVar1 = *(byte *)(unaff_r4 + 2);
  if (bVar1 == 0) {
LAB_0c46738e:
    uVar14 = 1;
    *(char *)(unaff_r4 + 9) = (char)unaff_r6;
    goto LAB_0c467392;
  }
  bVar2 = *(byte *)(unaff_r4 + 9);
  uVar20 = (uint)bVar2;
  if (unaff_r6 != uVar20) {
    if (*(byte *)(uVar20 * 0x13c + unaff_r4 + 0x428) < 3) goto LAB_0c46738e;
    *(char *)(unaff_r4 + (uint)bVar1 + 9) = (char)unaff_r6;
    *(byte *)(unaff_r4 + 2) = bVar1 + 1;
  }
  if (*(byte *)(unaff_r4 + 2) < 2) {
    return;
  }
  bVar1 = *(byte *)(unaff_r4 + 10);
  uVar17 = (uint)bVar1;
  uVar12 = (uint)*(byte *)(uVar17 * 0x13c + unaff_r4 + 0x42b);
  uVar21 = 0;
  uVar11 = (uint)*(byte *)(unaff_r4 + uVar20 * 0x13c + 0x42b);
  pbVar16 = (byte *)(uVar20 * 0x13c + 0x42b + unaff_r4);
  for (uVar13 = 0; (uVar13 & 0xff) < uVar11; uVar13 = uVar13 + 1) {
    pbVar16 = pbVar16 + 1;
    uVar21 = uVar21 + *pbVar16;
  }
  uVar18 = 0;
  pbVar16 = (byte *)(uVar17 * 0x13c + unaff_r4 + 0x42b);
  for (uVar13 = 0; (uVar13 & 0xff) < uVar12; uVar13 = uVar13 + 1) {
    pbVar16 = pbVar16 + 1;
    uVar18 = uVar18 + *pbVar16;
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
      if ((uVar11 * 2 - 1 <= uVar21) &&
         ((0x14 < in_stack_00000018 || (-1 < (int)((uint)(in_stack_00000020 < 500.0) << 0x1f))))) {
        if (((int)((uint)((float)in_stack_00000018 * in_stack_00000020 < 20400.0) << 0x1f) < 0) &&
           ((int)((uint)(in_stack_00000020 + in_stack_00000024 < 1500.0) << 0x1f) < 0)) {
          uVar32 = func_0x0c486028(fVar24 + fVar26 + fVar22);
          uVar32 = func_0x0c4860d8((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),0x9999999a,
                                   0x3fd99999);
          uVar33 = func_0x0c486028(*(undefined4 *)(unaff_r4 + uVar20 * 4 + 0x24));
          iVar4 = func_0x0c4865e4((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar33,
                                  (int)((ulonglong)uVar33 >> 0x20));
          if (iVar4 != 0) {
            if ((uVar20 == 2) &&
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
      if ((uVar18 < uVar12 * 2 - 1) ||
         ((in_stack_0000001c < 0x15 && ((int)((uint)(in_stack_00000024 < 500.0) << 0x1f) < 0))))
      goto LAB_0c46763a;
      if (((int)((uint)((float)in_stack_0000001c * in_stack_00000024 < 20400.0) << 0x1f) < 0) &&
         ((int)((uint)(in_stack_00000024 + in_stack_00000020 < 1500.0) << 0x1f) < 0)) {
        uVar32 = func_0x0c486028(fVar24 + fVar26 + fVar22);
        uVar32 = func_0x0c4860d8((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),0x9999999a,0x3fd99999)
        ;
        uVar33 = func_0x0c486028(*(undefined4 *)(unaff_r4 + uVar17 * 4 + 0x24));
        iVar4 = func_0x0c4865e4((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar33,
                                (int)((ulonglong)uVar33 >> 0x20));
        if (iVar4 != 0) {
          if ((uVar17 == 2) &&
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
    if ((uVar20 == *(byte *)(unaff_r4 + 3)) ||
       ((uVar17 != *(byte *)(unaff_r4 + 3) &&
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
  uVar14 = 0;
LAB_0c467392:
  *(undefined1 *)(unaff_r4 + 2) = uVar14;
  return;
}


