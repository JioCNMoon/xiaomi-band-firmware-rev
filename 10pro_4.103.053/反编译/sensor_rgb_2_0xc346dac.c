// sensor_rgb_2 @ 0xc346dac  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void sensor_rgb_2(void)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *piVar13;
  uint unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar14;
  undefined4 extraout_s0_02;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined8 unaff_d8;
  float fVar23;
  longlong unaff_d10;
  float fVar24;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  float unaff_s28;
  float fVar25;
  float fVar26;
  undefined8 unaff_d15;
  
code_r0x0c346dac:
  uVar22 = (undefined4)unaff_d8;
  fVar20 = (float)FUN_0c33c9b8(uVar22,unaff_r6,unaff_r8);
  FUN_0c33d2c0(fVar20 + (float)((ulonglong)unaff_d10 >> 0x20),unaff_r6,
               *(undefined1 *)(unaff_r8 + 0x2cd9f550));
  iVar9 = unaff_r6 + (uint)*(byte *)(unaff_r9 + unaff_r8) * 8;
  cVar2 = *(char *)(iVar9 + 0x21c);
  fVar20 = *(float *)(iVar9 + 0x218);
  fVar14 = (float)unaff_d12;
  if ((cVar2 == '\x03') || (cVar2 == '\0')) {
LAB_0c346e02:
    fVar26 = *(float *)(unaff_r6 + 0x1e4);
    fVar20 = (float)FUN_0c33cc70(uVar22,unaff_r6,*(undefined4 *)(unaff_r7 + 0x74));
    fVar20 = fVar20 + fVar26;
    iVar9 = FUN_0c33bbf4(fVar20,*(undefined4 *)(unaff_r6 + 0x1e4));
    uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if ((iVar9 == 0) || (iVar9 = FUN_0c33bbf4(uVar3,*(undefined4 *)(unaff_r6 + 0x1e8)), iVar9 == 0))
    {
      FUN_0c341ffc(fVar20,uVar3,uVar22,*(undefined4 *)(unaff_r7 + 0x28),unaff_r6,
                   *(undefined4 *)(unaff_r7 + 0x44),1);
    }
  }
  else if (cVar2 == '\x01') {
    if ((!NAN(fVar20)) && ((int)((uint)(fVar20 < 0.0) << 0x1f) < 0)) goto LAB_0c346e02;
  }
  else if (((cVar2 == '\x02') && (!NAN(fVar20))) &&
          (((int)((uint)(fVar20 < 0.0) << 0x1f) < 0 || (NAN(fVar14))))) goto LAB_0c346e02;
