//  @ 0xc4669a0  (thumb)

void FUN_0c4669a0(int param_1,uint param_2)

{
  byte bVar1;
  short sVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  char cVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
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
  float fVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined4 uStack_70;
  int iStack_6c;
  uint uStack_68;
  uint uStack_64;
  float fStack_60;
  float afStack_5c [2];
  
  uStack_70 = 0;
  iStack_6c = 0;
  bVar3 = *(byte *)(param_2 * 0x13c + param_1 + 0x428);
  gpu_memory_setup(param_1,param_2,&iStack_6c,&uStack_70);
  iVar12 = param_2 * 0x28 + param_1;
  iVar6 = param_1 + 0x3b0;
  uVar13 = *(int *)(iVar12 + 0x3b4) - *(int *)(iVar12 + 0x3b0);
  iVar12 = iVar6 + param_2 * 0x28;
  uVar23 = *(undefined4 *)(iVar12 + 0x20);
  uVar19 = *(int *)(iVar12 + 4) - *(int *)(iVar6 + param_2 * 0x28);
  fVar25 = *(float *)(iVar12 + 0x10);
  fVar27 = *(float *)(iVar12 + 0x14);
  fVar26 = *(float *)(iVar12 + 0x24);
  iVar12 = ((param_2 + 1) % 3) * 0x28;
  iVar14 = ((param_2 + 2) % 3) * 0x28;
  iVar16 = param_2 * 0x28 + param_1 + 0x3b0;
  if (uVar19 < 0x15) {
    uVar22 = *(int *)(iVar6 + iVar12 + 4) - *(int *)(iVar6 + iVar12);
    uVar21 = uVar19 >> 1;
    uVar17 = *(int *)(iVar6 + iVar14 + 4) - *(int *)(iVar6 + iVar14);
    iVar6 = FUN_0c4401c2(uVar21,uVar22);
    if ((iVar6 != 0) && (iVar12 = FUN_0c4401c2(uVar21,uVar17), iVar12 != 0)) goto LAB_0c466c76;
    if (((10 < uVar19) &&
        ((fVar25 = fVar25 - fVar27, 1024.0 < fVar25 &&
         (17000.0 < (float)(longlong)(int)uVar19 * fVar25)))) &&
       ((fVar25 = fVar25 * 0.5, fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))
        || (fVar26 == 200.0 || fVar26 < 200.0 != NAN(fVar26))))) {
      uVar34 = func_0x0c486028(uVar23);
      uVar23 = (undefined4)((ulonglong)uVar34 >> 0x20);
      iVar12 = func_0x0c4865d0((int)uVar34,uVar23,0x9999999a,0x3fe19999);
      if ((((iVar12 == 0) ||
           (iVar12 = func_0x0c4865e4((int)uVar34,uVar23,0xcccccccd,0x3fdccccc), iVar12 == 0)) &&
          (iVar12 = FUN_0c4401c2(uVar19,uVar22 >> 1), iVar12 == 0)) &&
         ((iVar12 = FUN_0c4401c2(uVar19,uVar17 >> 1), iVar12 == 0 &&
          ((iVar6 != 0 || (iVar6 = FUN_0c4401c2(uVar21,uVar17), iVar6 != 0)))))) goto LAB_0c466c76;
    }
    iVar6 = param_2 * 0x13c;
    iVar12 = param_1 + iVar6;
    if (*(char *)(iVar12 + 0x429) == '\0') {
      iVar14 = *(int *)(iVar12 + 0x460);
      if ((((*(byte *)(param_1 + 4) == param_2) && (*(char *)(iVar12 + 0x42a) != '\0')) &&
          (iVar4 = FUN_0c4401c2(iVar14 + uVar13,iStack_6c), iVar4 != 0)) &&
         (iVar14 = FUN_0c4401c2(uVar13,iVar14), iVar14 != 0)) {
        *(undefined1 *)(iVar12 + 0x42a) = 0;
        FUN_0c4664da(iVar16,iVar6 + 0x53c + param_1);
        uVar11 = 1;
        goto LAB_0c466b70;
      }
      uVar11 = 1;
      iVar6 = param_2 * 0x13c + param_1;
      *(undefined1 *)(iVar6 + 0x429) = 1;
      goto LAB_0c466c38;
    }
    *(undefined1 *)(iVar12 + 0x429) = 0;
    FUN_0c4664da(iVar16,iVar6 + 0x53c + param_1);
    uVar11 = 2;
  }
  else {
LAB_0c466c76:
    iVar6 = param_1 + param_2 * 0x13c;
    if ((*(char *)(iVar6 + 0x429) == '\0') || (bVar3 == 0)) {
LAB_0c466c88:
      uVar11 = 1;
    }
    else {
      iVar12 = *(int *)(iVar6 + 0x540) - *(int *)(iVar6 + 0x53c);
      fVar28 = *(float *)(iVar6 + 0x55c);
      fVar27 = *(float *)(iVar6 + 0x558);
      fVar26 = *(float *)(iVar6 + 0x54c) - *(float *)(iVar6 + 0x550);
      fVar25 = *(float *)(iVar6 + 0x560);
      iVar14 = param_2 * 0x13c + 0x53c + param_1;
      if (((*(char *)(iVar6 + 0x42a) != '\0') && (*(byte *)(param_1 + 4) != param_2)) && (bVar3 < 3)
         ) {
        *(undefined1 *)(iVar6 + 0x436) = 2;
        iVar12 = *(int *)(iVar6 + 0x460) + iVar12;
        *(int *)(iVar6 + 0x460) = iVar12;
        fVar24 = *(float *)(iVar6 + 0x510);
        if (fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) {
          fVar24 = -fVar24;
        }
        fVar30 = fVar25;
        if (fVar25 == 0.0 || fVar25 < 0.0 != NAN(fVar25)) {
          fVar30 = -fVar25;
        }
        if (fVar24 != fVar30 && fVar24 < fVar30 == (NAN(fVar24) || NAN(fVar30))) {
          *(float *)(param_2 * 0x13c + param_1 + 0x510) = fVar25;
        }
        iVar6 = param_2 * 0x13c + param_1;
        fVar25 = (fVar27 + *(float *)(iVar6 + 0x4b8)) * 0.5;
        *(float *)(iVar6 + 0x4b8) = fVar25;
        fVar27 = (fVar28 + *(float *)(iVar6 + 0x4e4)) * 0.5;
        *(float *)(iVar6 + 0x4e4) = fVar27;
        if ((int)((uint)(*(float *)(iVar6 + 0x48c) < fVar26) << 0x1f) < 0) {
          *(float *)(iVar6 + 0x48c) = fVar26;
        }
        iVar6 = FUN_0c4401c2(iStack_6c,iVar12);
        if (iVar6 != 0) {
          iVar14 = param_2 * 0x13c + param_1;
          uVar23 = *(undefined4 *)(iVar14 + 0x48c);
          iVar6 = func_0x0c401f18(uStack_70,uVar23,bVar3);
          if (iVar6 != 0) {
            FUN_0c465e98(uVar23,fVar25,fVar27,*(undefined4 *)(iVar14 + 0x510),param_1,param_2,iVar12
                         ,2);
            *(undefined1 *)(iVar14 + 0x42a) = 0;
            *(char *)(iVar14 + 0x428) = *(char *)(iVar14 + 0x428) + '\x01';
          }
        }
        goto LAB_0c466c88;
      }
      iVar6 = FUN_0c4401c2(iStack_6c,iVar12 + (uVar13 >> 1));
      if (iVar6 == 0) {
        if (bVar3 == 1) {
          iVar6 = param_2 * 0x13c + param_1;
          *(undefined1 *)(iVar6 + 0x42c) = 2;
          *(int *)(iVar6 + 0x438) = *(int *)(iVar6 + 0x438) + iVar12;
          if ((int)((uint)(*(float *)(iVar6 + 0x464) < fVar26) << 0x1f) < 0) {
            *(float *)(iVar6 + 0x464) = fVar26;
          }
          gpu_memory_setup(param_1,param_2,&iStack_6c,&uStack_70);
        }
        else if (bVar3 == 2) {
          FUN_0c4664da(iVar16,iVar14);
          iVar6 = param_2 * 0x28 + param_1;
          iVar12 = param_2 * 0x13c + param_1;
          uVar23 = *(undefined4 *)(iVar12 + 0x540);
          uVar5 = *(undefined4 *)(iVar12 + 0x544);
          uVar10 = *(undefined4 *)(iVar12 + 0x548);
          *(undefined4 *)(iVar6 + 0x3b0) = *(undefined4 *)(iVar12 + 0x53c);
          *(undefined4 *)(iVar6 + 0x3b4) = uVar23;
          *(undefined4 *)(iVar6 + 0x3b8) = uVar5;
          *(undefined4 *)(iVar6 + 0x3bc) = uVar10;
          uVar23 = *(undefined4 *)(iVar12 + 0x550);
          uVar5 = *(undefined4 *)(iVar12 + 0x554);
          uVar10 = *(undefined4 *)(iVar12 + 0x558);
          *(undefined4 *)(iVar6 + 0x3c0) = *(undefined4 *)(iVar12 + 0x54c);
          *(undefined4 *)(iVar6 + 0x3c4) = uVar23;
          *(undefined4 *)(iVar6 + 0x3c8) = uVar5;
          *(undefined4 *)(iVar6 + 0x3cc) = uVar10;
          uVar23 = *(undefined4 *)(iVar12 + 0x560);
          *(undefined4 *)(iVar6 + 0x3d0) = *(undefined4 *)(iVar12 + 0x55c);
          *(undefined4 *)(iVar6 + 0x3d4) = uVar23;
          uVar11 = 2;
          goto LAB_0c466c8c;
        }
        goto LAB_0c466c88;
      }
      FUN_0c4664da(iVar16,iVar14);
      iVar6 = param_2 * 0x28 + param_1;
      iVar12 = param_2 * 0x13c + param_1;
      uVar23 = *(undefined4 *)(iVar12 + 0x540);
      uVar5 = *(undefined4 *)(iVar12 + 0x544);
      uVar10 = *(undefined4 *)(iVar12 + 0x548);
      *(undefined4 *)(iVar6 + 0x3b0) = *(undefined4 *)(iVar12 + 0x53c);
      *(undefined4 *)(iVar6 + 0x3b4) = uVar23;
      *(undefined4 *)(iVar6 + 0x3b8) = uVar5;
      *(undefined4 *)(iVar6 + 0x3bc) = uVar10;
      uVar23 = *(undefined4 *)(iVar12 + 0x550);
      uVar5 = *(undefined4 *)(iVar12 + 0x554);
      uVar10 = *(undefined4 *)(iVar12 + 0x558);
      *(undefined4 *)(iVar6 + 0x3c0) = *(undefined4 *)(iVar12 + 0x54c);
      *(undefined4 *)(iVar6 + 0x3c4) = uVar23;
      *(undefined4 *)(iVar6 + 0x3c8) = uVar5;
      *(undefined4 *)(iVar6 + 0x3cc) = uVar10;
      uVar23 = *(undefined4 *)(iVar12 + 0x560);
      uVar11 = 2;
      *(undefined4 *)(iVar6 + 0x3d0) = *(undefined4 *)(iVar12 + 0x55c);
      *(undefined4 *)(iVar6 + 0x3d4) = uVar23;
    }
LAB_0c466c8c:
    iVar6 = param_2 * 0x13c + param_1;
    *(undefined1 *)(iVar6 + 0x429) = 0;
LAB_0c466c38:
    iVar12 = param_2 * 0x28 + param_1;
    uVar23 = *(undefined4 *)(iVar12 + 0x3b4);
    uVar5 = *(undefined4 *)(iVar12 + 0x3b8);
    uVar10 = *(undefined4 *)(iVar12 + 0x3bc);
    *(undefined4 *)(iVar6 + 0x53c) = *(undefined4 *)(iVar12 + 0x3b0);
    *(undefined4 *)(iVar6 + 0x540) = uVar23;
    *(undefined4 *)(iVar6 + 0x544) = uVar5;
    *(undefined4 *)(iVar6 + 0x548) = uVar10;
    uVar23 = *(undefined4 *)(iVar12 + 0x3c4);
    uVar5 = *(undefined4 *)(iVar12 + 0x3c8);
    uVar10 = *(undefined4 *)(iVar12 + 0x3cc);
    *(undefined4 *)(iVar6 + 0x54c) = *(undefined4 *)(iVar12 + 0x3c0);
    *(undefined4 *)(iVar6 + 0x550) = uVar23;
    *(undefined4 *)(iVar6 + 0x554) = uVar5;
    *(undefined4 *)(iVar6 + 0x558) = uVar10;
    uVar23 = *(undefined4 *)(iVar12 + 0x3d4);
    *(undefined4 *)(iVar6 + 0x55c) = *(undefined4 *)(iVar12 + 0x3d0);
    *(undefined4 *)(iVar6 + 0x560) = uVar23;
  }
