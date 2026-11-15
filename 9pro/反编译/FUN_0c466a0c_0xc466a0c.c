//  @ 0xc466a0c  (thumb)

void FUN_0c466a0c(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,uint param_7,undefined4 param_8,undefined4 param_9,int param_10,
                 uint param_11,uint param_12,float param_13,float param_14)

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
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  byte *pbVar18;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint unaff_r9;
  uint uVar22;
  uint uVar23;
  int in_lr;
  float fVar24;
  float fVar25;
  float extraout_s15;
  undefined8 unaff_d8;
  float fVar26;
  float fVar27;
  float unaff_s18;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  
  iVar15 = in_lr * (param_4 - param_1);
  iVar16 = in_lr * (unaff_r6 + 2 + ((unaff_r6 + 2) / param_3) * -3);
  iVar20 = in_lr * unaff_r6 + unaff_r4 + 0x3b0;
  if (unaff_r9 < 0x15) {
    uVar23 = unaff_r9 >> 1;
    iVar16 = *(int *)(param_2 + iVar16 + 4) - *(int *)(param_2 + iVar16);
    iVar15 = FUN_0c4401c2(uVar23,*(int *)(param_2 + iVar15 + 4) - *(int *)(param_2 + iVar15));
    if ((iVar15 != 0) && (iVar4 = FUN_0c4401c2(uVar23,iVar16), iVar4 != 0)) goto LAB_0c466c76;
    if ((10 < unaff_r9) &&
       ((fVar24 = (float)unaff_d8 - unaff_s18, 1024.0 < fVar24 &&
        (17000.0 < (float)(longlong)(int)unaff_r9 * fVar24)))) {
      fVar24 = fVar24 * 0.5;
      fVar26 = (float)((ulonglong)unaff_d8 >> 0x20);
      if ((fVar26 == fVar24 || fVar26 < fVar24 != (NAN(fVar26) || NAN(fVar24))) ||
         (fVar26 == 200.0 || fVar26 < 200.0 != NAN(fVar26))) {
        uVar34 = func_0x0c486028();
        uVar6 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar4 = func_0x0c4865d0((int)uVar34,uVar6,0x9999999a,0x3fe19999);
        if ((((iVar4 == 0) ||
             (iVar4 = func_0x0c4865e4((int)uVar34,uVar6,0xcccccccd,0x3fdccccc), iVar4 == 0)) &&
            (iVar4 = FUN_0c4401c2(), iVar4 == 0)) &&
           ((iVar4 = FUN_0c4401c2(), iVar4 == 0 &&
            ((iVar15 != 0 || (iVar15 = FUN_0c4401c2(uVar23,iVar16), iVar15 != 0))))))
        goto LAB_0c466c76;
      }
    }
    iVar15 = unaff_r6 * 0x13c;
    iVar16 = unaff_r4 + iVar15;
    if (*(char *)(iVar16 + 0x429) == '\0') {
      iVar4 = *(int *)(iVar16 + 0x460);
      if ((((*(byte *)(unaff_r4 + 4) == unaff_r6) && (*(char *)(iVar16 + 0x42a) != '\0')) &&
          (iVar5 = FUN_0c4401c2(iVar4 + param_7,param_10), iVar5 != 0)) &&
         (iVar4 = FUN_0c4401c2(param_7,iVar4), iVar4 != 0)) {
        *(undefined1 *)(iVar16 + 0x42a) = 0;
        FUN_0c4664da(iVar20,iVar15 + 0x53c + unaff_r4);
        uVar14 = 1;
        goto LAB_0c466b70;
      }
      uVar14 = 1;
      iVar15 = unaff_r6 * 0x13c + unaff_r4;
      *(undefined1 *)(iVar15 + 0x429) = 1;
      goto LAB_0c466c38;
    }
    *(undefined1 *)(iVar16 + 0x429) = 0;
    FUN_0c4664da(iVar20,iVar15 + 0x53c + unaff_r4);
    uVar14 = 2;
  }
  else {
LAB_0c466c76:
    iVar15 = unaff_r4 + unaff_r6 * 0x13c;
    if ((*(char *)(iVar15 + 0x429) == '\0') || (unaff_r5 == 0)) {
LAB_0c466c88:
      uVar14 = 1;
    }
    else {
      iVar16 = *(int *)(iVar15 + 0x540) - *(int *)(iVar15 + 0x53c);
      fVar28 = *(float *)(iVar15 + 0x55c);
      fVar27 = *(float *)(iVar15 + 0x558);
      fVar26 = *(float *)(iVar15 + 0x54c) - *(float *)(iVar15 + 0x550);
      fVar24 = *(float *)(iVar15 + 0x560);
      iVar4 = unaff_r6 * 0x13c + 0x53c + unaff_r4;
      if (((*(char *)(iVar15 + 0x42a) != '\0') && (*(byte *)(unaff_r4 + 4) != unaff_r6)) &&
         (unaff_r5 < 3)) {
        *(undefined1 *)(iVar15 + 0x436) = 2;
        iVar16 = *(int *)(iVar15 + 0x460) + iVar16;
        *(int *)(iVar15 + 0x460) = iVar16;
        fVar25 = *(float *)(iVar15 + 0x510);
        if (fVar25 == 0.0 || fVar25 < 0.0 != NAN(fVar25)) {
          fVar25 = -fVar25;
        }
        fVar30 = fVar24;
        if (fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) {
          fVar30 = -fVar24;
        }
        if (fVar25 != fVar30 && fVar25 < fVar30 == (NAN(fVar25) || NAN(fVar30))) {
          *(float *)(unaff_r6 * 0x13c + unaff_r4 + 0x510) = fVar24;
        }
        iVar15 = unaff_r6 * 0x13c + unaff_r4;
        fVar24 = (fVar27 + *(float *)(iVar15 + 0x4b8)) * 0.5;
        *(float *)(iVar15 + 0x4b8) = fVar24;
        fVar27 = (fVar28 + *(float *)(iVar15 + 0x4e4)) * 0.5;
        *(float *)(iVar15 + 0x4e4) = fVar27;
        if ((int)((uint)(*(float *)(iVar15 + 0x48c) < fVar26) << 0x1f) < 0) {
          *(float *)(iVar15 + 0x48c) = fVar26;
        }
        iVar15 = FUN_0c4401c2(param_10,iVar16);
        if (iVar15 != 0) {
          iVar16 = unaff_r6 * 0x13c + unaff_r4;
          uVar6 = *(undefined4 *)(iVar16 + 0x48c);
          iVar15 = func_0x0c401f18(param_9,uVar6);
          if (iVar15 != 0) {
            FUN_0c465e98(uVar6,fVar24,fVar27,*(undefined4 *)(iVar16 + 0x510));
            *(undefined1 *)(iVar16 + 0x42a) = 0;
            *(char *)(iVar16 + 0x428) = *(char *)(iVar16 + 0x428) + '\x01';
          }
        }
        goto LAB_0c466c88;
      }
      iVar15 = FUN_0c4401c2(param_10,iVar16 + (param_7 >> 1));
      if (iVar15 == 0) {
        if (unaff_r5 == 1) {
          iVar15 = unaff_r6 * 0x13c + unaff_r4;
          *(undefined1 *)(iVar15 + 0x42c) = 2;
          *(int *)(iVar15 + 0x438) = *(int *)(iVar15 + 0x438) + iVar16;
          if ((int)((uint)(*(float *)(iVar15 + 0x464) < fVar26) << 0x1f) < 0) {
            *(float *)(iVar15 + 0x464) = fVar26;
          }
          gpu_memory_setup();
        }
        else if (unaff_r5 == 2) {
          FUN_0c4664da(iVar20,iVar4);
          iVar15 = unaff_r6 * 0x28 + unaff_r4;
          iVar16 = unaff_r6 * 0x13c + unaff_r4;
          uVar6 = *(undefined4 *)(iVar16 + 0x540);
          uVar10 = *(undefined4 *)(iVar16 + 0x544);
          uVar17 = *(undefined4 *)(iVar16 + 0x548);
          *(undefined4 *)(iVar15 + 0x3b0) = *(undefined4 *)(iVar16 + 0x53c);
          *(undefined4 *)(iVar15 + 0x3b4) = uVar6;
          *(undefined4 *)(iVar15 + 0x3b8) = uVar10;
          *(undefined4 *)(iVar15 + 0x3bc) = uVar17;
          uVar6 = *(undefined4 *)(iVar16 + 0x550);
          uVar10 = *(undefined4 *)(iVar16 + 0x554);
          uVar17 = *(undefined4 *)(iVar16 + 0x558);
          *(undefined4 *)(iVar15 + 0x3c0) = *(undefined4 *)(iVar16 + 0x54c);
          *(undefined4 *)(iVar15 + 0x3c4) = uVar6;
          *(undefined4 *)(iVar15 + 0x3c8) = uVar10;
          *(undefined4 *)(iVar15 + 0x3cc) = uVar17;
          uVar6 = *(undefined4 *)(iVar16 + 0x560);
          *(undefined4 *)(iVar15 + 0x3d0) = *(undefined4 *)(iVar16 + 0x55c);
          *(undefined4 *)(iVar15 + 0x3d4) = uVar6;
          uVar14 = 2;
          goto LAB_0c466c8c;
        }
        goto LAB_0c466c88;
      }
      FUN_0c4664da(iVar20,iVar4);
      iVar15 = unaff_r6 * 0x28 + unaff_r4;
      iVar16 = unaff_r6 * 0x13c + unaff_r4;
      uVar6 = *(undefined4 *)(iVar16 + 0x540);
      uVar10 = *(undefined4 *)(iVar16 + 0x544);
      uVar17 = *(undefined4 *)(iVar16 + 0x548);
      *(undefined4 *)(iVar15 + 0x3b0) = *(undefined4 *)(iVar16 + 0x53c);
      *(undefined4 *)(iVar15 + 0x3b4) = uVar6;
      *(undefined4 *)(iVar15 + 0x3b8) = uVar10;
      *(undefined4 *)(iVar15 + 0x3bc) = uVar17;
      uVar6 = *(undefined4 *)(iVar16 + 0x550);
      uVar10 = *(undefined4 *)(iVar16 + 0x554);
      uVar17 = *(undefined4 *)(iVar16 + 0x558);
      *(undefined4 *)(iVar15 + 0x3c0) = *(undefined4 *)(iVar16 + 0x54c);
      *(undefined4 *)(iVar15 + 0x3c4) = uVar6;
      *(undefined4 *)(iVar15 + 0x3c8) = uVar10;
      *(undefined4 *)(iVar15 + 0x3cc) = uVar17;
      uVar6 = *(undefined4 *)(iVar16 + 0x560);
      uVar14 = 2;
      *(undefined4 *)(iVar15 + 0x3d0) = *(undefined4 *)(iVar16 + 0x55c);
      *(undefined4 *)(iVar15 + 0x3d4) = uVar6;
    }
LAB_0c466c8c:
    iVar15 = unaff_r6 * 0x13c + unaff_r4;
    *(undefined1 *)(iVar15 + 0x429) = 0;
LAB_0c466c38:
    iVar16 = unaff_r6 * 0x28 + unaff_r4;
    uVar6 = *(undefined4 *)(iVar16 + 0x3b4);
    uVar10 = *(undefined4 *)(iVar16 + 0x3b8);
    uVar17 = *(undefined4 *)(iVar16 + 0x3bc);
    *(undefined4 *)(iVar15 + 0x53c) = *(undefined4 *)(iVar16 + 0x3b0);
    *(undefined4 *)(iVar15 + 0x540) = uVar6;
    *(undefined4 *)(iVar15 + 0x544) = uVar10;
    *(undefined4 *)(iVar15 + 0x548) = uVar17;
    uVar6 = *(undefined4 *)(iVar16 + 0x3c4);
    uVar10 = *(undefined4 *)(iVar16 + 0x3c8);
    uVar17 = *(undefined4 *)(iVar16 + 0x3cc);
    *(undefined4 *)(iVar15 + 0x54c) = *(undefined4 *)(iVar16 + 0x3c0);
    *(undefined4 *)(iVar15 + 0x550) = uVar6;
    *(undefined4 *)(iVar15 + 0x554) = uVar10;
    *(undefined4 *)(iVar15 + 0x558) = uVar17;
    uVar6 = *(undefined4 *)(iVar16 + 0x3d4);
    *(undefined4 *)(iVar15 + 0x55c) = *(undefined4 *)(iVar16 + 0x3d0);
    *(undefined4 *)(iVar15 + 0x560) = uVar6;
  }