LAB_0c346b6a:
  while (unaff_r4 = unaff_r4 + 1, unaff_r4 != unaff_r5) {
LAB_0c346b70:
    if ((uint)(*(int *)(unaff_r10 + 0x20c) - *(int *)(unaff_r10 + 0x208) >> 2) <= unaff_r4) {
LAB_0c347342:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_r6 = *(int *)(*(int *)(unaff_r10 + 0x208) + unaff_r4 * 4);
    uVar8 = *(uint *)(unaff_r6 + 0x18);
    if ((-1 < (int)(uVar8 << 9)) && ((uVar8 & 0x30000) != 0x20000)) {
      uVar6 = uVar8 << 0x10;
      if ((uVar8 & 0xe000) == 0) {
        uVar6 = *(int *)(unaff_r10 + 0x18) << 0x13;
      }
      fVar20 = (float)((ulonglong)unaff_d10 >> 0x20);
      if (uVar6 >> 0x1d != 5) goto code_r0x0c346bae;
      if (-1 < *(int *)(unaff_r10 + 0x18) << 0x1c) goto sensor_ppgd_2;
      fVar26 = (float)FUN_0c33e734(unaff_r6,*(undefined4 *)(unaff_r7 + 0x78));
      fVar19 = (float)FUN_0c33c4a0(unaff_r6,0);
      FUN_0c33d2c0(fVar19 + ((fVar20 + (float)unaff_d10) - fVar26),unaff_r6,1);
    }
  }
LAB_0c346bf4:
  uVar8 = *(uint *)(unaff_r7 + 0x8c);
LAB_0c346bf8:
  unaff_r11 = unaff_r11 + 1;
  fVar20 = (float)((ulonglong)unaff_d10 >> 0x20) + (float)((ulonglong)unaff_d8 >> 0x20);
  uVar22 = (undefined4)unaff_d8;
  if (unaff_r11 < *(uint *)(unaff_r7 + 0x88)) {
    fVar26 = (float)((ulonglong)unaff_d13 >> 0x20);
    if (uVar8 <= unaff_r5) {
      unaff_d10 = (ulonglong)(uint)(*(float *)(unaff_r7 + 0x34) + fVar20) << 0x20;
      unaff_d8 = CONCAT44(fVar26 + 0.0,uVar22);
      goto LAB_0c346bf8;
    }
    fVar24 = (float)((ulonglong)unaff_d11 >> 0x20);
    *(uint *)(unaff_r7 + 0x8c) = unaff_r5;
    fVar19 = fVar24;
    fVar16 = fVar24;
    fVar18 = fVar24;
    do {
      while( true ) {
        if ((uint)(*(int *)(unaff_r10 + 0x20c) - *(int *)(unaff_r10 + 0x208) >> 2) <= unaff_r5)
        goto LAB_0c347342;
        iVar9 = *(int *)(*(int *)(unaff_r10 + 0x208) + unaff_r5 * 4);
        uVar6 = *(uint *)(iVar9 + 0x18);
        if ((-1 < (int)(uVar6 << 9)) && ((uVar6 & 0x30000) != 0x20000)) break;
LAB_0c3468b4:
        unaff_r5 = unaff_r5 + 1;
        if (unaff_r5 == uVar8) goto LAB_0c3469b2;
      }
      if (*(uint *)(iVar9 + 0x200) != unaff_r11) break;
      fVar25 = *(float *)(iVar9 + (uint)*(byte *)(unaff_r9 + unaff_r8) * 4 + 0x1e4);
      if ((!NAN(fVar25)) && (fVar25 < 0.0 == NAN(fVar25))) {
        fVar15 = (float)FUN_0c33cc70(uVar22,iVar9,unaff_r8);
        fVar16 = (float)FUN_0c33bb30(fVar16,fVar15 + fVar25);
        uVar6 = *(uint *)(iVar9 + 0x18);
      }
      uVar5 = uVar6 << 0x10;
      if ((uVar6 & 0xe000) == 0) {
        uVar5 = *(int *)(unaff_r10 + 0x18) << 0x13;
      }
      if ((uVar5 >> 0x1d != 5) || (-1 < *(int *)(unaff_r10 + 0x18) << 0x1c)) goto LAB_0c3468b4;
      fVar25 = (float)FUN_0c33e734(iVar9,*(undefined4 *)(unaff_r7 + 0x78));
      fVar15 = (float)FUN_0c33c9b8(uVar22,iVar9,0);
      fVar23 = *(float *)(iVar9 + 0x1e8);
      fVar17 = (float)FUN_0c33cc70(uVar22,iVar9,0);
      fVar18 = (float)FUN_0c33bb30(fVar18,fVar15 + fVar25);
      fVar19 = (float)FUN_0c33bb30(fVar19,(fVar17 + fVar23) - (fVar15 + fVar25));
      fVar16 = (float)FUN_0c33bb30(fVar16,fVar18 + fVar19);
      unaff_r5 = unaff_r5 + 1;
    } while (unaff_r5 != uVar8);
LAB_0c3469b2:
    unaff_r4 = *(uint *)(unaff_r7 + 0x8c);
    fVar26 = fVar26 + fVar16;
    unaff_d8 = CONCAT44(fVar26,uVar22);
    fVar20 = (float)((uint)(unaff_r11 == 0) * (int)fVar24 +
                    (uint)(unaff_r11 != 0) * *(int *)(unaff_r7 + 0x34)) + fVar20;
    unaff_d10 = CONCAT44(fVar20,fVar18);
    if (unaff_r4 < unaff_r5) goto code_r0x0c3469d4;
    goto LAB_0c346bf8;
  }
  fVar19 = *(float *)(unaff_r7 + 0x84);
  uVar21 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
  *(int *)(unaff_r7 + 0x24) = unaff_r8;
  *(uint *)(unaff_r7 + 0x50) = uVar8;
  uVar3 = FUN_0c33ea94(*(undefined4 *)(unaff_r7 + 0x10),uVar21);
  fVar20 = (float)FUN_0c33e040(uVar21,uVar3,2);
  fVar26 = (float)FUN_0c33e1c0(uVar21);
  FUN_0c33bb30(extraout_s0,fVar20 + fVar26);
  FUN_0c33d2e4();
  uVar3 = FUN_0c33ea94();
  fVar20 = (float)FUN_0c33e040(uVar21,uVar3,0);
  fVar26 = (float)FUN_0c33e1c0(uVar21);
  FUN_0c33bb30(extraout_s0_00,fVar20 + fVar26);
  FUN_0c33d2e4();
  iVar9 = *(int *)(unaff_r7 + 0x6c);
  if (iVar9 == 0) {
LAB_0c345f40:
    uVar12 = *(undefined4 *)(unaff_r7 + 0x74);
    uVar3 = FUN_0c33ea94();
    fVar20 = (float)FUN_0c33e040(uVar21,uVar3,uVar12);
    fVar26 = (float)FUN_0c33e1c0(uVar21);
    fVar20 = fVar20 + fVar26;
    uVar3 = extraout_s0_02;
LAB_0c345f7c:
    FUN_0c33bb30(uVar3,fVar20);
    FUN_0c33d2e4();
  }
  else if ((*(uint *)(unaff_r10 + 0x18) & 0x300000) == 0x200000) {
    if (iVar9 == 2) {
      fVar20 = *(float *)(unaff_r7 + 4);
      uVar3 = FUN_0c33ea94();
      uVar3 = FUN_0c33bb60(fVar20 + fVar19,uVar3);
      goto LAB_0c345f7c;
    }
  }
  else if (iVar9 == 2) goto LAB_0c345f40;
  iVar9 = *(int *)(unaff_r7 + 0x68);
  fVar20 = (float)((ulonglong)unaff_d12 >> 0x20);
  if (iVar9 == 0) {
LAB_0c345ef4:
    uVar12 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar3 = FUN_0c33ea94(fVar20 + unaff_s28);
    fVar20 = (float)FUN_0c33e040(uVar21,uVar3,uVar12);
    fVar14 = (float)FUN_0c33e1c0(uVar21);
    unaff_s28 = fVar20 + fVar14;
    uVar3 = extraout_s0_01;
LAB_0c345f30:
    FUN_0c33bb30(uVar3,unaff_s28);
    FUN_0c33d2e4();
  }
  else if ((*(uint *)(unaff_r10 + 0x18) & 0x300000) == 0x200000) {
    if (iVar9 == 2) {
      uVar3 = FUN_0c33ea94(fVar20 + unaff_s28);
      uVar3 = FUN_0c33bb60(fVar14 + unaff_s28,uVar3);
      goto LAB_0c345f30;
    }
  }
  else if (iVar9 == 2) goto LAB_0c345ef4;
  if (*(int *)(unaff_r7 + 0x7c) == 0) goto LAB_0c345e78;
  piVar10 = *(int **)(unaff_r10 + 0x208);
  piVar13 = *(int **)(unaff_r10 + 0x20c);
  if ((*(uint *)(unaff_r10 + 0x18) & 0xc0000) == 0x80000) {
    uVar6 = 0;
    iVar9 = *(int *)(unaff_r7 + 0x24);
    uVar8 = *(uint *)(unaff_r7 + 0x50);
    do {
      if ((uint)((int)piVar13 - (int)piVar10 >> 2) <= uVar6) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc347340);
        (*pcVar1)();
      }
      iVar4 = piVar10[uVar6];
      if ((*(uint *)(iVar4 + 0x18) & 0x30000) != 0x20000) {
        uVar5 = (uint)*(byte *)(iVar9 + 0x2cd9f548);
        FUN_0c33d2c0((*(float *)(unaff_r10 + uVar5 * 4 + 0x1e4) -
                     *(float *)(iVar4 + (uint)*(byte *)(iVar9 + 0x2cd9f550) * 4 + 0xe4)) -
                     *(float *)(iVar4 + uVar5 * 4 + 0x1e4));
        piVar10 = *(int **)(unaff_r10 + 0x208);
        piVar13 = *(int **)(unaff_r10 + 0x20c);
      }
      uVar6 = uVar6 + 1;
    } while (uVar8 != uVar6);
  }
  if (piVar10 == piVar13) goto LAB_0c345e64;
  if (*(uint *)(unaff_r7 + 0x54) < 2) {
    do {
      piVar11 = piVar10 + 1;
      if ((-1 < (int)(*(uint *)(*piVar10 + 0x18) << 9)) &&
         ((*(uint *)(*piVar10 + 0x18) & 0x30000) == 0x20000)) {
        iVar9 = FUN_0c33bd6c(*(undefined4 *)(unaff_r10 + 0x214),1);
        if (iVar9 == 0) {
          uVar21 = *(undefined4 *)(unaff_r7 + 0x28);
          uVar3 = uVar22;
        }
        else {
          uVar21 = *(undefined4 *)(unaff_r10 + 0x1e8);
          uVar3 = *(undefined4 *)(unaff_r10 + 0x1e4);
        }
        FUN_0c343af4(uVar3,uVar21);
      }
      piVar10 = piVar11;
    } while (piVar13 != piVar11);
  }
  else {
    do {
      while( true ) {
        piVar11 = piVar10 + 1;
        if (((int)(*(uint *)(*piVar10 + 0x18) << 9) < 0) ||
           ((*(uint *)(*piVar10 + 0x18) & 0x30000) != 0x20000)) break;
        iVar9 = FUN_0c33bd6c(*(undefined4 *)(unaff_r10 + 0x214),1);
        if (iVar9 == 0) {
          uVar21 = *(undefined4 *)(unaff_r7 + 0x28);
          uVar3 = uVar22;
        }
        else {
          uVar3 = *(undefined4 *)(unaff_r10 + 0x1e4);
          uVar21 = *(undefined4 *)(unaff_r10 + 0x1e8);
        }
        FUN_0c343af4(uVar3,uVar21);
        piVar10 = piVar11;
        if (piVar13 == piVar11) goto LAB_0c345e64;
      }
      piVar10 = piVar11;
    } while (piVar13 != piVar11);
  }