LAB_0c466b70:
  iVar6 = iStack_6c;
  iVar12 = param_2 * 0x13c + param_1;
  if (*(char *)(iVar12 + 0x429) == '\0') {
    uVar23 = *(undefined4 *)(param_1 + 0x10);
    uVar13 = *(int *)(iVar12 + 0x540) - *(int *)(iVar12 + 0x53c);
    fVar25 = *(float *)(iVar12 + 0x560);
    fVar26 = *(float *)(iVar12 + 0x54c) - *(float *)(iVar12 + 0x550);
    fVar27 = (float)*(undefined8 *)(iVar12 + 0x558);
    fVar28 = (float)((ulonglong)*(undefined8 *)(iVar12 + 0x558) >> 0x20);
    iVar14 = param_1;
    if (*(byte *)(param_1 + 4) == param_2) {
      if (*(char *)(iVar12 + 0x42a) == '\0') {
        iVar14 = FUN_0c4401c2(iStack_6c,uVar13);
        if (iVar14 == 0) {
          *(undefined1 *)(iVar12 + 0x42a) = 1;
          goto LAB_0c466fac;
        }
LAB_0c4672ac:
        uVar5 = FUN_0c465e98(fVar26,fVar27,fVar28,fVar25,param_1,param_2,uVar13,uVar11);
        uVar10 = 1;
      }
      else {
        *(undefined1 *)(iVar12 + 0x42a) = 0;
        uVar19 = *(int *)(iVar12 + 0x460) + uVar13 >> 1;
        fVar24 = *(float *)(iVar12 + 0x48c);
        fVar30 = *(float *)(iVar12 + 0x4b8);
        fVar31 = *(float *)(iVar12 + 0x510);
        iVar16 = FUN_0c4401c2(iStack_6c,uVar19);
        if (iVar16 == 0) {
          iVar12 = FUN_0c4401c2(iVar6,uVar13,uVar19);
          if (iVar12 == 0) {
            FUN_0c4665ee(param_1,param_2);
            fVar24 = fVar26 * extraout_s15;
            if ((fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24))) &&
               (fVar25 != 200.0 && fVar25 < 200.0 == NAN(fVar25))) goto LAB_0c466fac;
            iVar12 = param_2 * 0x13c + param_1;
            iVar16 = *(int *)(iVar12 + 0x460);
            iVar6 = FUN_0c4401c2(iVar16,uVar13);
            if (iVar6 != 0) {
              fVar24 = *(float *)(iVar12 + 0x48c);
              iVar6 = func_0x0c401f18(fVar24,fVar26,1);
              if (iVar6 != 0) {
                *(undefined1 *)(iVar12 + 0x428) = 2;
                fVar32 = *(float *)(iVar12 + 0x510);
                fVar31 = *(float *)(iVar12 + 0x4e4);
                fVar30 = *(float *)(iVar12 + 0x4b8);
                uVar9 = uVar11;
                goto LAB_0c46713e;
              }
            }
            *(undefined1 *)(param_2 * 0x13c + param_1 + 0x428) = 1;
            goto LAB_0c46715c;
          }
          goto LAB_0c4672ac;
        }
        uVar5 = FUN_0c465e98((fVar24 + fVar26) * 0.5,(fVar30 + fVar27) * 0.5,
                             (*(float *)(iVar12 + 0x4e4) + fVar28) * 0.5,(fVar31 + fVar25) * 0.5,
                             param_1,param_2,uVar19,uVar11);
        uVar10 = 2;
      }
      FUN_0c466604(uVar5,param_2,uVar10,uVar23,iVar6);
    }
    else if (*(char *)(iVar12 + 0x428) == '\0') {
      fVar24 = fVar26 * 0.5;
      if (((fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) ||
          (fVar25 == 200.0 || fVar25 < 200.0 != NAN(fVar25))) && (uVar13 < 0x33)) {
        iVar6 = param_2 * 0x13c + param_1;
        *(undefined1 *)(iVar6 + 0x428) = 1;
        *(undefined2 *)(iVar6 + 0x42a) = 0;
        goto LAB_0c46715c;
      }
    }
    else if (*(char *)(iVar12 + 0x42a) == '\0') {
      iVar6 = FUN_0c4401c2(iStack_6c,uVar13);
      if (((iVar6 == 0) || (iVar6 = func_0x0c401f18(uStack_70,fVar26,bVar3), iVar6 == 0)) ||
         ((fVar24 = fVar26 * 0.5,
          fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24)) &&
          (fVar25 != 200.0 && fVar25 < 200.0 == NAN(fVar25))))) {
        uVar9 = 1;
        iVar6 = param_2 * 0x13c + param_1;
      }
      else {
        FUN_0c465e98(fVar26,fVar27,fVar28,fVar25,param_1,param_2,uVar13,uVar11);
        iVar6 = param_2 * 0x13c + param_1;
        *(char *)(iVar6 + 0x428) = *(char *)(iVar6 + 0x428) + '\x01';
        uVar9 = 0;
      }
      *(undefined1 *)(iVar6 + 0x42a) = uVar9;
    }
    else {
      iVar16 = *(int *)(iVar12 + 0x460);
      *(undefined1 *)(iVar12 + 0x42a) = 0;
      uVar19 = iVar16 + uVar13 >> 1;
      fVar24 = *(float *)(iVar12 + 0x48c);
      fVar30 = *(float *)(iVar12 + 0x4b8);
      fVar32 = *(float *)(iVar12 + 0x510);
      iVar4 = FUN_0c4401c2(iStack_6c,uVar19);
      fVar31 = *(float *)(iVar12 + 0x4e4);
      fVar29 = fVar26 * 0.5;
      if (iVar4 != 0) {
        fVar33 = (fVar24 + fVar26) * 0.5;
        iVar12 = func_0x0c401f18(uStack_70,fVar33,bVar3);
        if ((iVar12 != 0) &&
           ((fVar25 == fVar29 || fVar25 < fVar29 != (NAN(fVar25) || NAN(fVar29)) ||
            (fVar25 == 200.0 || fVar25 < 200.0 != NAN(fVar25))))) {
          iVar6 = param_2 * 0x13c + param_1;
          uVar23 = FUN_0c465e98(fVar33,(fVar30 + fVar27) * 0.5,(fVar31 + fVar28) * 0.5,
                                (fVar32 + fVar25) * 0.5,param_1,param_2,uVar19,
                                *(undefined1 *)(iVar6 + 0x436));
          FUN_0c465e98(uVar23,param_2);
          *(char *)(iVar6 + 0x428) = *(char *)(iVar6 + 0x428) + '\x02';
          goto LAB_0c466fac;
        }
      }
      iVar12 = FUN_0c4401c2(iVar6,uVar13);
      if (((iVar12 == 0) || (iVar12 = func_0x0c401f18(uStack_70,fVar26,bVar3), iVar12 == 0)) ||
         ((fVar25 != fVar29 && fVar25 < fVar29 == (NAN(fVar25) || NAN(fVar29)) &&
          (fVar25 != 200.0 && fVar25 < 200.0 == NAN(fVar25))))) {
        iVar6 = FUN_0c4401c2(iVar16,uVar13);
        if ((iVar6 == 0) || (iVar6 = func_0x0c401f18(fVar24,fVar26,bVar3), iVar6 == 0)) {
          if ((fVar25 != fVar29 && fVar25 < fVar29 == (NAN(fVar25) || NAN(fVar29))) &&
             (fVar25 != 200.0 && fVar25 < 200.0 == NAN(fVar25))) goto LAB_0c46717a;
          iVar6 = param_2 * 0x13c + param_1;
          *(undefined1 *)(iVar6 + 0x428) = 1;
          *(undefined1 *)(iVar6 + 0x42b) = 0;
        }
        else {
          if ((fVar25 != fVar29 && fVar25 < fVar29 == (NAN(fVar25) || NAN(fVar29))) &&
             (fVar25 != 200.0 && fVar25 < 200.0 == NAN(fVar25))) {
LAB_0c46717a:
            iVar6 = param_2 * 0x13c + param_1;
            *(undefined1 *)(iVar6 + 0x428) = 0;
            *(undefined1 *)(iVar6 + 0x42b) = 0;
            goto LAB_0c466fac;
          }
          iVar6 = param_2 * 0x13c + param_1;
          *(undefined1 *)(iVar6 + 0x428) = 2;
          *(undefined1 *)(iVar6 + 0x42b) = 0;
          uVar9 = *(undefined1 *)(iVar6 + 0x436);
LAB_0c46713e:
          iVar14 = FUN_0c465e98(fVar24,fVar30,fVar31,fVar32,param_1,param_2,iVar16,uVar9);
        }
LAB_0c46715c:
        FUN_0c465e98(fVar26,fVar27,fVar28,fVar25,iVar14,param_2,uVar13,uVar11);
      }
      else {
        FUN_0c465e98(fVar26,fVar27,fVar28,fVar25,param_1,param_2,uVar13,uVar11);
        iVar12 = param_2 * 0x13c + param_1;
        if ((uint)(iVar6 * 3) >> 2 < *(uint *)(iVar12 + 0x460)) {
          cVar8 = *(char *)(iVar12 + 0x428) + '\x02';
        }
        else {
          cVar8 = *(char *)(iVar12 + 0x428) + '\x01';
        }
        *(char *)(iVar12 + 0x428) = cVar8;
      }
    }