LAB_0c466b70:
  iVar15 = unaff_r6 * 0x13c + unaff_r4;
  if (*(char *)(iVar15 + 0x429) == '\0') {
    uVar23 = *(int *)(iVar15 + 0x540) - *(int *)(iVar15 + 0x53c);
    fVar24 = *(float *)(iVar15 + 0x560);
    fVar26 = *(float *)(iVar15 + 0x54c) - *(float *)(iVar15 + 0x550);
    fVar27 = (float)*(undefined8 *)(iVar15 + 0x558);
    fVar28 = (float)((ulonglong)*(undefined8 *)(iVar15 + 0x558) >> 0x20);
    if (*(byte *)(unaff_r4 + 4) == unaff_r6) {
      if (*(char *)(iVar15 + 0x42a) == '\0') {
        iVar16 = FUN_0c4401c2(param_10,uVar23);
        if (iVar16 == 0) {
          *(undefined1 *)(iVar15 + 0x42a) = 1;
          goto LAB_0c466fac;
        }
LAB_0c4672ac:
        FUN_0c465e98(fVar26,fVar27,fVar28,fVar24);
      }
      else {
        *(undefined1 *)(iVar15 + 0x42a) = 0;
        uVar11 = *(int *)(iVar15 + 0x460) + uVar23 >> 1;
        fVar25 = *(float *)(iVar15 + 0x48c);
        fVar30 = *(float *)(iVar15 + 0x4b8);
        fVar31 = *(float *)(iVar15 + 0x510);
        iVar16 = FUN_0c4401c2(param_10,uVar11);
        if (iVar16 == 0) {
          iVar15 = FUN_0c4401c2(param_10,uVar23,uVar11);
          if (iVar15 == 0) {
            FUN_0c4665ee();
            fVar25 = fVar26 * extraout_s15;
            if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) &&
               (fVar24 != 200.0 && fVar24 < 200.0 == NAN(fVar24))) goto LAB_0c466fac;
            iVar16 = unaff_r6 * 0x13c + unaff_r4;
            iVar15 = FUN_0c4401c2(*(undefined4 *)(iVar16 + 0x460),uVar23);
            if (iVar15 != 0) {
              fVar25 = *(float *)(iVar16 + 0x48c);
              iVar15 = func_0x0c401f18(fVar25,fVar26,1);
              if (iVar15 != 0) {
                *(undefined1 *)(iVar16 + 0x428) = 2;
                fVar32 = *(float *)(iVar16 + 0x510);
                fVar31 = *(float *)(iVar16 + 0x4e4);
                fVar30 = *(float *)(iVar16 + 0x4b8);
                goto LAB_0c46713e;
              }
            }
            *(undefined1 *)(unaff_r6 * 0x13c + unaff_r4 + 0x428) = 1;
            goto LAB_0c46715c;
          }
          goto LAB_0c4672ac;
        }
        FUN_0c465e98((fVar25 + fVar26) * 0.5,(fVar30 + fVar27) * 0.5,
                     (*(float *)(iVar15 + 0x4e4) + fVar28) * 0.5,(fVar31 + fVar24) * 0.5);
      }
      FUN_0c466604();
    }
    else if (*(char *)(iVar15 + 0x428) == '\0') {
      fVar25 = fVar26 * 0.5;
      if (((fVar24 == fVar25 || fVar24 < fVar25 != (NAN(fVar24) || NAN(fVar25))) ||
          (fVar24 == 200.0 || fVar24 < 200.0 != NAN(fVar24))) && (uVar23 < 0x33)) {
        iVar15 = unaff_r6 * 0x13c + unaff_r4;
        *(undefined1 *)(iVar15 + 0x428) = 1;
        *(undefined2 *)(iVar15 + 0x42a) = 0;
        goto LAB_0c46715c;
      }
    }
    else if (*(char *)(iVar15 + 0x42a) == '\0') {
      iVar15 = FUN_0c4401c2(param_10,uVar23);
      if (((iVar15 == 0) || (iVar15 = func_0x0c401f18(param_9,fVar26), iVar15 == 0)) ||
         ((fVar25 = fVar26 * 0.5,
          fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25)) &&
          (fVar24 != 200.0 && fVar24 < 200.0 == NAN(fVar24))))) {
        uVar9 = 1;
        iVar15 = unaff_r6 * 0x13c + unaff_r4;
      }
      else {
        FUN_0c465e98(fVar26,fVar27,fVar28,fVar24);
        iVar15 = unaff_r6 * 0x13c + unaff_r4;
        *(char *)(iVar15 + 0x428) = *(char *)(iVar15 + 0x428) + '\x01';
        uVar9 = 0;
      }
      *(undefined1 *)(iVar15 + 0x42a) = uVar9;
    }
    else {
      iVar20 = *(int *)(iVar15 + 0x460);
      *(undefined1 *)(iVar15 + 0x42a) = 0;
      fVar25 = *(float *)(iVar15 + 0x48c);
      fVar30 = *(float *)(iVar15 + 0x4b8);
      fVar32 = *(float *)(iVar15 + 0x510);
      iVar16 = FUN_0c4401c2(param_10,iVar20 + uVar23 >> 1);
      fVar31 = *(float *)(iVar15 + 0x4e4);
      fVar29 = fVar26 * 0.5;
      if (iVar16 != 0) {
        fVar33 = (fVar25 + fVar26) * 0.5;
        iVar15 = func_0x0c401f18(param_9,fVar33);
        if ((iVar15 != 0) &&
           ((fVar24 == fVar29 || fVar24 < fVar29 != (NAN(fVar24) || NAN(fVar29)) ||
            (fVar24 == 200.0 || fVar24 < 200.0 != NAN(fVar24))))) {
          iVar15 = unaff_r6 * 0x13c + unaff_r4;
          FUN_0c465e98(fVar33,(fVar30 + fVar27) * 0.5,(fVar31 + fVar28) * 0.5,
                       (fVar32 + fVar24) * 0.5);
          FUN_0c465e98();
          *(char *)(iVar15 + 0x428) = *(char *)(iVar15 + 0x428) + '\x02';
          goto LAB_0c466fac;
        }
      }
      iVar15 = FUN_0c4401c2(param_10,uVar23);
      if (((iVar15 == 0) || (iVar15 = func_0x0c401f18(param_9,fVar26), iVar15 == 0)) ||
         ((fVar24 != fVar29 && fVar24 < fVar29 == (NAN(fVar24) || NAN(fVar29)) &&
          (fVar24 != 200.0 && fVar24 < 200.0 == NAN(fVar24))))) {
        iVar15 = FUN_0c4401c2(iVar20,uVar23);
        if ((iVar15 == 0) || (iVar15 = func_0x0c401f18(fVar25,fVar26), iVar15 == 0)) {
          if ((fVar24 != fVar29 && fVar24 < fVar29 == (NAN(fVar24) || NAN(fVar29))) &&
             (fVar24 != 200.0 && fVar24 < 200.0 == NAN(fVar24))) goto LAB_0c46717a;
          iVar15 = unaff_r6 * 0x13c + unaff_r4;
          *(undefined1 *)(iVar15 + 0x428) = 1;
          *(undefined1 *)(iVar15 + 0x42b) = 0;
        }
        else {
          if ((fVar24 != fVar29 && fVar24 < fVar29 == (NAN(fVar24) || NAN(fVar29))) &&
             (fVar24 != 200.0 && fVar24 < 200.0 == NAN(fVar24))) {
LAB_0c46717a:
            iVar15 = unaff_r6 * 0x13c + unaff_r4;
            *(undefined1 *)(iVar15 + 0x428) = 0;
            *(undefined1 *)(iVar15 + 0x42b) = 0;
            goto LAB_0c466fac;
          }
          iVar15 = unaff_r6 * 0x13c + unaff_r4;
          *(undefined1 *)(iVar15 + 0x428) = 2;
          *(undefined1 *)(iVar15 + 0x42b) = 0;
LAB_0c46713e:
          FUN_0c465e98(fVar25,fVar30,fVar31,fVar32);
        }
LAB_0c46715c:
        FUN_0c465e98(fVar26,fVar27,fVar28,fVar24);
      }
      else {
        FUN_0c465e98(fVar26,fVar27,fVar28,fVar24);
        iVar15 = unaff_r6 * 0x13c + unaff_r4;
        if ((uint)(param_10 * 3) >> 2 < *(uint *)(iVar15 + 0x460)) {
          cVar8 = *(char *)(iVar15 + 0x428) + '\x02';
        }
        else {
          cVar8 = *(char *)(iVar15 + 0x428) + '\x01';
        }
        *(char *)(iVar15 + 0x428) = cVar8;
      }
    }