LAB_0c345e64:
  iVar9 = *(int *)(unaff_r7 + 0x74);
  uVar8 = *(uint *)(unaff_r7 + 0x24) & 0xfd;
  if (iVar9 << 0x1f < 0) {
    if (uVar8 != 1) {
      uVar8 = 0;
      uVar6 = *(uint *)(unaff_r7 + 0x50);
      while (uVar8 < (uint)(*(int *)(unaff_r10 + 0x20c) - *(int *)(unaff_r10 + 0x208) >> 2)) {
        iVar4 = *(int *)(*(int *)(unaff_r10 + 0x208) + uVar8 * 4);
        if (-1 < *(int *)(iVar4 + 0x18) << 9) {
          FUN_0c33d2c0((*(float *)(unaff_r10 + (uint)*(byte *)(iVar9 + 0x2cd9f548) * 4 + 0x1e4) -
                       *(float *)(iVar4 + (uint)*(byte *)(iVar9 + 0x2cd9f548) * 4 + 0x1e4)) -
                       *(float *)(iVar4 + (uint)*(byte *)(iVar9 + 0x2cd9f550) * 4 + 0xe4),iVar4,
                       *(undefined1 *)(iVar9 + 0x2cd9f54c));
        }
        uVar8 = uVar8 + 1;
        if (uVar6 == uVar8) goto LAB_0c345e78;
      }
      goto LAB_0c347342;
    }
  }
  else {
    if (uVar8 != 1) goto LAB_0c345e78;
    *(undefined4 *)(unaff_r7 + 0x7c) = 0;
  }
  uVar8 = 0;
  uVar6 = *(uint *)(unaff_r7 + 0x50);
  iVar9 = *(int *)(unaff_r7 + 0x24);
  do {
    if ((uint)(*(int *)(unaff_r10 + 0x20c) - *(int *)(unaff_r10 + 0x208) >> 2) <= uVar8)
    goto LAB_0c347342;
    iVar4 = *(int *)(*(int *)(unaff_r10 + 0x208) + uVar8 * 4);
    if (-1 < *(int *)(iVar4 + 0x18) << 9) {
      if (*(int *)(unaff_r7 + 0x7c) != 0) {
        iVar7 = *(int *)(unaff_r7 + 0x74);
        *(int *)(unaff_r7 + 0x8c) = iVar4;
        FUN_0c33d2c0((*(float *)(unaff_r10 + (uint)*(byte *)(iVar7 + 0x2cd9f548) * 4 + 0x1e4) -
                     *(float *)(iVar4 + (uint)*(byte *)(iVar7 + 0x2cd9f548) * 4 + 0x1e4)) -
                     *(float *)(iVar4 + (uint)*(byte *)(iVar7 + 0x2cd9f550) * 4 + 0xe4),iVar4,
                     *(undefined1 *)(iVar7 + 0x2cd9f54c));
        iVar4 = *(int *)(unaff_r7 + 0x8c);
      }
      FUN_0c33d2c0((*(float *)(unaff_r10 + (uint)*(byte *)(iVar9 + 0x2cd9f548) * 4 + 0x1e4) -
                   *(float *)(iVar4 + (uint)*(byte *)(iVar9 + 0x2cd9f548) * 4 + 0x1e4)) -
                   *(float *)(iVar4 + (uint)*(byte *)(iVar9 + 0x2cd9f550) * 4 + 0xe4),iVar4,
                   *(undefined1 *)(iVar9 + 0x2cd9f54c));
    }
    uVar8 = uVar8 + 1;
  } while (uVar6 != uVar8);
