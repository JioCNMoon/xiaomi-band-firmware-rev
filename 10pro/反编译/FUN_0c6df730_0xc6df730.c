// FUN_0c6df730 @ 0xc6df730  (thumb)

void FUN_0c6df730(float param_1,int param_2,float *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  float *pfVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char cVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;
  float *pfVar16;
  char *pcVar17;
  int iVar18;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  float *pfVar19;
  int iVar20;
  undefined4 unaff_r7;
  char *pcVar21;
  int iVar22;
  undefined4 unaff_r8;
  int iVar23;
  int iVar24;
  undefined4 in_lr;
  bool bVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  int iStackY_a4;
  int iStackY_a0;
  int iStackY_94;
  
  iVar23 = param_7 << 2;
  piVar1 = (int *)FUN_0c6dd07c(iVar23);
  uVar2 = FUN_0c6dd07c(iVar23);
  pcVar3 = (char *)FUN_0c6dd07c(param_7);
  piVar4 = (int *)FUN_0c6dd07c(iVar23);
  pfVar5 = (float *)FUN_0c6dd07c(iVar23);
  pcVar6 = (char *)FUN_0c6dd07c(param_7);
  fVar30 = 0.0;
  fVar31 = 0.0;
  for (iStackY_a0 = 0; iStackY_a0 < param_4; iStackY_a0 = iStackY_a0 + 1) {
    iVar14 = *(int *)(param_2 + iStackY_a0 * 4);
    for (pcVar15 = (char *)0x1; (int)pcVar15 <= param_7; pcVar15 = pcVar15 + 1) {
      func_0x0c4c8980(piVar4,0,iVar23);
      func_0x0c4c8980(pfVar5,0,iVar23);
      func_0x0c4c8980(pcVar6,0,param_7);
      pcVar21 = (char *)0x1;
      piVar7 = piVar4;
      pfVar19 = pfVar5;
      do {
        piVar12 = (int *)(param_2 + -4);
        pfVar16 = param_3;
        fVar29 = 10000.0;
        do {
          piVar12 = piVar12 + 1;
          fVar28 = (float)(longlong)(int)pcVar21 *
                   ((float)(longlong)iVar14 / (float)(longlong)(int)pcVar15) -
                   (float)(longlong)*piVar12;
          if ((int)((uint)(fVar28 < 0.0) << 0x1f) < 0) {
            fVar28 = -fVar28;
          }
          fVar28 = param_1 * 60.0 * fVar28;
          if ((int)((uint)(fVar28 < fVar29) << 0x1f) < 0) {
LAB_0c6df8e4:
            *piVar7 = *piVar12;
            *pfVar19 = *pfVar16;
            fVar29 = fVar28;
          }
          else if (fVar28 == fVar29) {
            fVar26 = *pfVar16;
            fVar27 = *pfVar19;
            if (fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27)))
            goto LAB_0c6df8e4;
          }
          pfVar16 = pfVar16 + 1;
        } while (pfVar16 != param_3 + param_4);
        pcVar17 = pcVar15;
        if (pcVar15 == pcVar21) {
          fVar28 = 10.0;
        }
        else {
          fVar28 = (float)(longlong)(int)pcVar21 / (float)(longlong)(int)pcVar15;
          fVar27 = fVar28 * fVar28 + 1.0;
          fVar26 = (float)_fusion_pb_dispatch(fVar27);
          fVar28 = 15.0;
          if ((int)((uint)(fVar26 * 5.0 < 15.0) << 0x1f) < 0) {
            fVar28 = (float)_fusion_pb_dispatch(fVar27);
            fVar28 = fVar28 * 5.0;
          }
        }
        cVar10 = (char)piVar12;
        if (fVar29 <= fVar28) {
          cVar10 = '\x01';
          pcVar17 = pcVar6 + -1;
        }
        if (fVar29 <= fVar28) {
          pcVar17[(int)pcVar21] = cVar10;
        }
        pcVar21 = pcVar21 + 1;
        piVar7 = piVar7 + 1;
        pfVar19 = pfVar19 + 1;
      } while (pcVar21 != (char *)(param_7 + 1));
      fVar29 = 0.0;
      iVar22 = 0;
      iStackY_a4 = 0;
      iVar18 = iStackY_a4;
      do {
        iStackY_a4 = iVar18;
        iVar18 = iStackY_a4 + 1;
        if (pcVar6[iStackY_a4] == '\x01') {
          iVar22 = iVar22 + iVar18;
          fVar29 = fVar29 + (float)(longlong)piVar4[iStackY_a4];
        }
      } while (param_7 != iVar18);
      fVar26 = 0.0;
      iVar20 = 1;
      pcVar21 = pcVar6 + -1;
      fVar28 = fVar26;
      do {
        pcVar21 = pcVar21 + 1;
        if (*pcVar21 == '\x01') {
          iStackY_94 = 0;
          iVar24 = 1;
          do {
            if ((iVar20 != iVar24) && ((pcVar6 + -1)[iVar24] == '\x01')) {
              iStackY_94 = iStackY_94 + 1;
            }
            iVar24 = iVar24 + 1;
          } while (iVar24 <= param_7);
          fVar27 = (float)(longlong)piVar4[iVar20 + -1] +
                   -(float)(longlong)iVar20 * (fVar29 / (float)(longlong)iVar22);
          if ((int)((uint)(fVar27 < 0.0) << 0x1f) < 0) {
            fVar27 = -fVar27;
          }
          fVar26 = fVar26 + param_1 * 60.0 * fVar27;
          fVar27 = (float)_fusion_pb_dispatch(((float)(longlong)(iStackY_94 * iVar20 * iVar20) +
                                              (float)(longlong)(iVar22 - iVar20) *
                                              (float)(longlong)(iVar22 - iVar20)) /
                                              (float)(longlong)(iVar22 * iVar22));
          fVar28 = fVar28 + fVar27;
        }
        iVar20 = iVar20 + 1;
      } while (iStackY_a4 + 2 != iVar20);
      bVar25 = fVar28 < 1e-06 == NAN(fVar28);
      fVar26 = fVar26 / (float)((uint)(fVar28 != 1e-06 && bVar25) * (int)fVar28 +
                               (uint)(fVar28 == 1e-06 || !bVar25) * 0x358637bd);
      iVar22 = 0;
      fVar29 = 0.0;
      do {
        if (pcVar6[iVar22] == '\x01') {
          fVar29 = fVar29 + pfVar5[iVar22];
        }
        bVar25 = iStackY_a4 != iVar22;
        iVar22 = iVar22 + 1;
      } while (bVar25);
      if (((int)((uint)(fVar26 < 5.0) << 0x1f) < 0) && (*pcVar6 == '\x01')) {
        uVar32 = FUN_0c67ddfc(fVar31);
        uVar8 = (undefined4)((ulonglong)uVar32 >> 0x20);
        uVar33 = FUN_0c67ddfc(fVar29);
        uVar9 = (undefined4)((ulonglong)uVar33 >> 0x20);
        uVar34 = _fusion_async_cb((int)uVar33,uVar9,0xcccccccd,0x3feccccc);
        iVar22 = FUN_0c67e3cc((int)uVar32,uVar8,(int)uVar34,(int)((ulonglong)uVar34 >> 0x20));
        if ((iVar22 == 0) || (-1 < (int)((uint)(fVar30 < 1.0) << 0x1f))) {
LAB_0c6dfb18:
          uVar33 = _fusion_async_cb((int)uVar33,uVar9,0x33333333,0x3fe33333);
          iVar22 = FUN_0c67e3cc((int)uVar32,uVar8,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
          if (((iVar22 != 0) && ((int)((uint)(fVar30 < 0.5) << 0x1f) < 0)) &&
             (fVar28 = fVar30 + fVar30, bVar25 = fVar28 < 3.0 == NAN(fVar28),
             (int)((uint)((float)((uint)(fVar28 != 3.0 && bVar25) * (int)fVar28 +
                                 (uint)(fVar28 == 3.0 || !bVar25) * 0x40400000) < fVar26) << 0x1f) <
             0)) goto LAB_0c6dfb60;
        }
        else {
          uVar34 = FUN_0c67ddfc(fVar26);
          fVar28 = fVar30 + fVar30;
          if (fVar28 == 0.5 || fVar28 < 0.5 != NAN(fVar28)) {
            uVar35 = 0x3fe0000000000000;
          }
          else {
            uVar35 = FUN_0c67ddfc(fVar28);
          }
          iVar22 = FUN_0c67e3cc((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar35,
                                (int)((ulonglong)uVar35 >> 0x20));
          if (iVar22 == 0) goto LAB_0c6dfb18;
LAB_0c6dfb60:
          if ((((*pcVar3 == '\x01') && (pcVar6[1] == '\x01')) &&
              ((*piVar1 == piVar4[1] && ((pcVar3[1] == '\x01' && (pcVar6[3] == '\x01')))))) &&
             ((piVar1[1] == piVar4[3] && ((piVar1[2] / *piVar4 != 6 || (pcVar3[2] == '\0'))))))
          goto LAB_0c6dfbca;
        }
        if ((int)((uint)(fVar31 < fVar29) << 0x1f) < 0) {
          func_0x0c4c8db0(piVar1,piVar4,iVar23);
          func_0x0c4c8db0(pcVar3,pcVar6,iVar18);
          fVar30 = fVar26;
          fVar31 = fVar29;
        }
      }
LAB_0c6dfbca:
    }
    if ((((*pcVar3 == '\x01') && (pcVar3[1] == '\x01')) && (pcVar3[2] == '\x01')) ||
       (iStackY_a0 == 2)) break;
  }
  func_0x0c4c8db0(param_5,piVar1,iVar23);
  func_0x0c4c8db0(param_6,pcVar3,param_7);
  FUN_0c6dd12c(piVar1);
  FUN_0c6dd12c(uVar2);
  FUN_0c6dd12c(pcVar3);
  FUN_0c6dd12c(piVar4);
  FUN_0c6dd12c(pfVar5);
  iVar23 = iRam201356ec;
  if (iRam201356ec == 0) {
    return;
  }
  if (pcVar6 == (char *)0x0) {
    return;
  }
  if (pcVar6 < *(char **)(iRam201356ec + 0x20)) {
    return;
  }
  if (*(char **)(iRam201356ec + 0x24) <= pcVar6) {
    return;
  }
  uVar13 = *(uint *)(pcVar6 + -4);
  pcVar3 = pcVar6 + -8;
  if (-1 < (int)(uVar13 << 0x1e)) {
    return;
  }
  pcVar15 = pcVar3 + (uVar13 >> 2);
  uVar11 = *(uint *)(pcVar15 + 4);
  if (*(char **)(iRam201356ec + 0x1c) == pcVar15) {
    uVar13 = uVar13 + uVar11;
    *(uint *)(pcVar6 + -4) = uVar13;
    if ((int)(uVar13 * -0x80000000) < 0) {
      *(uint *)(pcVar6 + -4) = uVar13 & 0xfffffffc;
      *(char **)(iVar23 + 0x1c) = pcVar3;
      return;
    }
    iVar14 = (int)pcVar3 - *(int *)(pcVar6 + -8);
    iVar23 = FUN_0c6dcf92(iVar23,iVar14,0x400 < (*(uint *)(iVar14 + 4) >> 2) - 8,uVar13,unaff_r4,
                          unaff_r5,unaff_r6,unaff_r7,unaff_r8,in_lr);
    *(uint *)(iVar14 + 4) = *(int *)(iVar14 + 4) + *(int *)(pcVar6 + -4) & 0xfffffffc;
    *(int *)(iVar23 + 0x1c) = iVar14;
    return;
  }
  if ((uVar13 & 1) == 0) {
    if ((uVar11 & 2) == 0) goto LAB_0c6dd1de;
  }
  else {
    if ((uVar11 & 2) != 0) {
      *(uint *)(pcVar6 + -4) = uVar13 & 0xfffffffd;
      FUN_0c6dcf4c(iVar23,pcVar3,0x400 < (uVar13 >> 2) - 8);
      *(uint *)(pcVar3 + (uVar13 >> 2)) = *(uint *)(pcVar6 + -4) >> 2;
      *(uint *)(pcVar15 + 4) = *(uint *)(pcVar15 + 4) & 0xfffffffe;
      return;
    }
LAB_0c6dd1de:
    iVar23 = FUN_0c6dcf92(iRam201356ec,pcVar15,0x400 < (uVar11 >> 2) - 8,uVar13,unaff_r4,unaff_r5,
                          unaff_r6,unaff_r7,unaff_r8,in_lr);
    iVar14 = *(int *)(pcVar6 + -4);
    *(uint *)(pcVar6 + -4) = iVar14 + (*(uint *)(pcVar15 + 4) & 0xfffffffc);
    uVar13 = iVar14 * -0x80000000;
    if ((int)uVar13 < 0) goto LAB_0c6dd22a;
  }
  pcVar3 = pcVar3 + -*(int *)(pcVar6 + -8);
  iVar23 = FUN_0c6dcf92(iVar23,pcVar3,0x400 < (*(uint *)(pcVar3 + 4) >> 2) - 8,uVar13,unaff_r4,
                        unaff_r5,unaff_r6,unaff_r7,unaff_r8,in_lr);
  *(uint *)(pcVar3 + 4) = *(int *)(pcVar3 + 4) + (*(uint *)(pcVar6 + -4) & 0xfffffffc);
LAB_0c6dd22a:
  uVar13 = *(uint *)(pcVar3 + 4);
  *(uint *)(pcVar3 + 4) = uVar13 & 0xfffffffd;
  FUN_0c6dcf4c(iVar23,pcVar3,0x400 < (uVar13 >> 2) - 8);
  uVar11 = *(uint *)(pcVar3 + 4) >> 2;
  uVar13 = *(uint *)(pcVar3 + 4) >> 2;
  *(uint *)(pcVar3 + uVar11) = uVar11;
  *(uint *)(pcVar3 + uVar13 + 4) = *(uint *)(pcVar3 + uVar13 + 4) & 0xfffffffe;
  return;
}