LAB_0c466fac:
    iVar15 = unaff_r6 * 0x13c + unaff_r4;
    *(undefined1 *)(iVar15 + 0x436) = uVar14;
    *(uint *)(iVar15 + 0x460) = uVar23;
    *(float *)(iVar15 + 0x48c) = fVar26;
    *(float *)(iVar15 + 0x4e4) = fVar28;
    *(float *)(iVar15 + 0x510) = fVar24;
    *(float *)(iVar15 + 0x4b8) = fVar27;
  }
  if (*(char *)(unaff_r4 + 5) != '\0') {
    return;
  }
  if (*(byte *)(unaff_r6 * 0x13c + unaff_r4 + 0x428) < 3) {
    return;
  }
  uVar34 = *(undefined8 *)(unaff_r4 + 0x24);
  fVar26 = (float)uVar34;
  fVar24 = 1e+07;
  if ((int)((uint)(*(float *)(unaff_r4 + 0x24) < 1e+07) << 0x1f) < 0) {
    fVar24 = fVar26;
  }
  fVar28 = (float)((ulonglong)uVar34 >> 0x20);
  fVar25 = *(float *)(unaff_r4 + 0x2c);
  fVar27 = fVar24;
  if (fVar24 != fVar28 && fVar24 < fVar28 == (NAN(fVar24) || NAN(fVar28))) {
    fVar27 = fVar28;
  }
  uVar23 = (uint)(fVar24 != fVar28 && fVar24 < fVar28 == (NAN(fVar24) || NAN(fVar28)));
  if (fVar27 != fVar25 && fVar27 < fVar25 == (NAN(fVar27) || NAN(fVar25))) {
    uVar23 = 2;
    fVar27 = fVar25;
  }
  if (unaff_r6 == uVar23) {
    uVar11 = 0;
    pfVar7 = (float *)(unaff_r4 + 0x24);
    while ((uVar23 == (uVar11 & 0xff) || (-1 < (int)((uint)(*pfVar7 * 0.7 < fVar27) << 0x1f)))) {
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
  uVar23 = (uint)bVar2;
  if (unaff_r6 != uVar23) {
    if (*(byte *)(uVar23 * 0x13c + unaff_r4 + 0x428) < 3) goto LAB_0c46738e;
    *(char *)(unaff_r4 + (uint)bVar1 + 9) = (char)unaff_r6;
    *(byte *)(unaff_r4 + 2) = bVar1 + 1;
  }
  if (*(byte *)(unaff_r4 + 2) < 2) {
    return;
  }
  bVar1 = *(byte *)(unaff_r4 + 10);
  uVar19 = (uint)bVar1;
  uVar12 = (uint)*(byte *)(uVar19 * 0x13c + unaff_r4 + 0x42b);
  uVar22 = 0;
  uVar11 = (uint)*(byte *)(unaff_r4 + uVar23 * 0x13c + 0x42b);
  pbVar18 = (byte *)(uVar23 * 0x13c + 0x42b + unaff_r4);
  for (uVar13 = 0; (uVar13 & 0xff) < uVar11; uVar13 = uVar13 + 1) {
    pbVar18 = pbVar18 + 1;
    uVar22 = uVar22 + *pbVar18;
  }
  uVar21 = 0;
  pbVar18 = (byte *)(uVar19 * 0x13c + unaff_r4 + 0x42b);
  for (uVar13 = 0; (uVar13 & 0xff) < uVar12; uVar13 = uVar13 + 1) {
    pbVar18 = pbVar18 + 1;
    uVar21 = uVar21 + *pbVar18;
  }
  gpu_memory_setup();
  gpu_memory_setup();
  iVar15 = FUN_0c4401c2(param_11,param_12);
  if (iVar15 == 0) {
    iVar15 = FUN_0c4401c2(param_11 >> 1,param_12);
    if (iVar15 == 0) {
      iVar15 = FUN_0c4401c2(param_11,param_12 >> 1);
      if (iVar15 == 0) goto LAB_0c46747a;
      *(undefined1 *)(unaff_r4 + 5) = 1;
      if ((uVar11 * 2 - 1 <= uVar22) &&
         ((0x14 < param_11 || (-1 < (int)((uint)(param_13 < 500.0) << 0x1f))))) {
        if (((int)((uint)((float)param_11 * param_13 < 20400.0) << 0x1f) < 0) &&
           ((int)((uint)(param_13 + param_14 < 1500.0) << 0x1f) < 0)) {
          uVar34 = func_0x0c486028(fVar26 + fVar28 + fVar25);
          uVar34 = func_0x0c4860d8((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),0x9999999a,
                                   0x3fd99999);
          uVar35 = func_0x0c486028(*(undefined4 *)(unaff_r4 + uVar23 * 4 + 0x24));
          iVar15 = func_0x0c4865e4((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar35,
                                   (int)((ulonglong)uVar35 >> 0x20));
          if (iVar15 != 0) {
            if ((uVar23 == 2) && (param_13 != 500.0 && param_13 < 500.0 == NAN(param_13))) {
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
      if ((uVar21 < uVar12 * 2 - 1) ||
         ((param_12 < 0x15 && ((int)((uint)(param_14 < 500.0) << 0x1f) < 0)))) goto LAB_0c46763a;
      if (((int)((uint)((float)param_12 * param_14 < 20400.0) << 0x1f) < 0) &&
         ((int)((uint)(param_14 + param_13 < 1500.0) << 0x1f) < 0)) {
        uVar34 = func_0x0c486028(fVar26 + fVar28 + fVar25);
        uVar34 = func_0x0c4860d8((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),0x9999999a,0x3fd99999)
        ;
        uVar35 = func_0x0c486028(*(undefined4 *)(unaff_r4 + uVar19 * 4 + 0x24));
        iVar15 = func_0x0c4865e4((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar35,
                                 (int)((ulonglong)uVar35 >> 0x20));
        if (iVar15 != 0) {
          if ((uVar19 == 2) && (param_14 != 500.0 && param_14 < 500.0 == NAN(param_14))) {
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
    if ((uVar23 == *(byte *)(unaff_r4 + 3)) ||
       ((uVar19 != *(byte *)(unaff_r4 + 3) &&
        (param_13 != param_14 && param_13 < param_14 == (NAN(param_13) || NAN(param_14)))))) {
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