LAB_0c345e78:
  iVar9 = *(int *)(unaff_r7 + 0xbc);
  if (iVar9 == 0) {
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x13c) = *(undefined4 *)(unaff_r7 + 0x13c);
  *(undefined4 *)(unaff_r7 + 0x138) = *(undefined4 *)(unaff_r7 + 0x128);
  FUN_0c9c1e9c(iVar9,*(int *)(unaff_r7 + 0xc4) - iVar9);
  return;
code_r0x0c3469d4:
  *(uint *)(unaff_r7 + 0x8c) = uVar8;
  if (*(uint *)(unaff_r7 + 0x54) < 2) goto LAB_0c346b70;
  do {
    if ((uint)(*(int *)(unaff_r10 + 0x20c) - *(int *)(unaff_r10 + 0x208) >> 2) <= unaff_r4)
    goto LAB_0c347342;
    iVar9 = *(int *)(*(int *)(unaff_r10 + 0x208) + unaff_r4 * 4);
    uVar8 = *(uint *)(iVar9 + 0x18);
    if ((-1 < (int)(uVar8 << 9)) && ((uVar8 & 0x30000) != 0x20000)) {
      uVar6 = uVar8 << 0x10;
      if ((uVar8 & 0xe000) == 0) {
        uVar6 = *(int *)(unaff_r10 + 0x18) << 0x13;
      }
      if (uVar6 >> 0x1d == 5) {
        if (-1 < *(int *)(unaff_r10 + 0x18) << 0x1c) goto code_r0x0c346bd0;
        fVar19 = (float)FUN_0c33e734(iVar9,*(undefined4 *)(unaff_r7 + 0x78));
        fVar16 = (float)FUN_0c33c4a0(iVar9,0);
        FUN_0c33d2c0(fVar16 + ((fVar20 + fVar18) - fVar19),iVar9,1);
      }
      else {
        switch(uVar6 >> 0x1d) {
        case 1:
code_r0x0c346bd0:
          fVar19 = (float)FUN_0c33c9b8(uVar22,iVar9,unaff_r8);
          FUN_0c33d2c0(fVar19 + fVar20,iVar9,*(undefined1 *)(unaff_r8 + 0x2cd9f550));
          break;
        case 2:
          FUN_0c33d2c0(fVar20 + (fVar26 - *(float *)(iVar9 + (uint)*(byte *)(unaff_r9 + unaff_r8) *
                                                             4 + 0x1e4)) * 0.5,iVar9,
                       *(undefined1 *)(unaff_r8 + 0x2cd9f550));
          break;
        case 3:
          fVar19 = (float)FUN_0c33cb14(uVar22,iVar9,unaff_r8);
          FUN_0c33d2c0(((fVar26 + fVar20) - fVar19) -
                       *(float *)(iVar9 + (uint)*(byte *)(unaff_r9 + unaff_r8) * 4 + 0x1e4),iVar9,
                       *(undefined1 *)(unaff_r8 + 0x2cd9f550));
          break;
        case 4:
          fVar19 = (float)FUN_0c33c9b8(uVar22,iVar9,unaff_r8);
          FUN_0c33d2c0(fVar19 + fVar20,iVar9,*(undefined1 *)(unaff_r8 + 0x2cd9f550));
          iVar4 = iVar9 + (uint)*(byte *)(unaff_r9 + unaff_r8) * 8;
          cVar2 = *(char *)(iVar4 + 0x21c);
          fVar19 = *(float *)(iVar4 + 0x218);
          if ((cVar2 == '\x03') || (cVar2 == '\0')) {
LAB_0c346cec:
            fVar16 = *(float *)(iVar9 + 0x1e8);
            fVar19 = (float)FUN_0c33cc70(uVar22,iVar9,unaff_r8);
            fVar19 = fVar19 + fVar16;
            iVar4 = FUN_0c33bbf4(fVar26,*(undefined4 *)(iVar9 + 0x1e4));
            if ((iVar4 == 0) ||
               (iVar4 = FUN_0c33bbf4(fVar19,*(undefined4 *)(iVar9 + 0x1e8)), iVar4 == 0)) {
              FUN_0c341ffc(fVar26,fVar19,uVar22,*(undefined4 *)(unaff_r7 + 0x28),iVar9,
                           *(undefined4 *)(unaff_r7 + 0x44),1);
            }
          }
          else if (cVar2 == '\x01') {
            if ((!NAN(fVar19)) && ((int)((uint)(fVar19 < 0.0) << 0x1f) < 0)) goto LAB_0c346cec;
          }
          else if (((cVar2 == '\x02') && (!NAN(fVar19))) &&
                  (((int)((uint)(fVar19 < 0.0) << 0x1f) < 0 || (NAN(fVar14))))) goto LAB_0c346cec;
        }
      }
    }
    unaff_r4 = unaff_r4 + 1;
  } while (unaff_r4 != unaff_r5);
  goto LAB_0c346bf4;