LAB_0c466fac:
    iVar6 = param_2 * 0x13c + param_1;
    *(undefined1 *)(iVar6 + 0x436) = uVar11;
    *(uint *)(iVar6 + 0x460) = uVar13;
    *(float *)(iVar6 + 0x48c) = fVar26;
    *(float *)(iVar6 + 0x4e4) = fVar28;
    *(float *)(iVar6 + 0x510) = fVar25;
    *(float *)(iVar6 + 0x4b8) = fVar27;
  }
  if (*(char *)(param_1 + 5) != '\0') {
    return;
  }
  if (*(byte *)(param_2 * 0x13c + param_1 + 0x428) < 3) {
    return;
  }
  uVar34 = *(undefined8 *)(param_1 + 0x24);
  fVar26 = (float)uVar34;
  fVar25 = 1e+07;
  if ((int)((uint)(*(float *)(param_1 + 0x24) < 1e+07) << 0x1f) < 0) {
    fVar25 = fVar26;
  }
  fVar28 = (float)((ulonglong)uVar34 >> 0x20);
  fVar24 = *(float *)(param_1 + 0x2c);
  fVar27 = fVar25;
  if (fVar25 != fVar28 && fVar25 < fVar28 == (NAN(fVar25) || NAN(fVar28))) {
    fVar27 = fVar28;
  }
  uVar13 = (uint)(fVar25 != fVar28 && fVar25 < fVar28 == (NAN(fVar25) || NAN(fVar28)));
  if (fVar27 != fVar24 && fVar27 < fVar24 == (NAN(fVar27) || NAN(fVar24))) {
    uVar13 = 2;
    fVar27 = fVar24;
  }
  if (param_2 == uVar13) {
    uVar19 = 0;
    pfVar7 = (float *)(param_1 + 0x24);
    while ((uVar13 == (uVar19 & 0xff) || (-1 < (int)((uint)(*pfVar7 * 0.7 < fVar27) << 0x1f)))) {
      uVar19 = uVar19 + 1;
      pfVar7 = pfVar7 + 1;
      if (uVar19 == 3) {
        return;
      }
    }
  }
  bVar3 = *(byte *)(param_1 + 2);
  if (bVar3 == 0) {
LAB_0c46738e:
    uVar11 = 1;
    *(char *)(param_1 + 9) = (char)param_2;
    goto LAB_0c467392;
  }
  bVar1 = *(byte *)(param_1 + 9);
  uVar13 = (uint)bVar1;
  if (param_2 != uVar13) {
    if (*(byte *)(uVar13 * 0x13c + param_1 + 0x428) < 3) goto LAB_0c46738e;
    *(char *)(param_1 + (uint)bVar3 + 9) = (char)param_2;
    *(byte *)(param_1 + 2) = bVar3 + 1;
  }
  if (*(byte *)(param_1 + 2) < 2) {
    return;
  }
  bVar3 = *(byte *)(param_1 + 10);
  uVar22 = (uint)bVar3;
  iVar6 = uVar22 * 0x13c + param_1;
  uVar11 = *(undefined1 *)(iVar6 + 0x428);
  uVar17 = (uint)*(byte *)(iVar6 + 0x42b);
  iVar6 = param_1 + uVar13 * 0x13c;
  uVar9 = *(undefined1 *)(iVar6 + 0x428);
  uVar20 = 0;
  uVar19 = (uint)*(byte *)(iVar6 + 0x42b);
  pbVar15 = (byte *)(uVar13 * 0x13c + 0x42b + param_1);
  for (uVar21 = 0; (uVar21 & 0xff) < uVar19; uVar21 = uVar21 + 1) {
    pbVar15 = pbVar15 + 1;
    uVar20 = uVar20 + *pbVar15;
  }
  uVar18 = 0;
  pbVar15 = (byte *)(uVar22 * 0x13c + param_1 + 0x42b);
  for (uVar21 = 0; (uVar21 & 0xff) < uVar17; uVar21 = uVar21 + 1) {
    pbVar15 = pbVar15 + 1;
    uVar18 = uVar18 + *pbVar15;
  }
  gpu_memory_setup(param_1,uVar13,&uStack_68,&fStack_60);
  gpu_memory_setup(param_1,uVar22,&uStack_64,afStack_5c);
  iVar6 = FUN_0c4401c2(uStack_68,uStack_64);
  if (iVar6 == 0) {
    iVar6 = FUN_0c4401c2(uStack_68 >> 1,uStack_64);
    if (iVar6 == 0) {
      iVar6 = FUN_0c4401c2(uStack_68,uStack_64 >> 1);
      if (iVar6 == 0) goto LAB_0c46747a;
      *(undefined1 *)(param_1 + 5) = 1;
      if ((uVar19 * 2 - 1 <= uVar20) &&
         ((0x14 < uStack_68 || (-1 < (int)((uint)(fStack_60 < 500.0) << 0x1f))))) {
        if (((int)((uint)((float)uStack_68 * fStack_60 < 20400.0) << 0x1f) < 0) &&
           ((int)((uint)(fStack_60 + afStack_5c[0] < 1500.0) << 0x1f) < 0)) {
          uVar34 = func_0x0c486028(fVar26 + fVar28 + fVar24);
          uVar34 = func_0x0c4860d8((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),0x9999999a,
                                   0x3fd99999);
          uVar35 = func_0x0c486028(*(undefined4 *)(param_1 + uVar13 * 4 + 0x24));
          iVar6 = func_0x0c4865e4((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar35,
                                  (int)((ulonglong)uVar35 >> 0x20));
          if (iVar6 != 0) {
            if ((uVar13 == 2) && (fStack_60 != 500.0 && fStack_60 < 500.0 == NAN(fStack_60))) {
              sVar2 = *(short *)(param_1 + 0x20);
              goto joined_r0x0c467638;
            }
            goto LAB_0c467572;
          }
        }
LAB_0c46763a:
        uVar23 = *(undefined4 *)(param_1 + 0x10);
        *(byte *)(param_1 + 4) = bVar1;
        uStack_64 = uStack_68;
        goto LAB_0c467474;
      }
    }
    else {
      *(undefined1 *)(param_1 + 5) = 1;
      if ((uVar18 < uVar17 * 2 - 1) ||
         ((uStack_64 < 0x15 && ((int)((uint)(afStack_5c[0] < 500.0) << 0x1f) < 0))))
      goto LAB_0c46763a;
      if (((int)((uint)((float)uStack_64 * afStack_5c[0] < 20400.0) << 0x1f) < 0) &&
         ((int)((uint)(afStack_5c[0] + fStack_60 < 1500.0) << 0x1f) < 0)) {
        uVar34 = func_0x0c486028(fVar26 + fVar28 + fVar24);
        uVar34 = func_0x0c4860d8((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),0x9999999a,0x3fd99999)
        ;
        uVar35 = func_0x0c486028(*(undefined4 *)(param_1 + uVar22 * 4 + 0x24));
        iVar6 = func_0x0c4865e4((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar35,
                                (int)((ulonglong)uVar35 >> 0x20));
        if (iVar6 != 0) {
          if ((uVar22 == 2) &&
             (afStack_5c[0] != 500.0 && afStack_5c[0] < 500.0 == NAN(afStack_5c[0]))) {
            sVar2 = *(short *)(param_1 + 0x20);
joined_r0x0c467638:
            if (0x1f2 < (ushort)(sVar2 - 0x321U)) goto LAB_0c467572;
          }
          goto LAB_0c46763a;
        }
      }
    }
LAB_0c467572:
    uVar23 = *(undefined4 *)(param_1 + 0x10);
    *(byte *)(param_1 + 4) = bVar3;
    uVar13 = uVar22;
    uVar9 = uVar11;
LAB_0c467474:
    FUN_0c466604(param_1,uVar13,uVar9,uVar23,uStack_64);
  }
  else if ((((-1 < (int)((uint)(fStack_60 < 500.0) << 0x1f)) ||
            (-1 < (int)((uint)(afStack_5c[0] < 500.0) << 0x1f))) || (0x14 < uStack_68)) ||
          (0x14 < uStack_64)) {
    *(undefined1 *)(param_1 + 5) = 1;
    uVar23 = *(undefined4 *)(param_1 + 0x10);
    if ((uVar13 == *(byte *)(param_1 + 3)) ||
       ((uVar22 != *(byte *)(param_1 + 3) &&
        (fStack_60 != afStack_5c[0] &&
         fStack_60 < afStack_5c[0] == (NAN(fStack_60) || NAN(afStack_5c[0])))))) {
      *(byte *)(param_1 + 4) = bVar1;
      uStack_64 = uStack_68;
    }
    else {
      *(byte *)(param_1 + 4) = bVar3;
      uVar13 = uVar22;
      uVar9 = uVar11;
    }
    goto LAB_0c467474;
  }
LAB_0c46747a:
  uVar11 = 0;
LAB_0c467392:
  *(undefined1 *)(param_1 + 2) = uVar11;
  return;
}