code_r0x0c346bae:
  fVar26 = (float)((ulonglong)unaff_d8 >> 0x20);
  switch(uVar6 >> 0x1d) {
  case 1:
sensor_ppgd_2:
    fVar26 = (float)FUN_0c33c9b8((int)unaff_d8,unaff_r6,unaff_r8);
    FUN_0c33d2c0(fVar26 + fVar20,unaff_r6,*(undefined1 *)(unaff_r8 + 0x2cd9f550));
    break;
  case 2:
    FUN_0c33d2c0(fVar20 + (fVar26 - *(float *)(unaff_r6 + (uint)*(byte *)(unaff_r9 + unaff_r8) * 4 +
                                              0x1e4)) * 0.5,unaff_r6,
                 *(undefined1 *)(unaff_r8 + 0x2cd9f550));
    break;
  case 3:
    fVar19 = (float)FUN_0c33cb14((int)unaff_d8,unaff_r6,unaff_r8);
    FUN_0c33d2c0(((fVar26 + fVar20) - fVar19) -
                 *(float *)(unaff_r6 + (uint)*(byte *)(unaff_r9 + unaff_r8) * 4 + 0x1e4),unaff_r6,
                 *(undefined1 *)(unaff_r8 + 0x2cd9f550));
    break;
  case 4:
    goto code_r0x0c346dac;
  }
  goto LAB_0c346b6a;
}


