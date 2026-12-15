// sensor_rgb @ 0xc346dad  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sensor_rgb(void)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  uint unaff_r4;
  int iVar15;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *piVar16;
  uint unaff_r11;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar17;
  undefined4 extraout_s0_02;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined8 unaff_d8;
  float fVar26;
  longlong unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  float unaff_s28;
  float fVar27;
  float fVar28;
  undefined8 unaff_d15;
  
code_r0x0c346dac:
  uVar25 = (undefined4)unaff_d8;
  fVar23 = (float)func_0x0c33c9b8(uVar25,unaff_r6,unaff_r8);
  func_0x0c33d2c0(fVar23 + (float)((ulonglong)unaff_d10 >> 0x20),unaff_r6,
                  *(undefined1 *)(_DAT_0c346e70 + unaff_r8));
  iVar11 = unaff_r6 + (uint)*(byte *)(unaff_r9 + unaff_r8) * 8;
  cVar2 = *(char *)(iVar11 + 0x21c);
  fVar23 = *(float *)(iVar11 + 0x218);
  fVar17 = (float)unaff_d12;
  if ((cVar2 == '\x03') || (cVar2 == '\0')) {
LAB_0c346e02:
    fVar28 = *(float *)(unaff_r6 + 0x1e4);
    fVar23 = (float)func_0x0c33cc70(uVar25,unaff_r6,*(undefined4 *)(unaff_r7 + 0x74));
    fVar23 = fVar23 + fVar28;
    iVar11 = func_0x0c33bbf4(fVar23,*(undefined4 *)(unaff_r6 + 0x1e4));
    uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if ((iVar11 == 0) ||
       (iVar11 = func_0x0c33bbf4(uVar3,*(undefined4 *)(unaff_r6 + 0x1e8)), iVar11 == 0)) {
      func_0x0c341ffc(fVar23,uVar3,uVar25,*(undefined4 *)(unaff_r7 + 0x28),unaff_r6,
                      *(undefined4 *)(unaff_r7 + 0x44),1);
    }
  }
  else if (cVar2 == '\x01') {
    if (fVar23 < 0.0) goto LAB_0c346e02;
  }
  else if (((cVar2 == '\x02') && (!NAN(fVar23))) && ((fVar23 < 0.0 || (NAN(fVar17)))))
  goto LAB_0c346e02;
LAB_0c346b6a:
  while (unaff_r4 = unaff_r4 + 1, unaff_r4 != unaff_r5) {
LAB_0c346b70:
    if ((uint)(*(int *)(unaff_r10 + 0x20c) - *(int *)(unaff_r10 + 0x208) >> 2) <= unaff_r4) {
LAB_0c347342:
      func_0x0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_r6 = *(int *)(*(int *)(unaff_r10 + 0x208) + unaff_r4 * 4);
    uVar9 = *(uint *)(unaff_r6 + 0x18);
    if ((-1 < (int)(uVar9 << 9)) && ((uVar9 & 0x30000) != 0x20000)) {
      uVar6 = (uVar9 & 0xffff) >> 0xd;
      if ((uVar9 & 0xe000) == 0) {
        uVar6 = (*(uint *)(unaff_r10 + 0x18) & 0x1fff) >> 10;
      }
      fVar23 = (float)((ulonglong)unaff_d10 >> 0x20);
      if (uVar6 != 5) goto code_r0x0c346bae;
      if (-1 < *(int *)(unaff_r10 + 0x18) << 0x1c) goto sensor_ppgd;
      fVar28 = (float)func_0x0c33e734(unaff_r6,*(undefined4 *)(unaff_r7 + 0x78));
      fVar22 = (float)func_0x0c33c4a0(unaff_r6,0);
      func_0x0c33d2c0(fVar22 + ((fVar23 + (float)unaff_d10) - fVar28),unaff_r6,1);
    }
  }
LAB_0c346bf4:
  uVar9 = *(uint *)(unaff_r7 + 0x8c);
LAB_0c346bf8:
  unaff_r11 = unaff_r11 + 1;
  fVar23 = (float)((ulonglong)unaff_d10 >> 0x20) + (float)((ulonglong)unaff_d8 >> 0x20);
  uVar25 = (undefined4)unaff_d8;
  if (unaff_r11 < *(uint *)(unaff_r7 + 0x88)) {
    fVar28 = (float)((ulonglong)unaff_d13 >> 0x20);
    if (uVar9 <= unaff_r5) {
      unaff_d10 = (ulonglong)(uint)(*(float *)(unaff_r7 + 0x34) + fVar23) << 0x20;
      unaff_d8 = CONCAT44(fVar28 + fRam0c3471c0,uVar25);
      goto LAB_0c346bf8;
    }
    fVar21 = (float)((ulonglong)unaff_d11 >> 0x20);
    *(uint *)(unaff_r7 + 0x8c) = unaff_r5;
    fVar22 = fVar21;
    fVar20 = fVar21;
    do {
      while( true ) {
        if ((uint)(*(int *)(unaff_r10 + 0x20c) - *(int *)(unaff_r10 + 0x208) >> 2) <= unaff_r5)
        goto LAB_0c347342;
        iVar11 = *(int *)(*(int *)(unaff_r10 + 0x208) + unaff_r5 * 4);
        uVar6 = *(uint *)(iVar11 + 0x18);
        if ((-1 < (int)(uVar6 << 9)) && ((uVar6 & 0x30000) != 0x20000)) break;
LAB_0c3468b4:
        unaff_r5 = unaff_r5 + 1;
        if (unaff_r5 == uVar9) goto LAB_0c3469b2;
      }
      if (*(uint *)(iVar11 + 0x200) != unaff_r11) break;
      fVar27 = *(float *)(iVar11 + (uint)*(byte *)(unaff_r9 + unaff_r8) * 4 + 0x1e4);
      if (0.0 <= fVar27) {
        fVar18 = (float)func_0x0c33cc70(uVar25,iVar11,unaff_r8);
        fVar22 = (float)func_0x0c33bb30(fVar22,fVar18 + fVar27);
        uVar6 = *(uint *)(iVar11 + 0x18);
      }
      uVar5 = (uVar6 & 0xffff) >> 0xd;
      if ((uVar6 & 0xe000) == 0) {
        uVar5 = (*(uint *)(unaff_r10 + 0x18) & 0x1fff) >> 10;
      }
      if ((uVar5 != 5) || (-1 < *(int *)(unaff_r10 + 0x18) << 0x1c)) goto LAB_0c3468b4;
      fVar27 = (float)func_0x0c33e734(iVar11,*(undefined4 *)(unaff_r7 + 0x78));
      fVar18 = (float)func_0x0c33c9b8(uVar25,iVar11,0);
      fVar26 = *(float *)(iVar11 + 0x1e8);
      fVar19 = (float)func_0x0c33cc70(uVar25,iVar11,0);
      fVar20 = (float)func_0x0c33bb30(fVar20,fVar18 + fVar27);
      fVar21 = (float)func_0x0c33bb30(fVar21,(fVar19 + fVar26) - (fVar18 + fVar27));
      fVar22 = (float)func_0x0c33bb30(fVar22,fVar20 + fVar21);
      unaff_r5 = unaff_r5 + 1;
    } while (unaff_r5 != uVar9);
LAB_0c3469b2:
    unaff_r4 = *(uint *)(unaff_r7 + 0x8c);
    coprocessor_function2(10,4,5,in_cr7,in_cr11,in_cr7);
    fVar28 = fVar28 + fVar22;
    unaff_d8 = CONCAT44(fVar28,uVar25);
    fVar23 = *(float *)(unaff_r7 + 0x34) + fVar23;
    unaff_d10 = CONCAT44(fVar23,fVar20);
    if (unaff_r4 < unaff_r5) goto code_r0x0c3469d4;
    goto LAB_0c346bf8;
  }
  fVar22 = *(float *)(unaff_r7 + 0x84);
  uVar24 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
  *(int *)(unaff_r7 + 0x24) = unaff_r8;
  *(uint *)(unaff_r7 + 0x50) = uVar9;
  uVar3 = func_0x0c33ea94(*(undefined4 *)(unaff_r7 + 0x10),uVar24);
  fVar23 = (float)func_0x0c33e040(uVar24,uVar3,2);
  fVar28 = (float)func_0x0c33e1c0(uVar24);
  func_0x0c33bb30(extraout_s0,fVar23 + fVar28);
  func_0x0c33d2e4();
  uVar3 = func_0x0c33ea94();
  fVar23 = (float)func_0x0c33e040(uVar24,uVar3,0);
  fVar28 = (float)func_0x0c33e1c0(uVar24);
  func_0x0c33bb30(extraout_s0_00,fVar23 + fVar28);
  func_0x0c33d2e4();
  iVar11 = *(int *)(unaff_r7 + 0x6c);
  if (iVar11 == 0) {
LAB_0c345f40:
    uVar14 = *(undefined4 *)(unaff_r7 + 0x74);
    uVar3 = func_0x0c33ea94();
    fVar23 = (float)func_0x0c33e040(uVar24,uVar3,uVar14);
    fVar28 = (float)func_0x0c33e1c0(uVar24);
    fVar23 = fVar23 + fVar28;
    uVar3 = extraout_s0_02;
LAB_0c345f7c:
    func_0x0c33bb30(uVar3,fVar23);
    func_0x0c33d2e4();
  }
  else if ((*(uint *)(unaff_r10 + 0x18) & 0x300000) == 0x200000) {
    if (iVar11 == 2) {
      fVar23 = *(float *)(unaff_r7 + 4);
      uVar3 = func_0x0c33ea94();
      uVar3 = func_0x0c33bb60(fVar23 + fVar22,uVar3);
      goto LAB_0c345f7c;
    }
  }
  else if (iVar11 == 2) goto LAB_0c345f40;
  iVar11 = *(int *)(unaff_r7 + 0x68);
  fVar23 = (float)((ulonglong)unaff_d12 >> 0x20);
  if (iVar11 == 0) {
LAB_0c345ef4:
    uVar14 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar3 = func_0x0c33ea94(fVar23 + unaff_s28);
    fVar23 = (float)func_0x0c33e040(uVar24,uVar3,uVar14);
    fVar17 = (float)func_0x0c33e1c0(uVar24);
    unaff_s28 = fVar23 + fVar17;
    uVar3 = extraout_s0_01;
LAB_0c345f30:
    func_0x0c33bb30(uVar3,unaff_s28);
    func_0x0c33d2e4();
  }
  else if ((*(uint *)(unaff_r10 + 0x18) & 0x300000) == 0x200000) {
    if (iVar11 == 2) {
      uVar3 = func_0x0c33ea94(fVar23 + unaff_s28);
      uVar3 = func_0x0c33bb60(fVar17 + unaff_s28,uVar3);
      goto LAB_0c345f30;
    }
  }
  else if (iVar11 == 2) goto LAB_0c345ef4;
  iVar10 = _DAT_0c3468a8;
  iVar11 = _DAT_0c3468a0;
  if (*(int *)(unaff_r7 + 0x7c) == 0) goto LAB_0c345e78;
  piVar12 = *(int **)(unaff_r10 + 0x208);
  piVar16 = *(int **)(unaff_r10 + 0x20c);
  if ((*(uint *)(unaff_r10 + 0x18) & 0xc0000) == 0x80000) {
    uVar6 = 0;
    iVar15 = *(int *)(unaff_r7 + 0x24);
    uVar9 = *(uint *)(unaff_r7 + 0x50);
    do {
      if ((uint)((int)piVar16 - (int)piVar12 >> 2) <= uVar6) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc347340);
        (*pcVar1)();
      }
      iVar7 = piVar12[uVar6];
      if ((*(uint *)(iVar7 + 0x18) & 0x30000) != 0x20000) {
        uVar5 = (uint)*(byte *)(iVar11 + iVar15);
        func_0x0c33d2c0((*(float *)(unaff_r10 + uVar5 * 4 + 0x1e4) -
                        *(float *)(iVar7 + (uint)*(byte *)(iVar10 + iVar15) * 4 + 0xe4)) -
                        *(float *)(iVar7 + uVar5 * 4 + 0x1e4));
        piVar12 = *(int **)(unaff_r10 + 0x208);
        piVar16 = *(int **)(unaff_r10 + 0x20c);
      }
      uVar6 = uVar6 + 1;
    } while (uVar9 != uVar6);
  }
  if (piVar12 == piVar16) goto LAB_0c345e64;
  if (*(uint *)(unaff_r7 + 0x54) < 2) {
    do {
      piVar13 = piVar12 + 1;
      if ((-1 < (int)(*(uint *)(*piVar12 + 0x18) << 9)) &&
         ((*(uint *)(*piVar12 + 0x18) & 0x30000) == 0x20000)) {
        iVar11 = func_0x0c33bd6c(*(undefined4 *)(unaff_r10 + 0x214),1);
        if (iVar11 == 0) {
          uVar24 = *(undefined4 *)(unaff_r7 + 0x28);
          uVar3 = uVar25;
        }
        else {
          uVar24 = *(undefined4 *)(unaff_r10 + 0x1e8);
          uVar3 = *(undefined4 *)(unaff_r10 + 0x1e4);
        }
        func_0x0c343af4(uVar3,uVar24);
      }
      piVar12 = piVar13;
    } while (piVar16 != piVar13);
  }
  else {
    do {
      while( true ) {
        piVar13 = piVar12 + 1;
        if (((int)(*(uint *)(*piVar12 + 0x18) << 9) < 0) ||
           ((*(uint *)(*piVar12 + 0x18) & 0x30000) != 0x20000)) break;
        iVar11 = func_0x0c33bd6c(*(undefined4 *)(unaff_r10 + 0x214),1);
        if (iVar11 == 0) {
          uVar24 = *(undefined4 *)(unaff_r7 + 0x28);
          uVar3 = uVar25;
        }
        else {
          uVar3 = *(undefined4 *)(unaff_r10 + 0x1e4);
          uVar24 = *(undefined4 *)(unaff_r10 + 0x1e8);
        }
        func_0x0c343af4(uVar3,uVar24);
        piVar12 = piVar13;
        if (piVar16 == piVar13) goto LAB_0c345e64;
      }
      piVar12 = piVar13;
    } while (piVar16 != piVar13);
  }
LAB_0c345e64:
  iVar15 = _DAT_0c3468a8;
  iVar10 = _DAT_0c3468a4;
  iVar11 = _DAT_0c3468a0;
  iVar7 = *(int *)(unaff_r7 + 0x74);
  uVar9 = *(uint *)(unaff_r7 + 0x24) & 0xfd;
  if (iVar7 << 0x1f < 0) {
    if (uVar9 != 1) {
      uVar9 = 0;
      uVar6 = *(uint *)(unaff_r7 + 0x50);
      while (uVar9 < (uint)(*(int *)(unaff_r10 + 0x20c) - *(int *)(unaff_r10 + 0x208) >> 2)) {
        iVar4 = *(int *)(*(int *)(unaff_r10 + 0x208) + uVar9 * 4);
        if (-1 < *(int *)(iVar4 + 0x18) << 9) {
          func_0x0c33d2c0((*(float *)(unaff_r10 + (uint)*(byte *)(iVar11 + iVar7) * 4 + 0x1e4) -
                          *(float *)(iVar4 + (uint)*(byte *)(iVar11 + iVar7) * 4 + 0x1e4)) -
                          *(float *)(iVar4 + (uint)*(byte *)(iVar15 + iVar7) * 4 + 0xe4),iVar4,
                          *(undefined1 *)(iVar10 + iVar7));
        }
        uVar9 = uVar9 + 1;
        if (uVar6 == uVar9) goto LAB_0c345e78;
      }
      goto LAB_0c347342;
    }
  }
  else {
    if (uVar9 != 1) goto LAB_0c345e78;
    *(undefined4 *)(unaff_r7 + 0x7c) = 0;
  }
  iVar15 = _DAT_0c3468a8;
  iVar10 = _DAT_0c3468a4;
  iVar11 = _DAT_0c3468a0;
  uVar9 = 0;
  uVar6 = *(uint *)(unaff_r7 + 0x50);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  do {
    if ((uint)(*(int *)(unaff_r10 + 0x20c) - *(int *)(unaff_r10 + 0x208) >> 2) <= uVar9)
    goto LAB_0c347342;
    iVar4 = *(int *)(*(int *)(unaff_r10 + 0x208) + uVar9 * 4);
    if (-1 < *(int *)(iVar4 + 0x18) << 9) {
      if (*(int *)(unaff_r7 + 0x7c) != 0) {
        iVar8 = *(int *)(unaff_r7 + 0x74);
        *(int *)(unaff_r7 + 0x8c) = iVar4;
        uVar5 = (uint)*(byte *)(iVar11 + iVar8);
        func_0x0c33d2c0((*(float *)(unaff_r10 + uVar5 * 4 + 0x1e4) -
                        *(float *)(iVar4 + uVar5 * 4 + 0x1e4)) -
                        *(float *)(iVar4 + (uint)*(byte *)(iVar15 + iVar8) * 4 + 0xe4),iVar4,
                        *(undefined1 *)(iVar10 + iVar8));
        iVar4 = *(int *)(unaff_r7 + 0x8c);
      }
      uVar5 = (uint)*(byte *)(iVar11 + iVar7);
      func_0x0c33d2c0((*(float *)(unaff_r10 + uVar5 * 4 + 0x1e4) -
                      *(float *)(iVar4 + uVar5 * 4 + 0x1e4)) -
                      *(float *)(iVar4 + (uint)*(byte *)(iVar15 + iVar7) * 4 + 0xe4),iVar4,
                      *(undefined1 *)(iVar10 + iVar7));
    }
    uVar9 = uVar9 + 1;
  } while (uVar6 != uVar9);
LAB_0c345e78:
  iVar11 = *(int *)(unaff_r7 + 0xbc);
  if (iVar11 == 0) {
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x13c) = *(undefined4 *)(unaff_r7 + 0x13c);
  *(undefined4 *)(unaff_r7 + 0x138) = *(undefined4 *)(unaff_r7 + 0x128);
  func_0x0c9c1e9c(iVar11,*(int *)(unaff_r7 + 0xc4) - iVar11);
  return;
code_r0x0c3469d4:
  *(uint *)(unaff_r7 + 0x8c) = uVar9;
  if (*(uint *)(unaff_r7 + 0x54) < 2) goto LAB_0c346b70;
  do {
    if ((uint)(*(int *)(unaff_r10 + 0x20c) - *(int *)(unaff_r10 + 0x208) >> 2) <= unaff_r4)
    goto LAB_0c347342;
    iVar11 = *(int *)(*(int *)(unaff_r10 + 0x208) + unaff_r4 * 4);
    uVar9 = *(uint *)(iVar11 + 0x18);
    if ((-1 < (int)(uVar9 << 9)) && ((uVar9 & 0x30000) != 0x20000)) {
      uVar6 = (uVar9 & 0xffff) >> 0xd;
      if ((uVar9 & 0xe000) == 0) {
        uVar6 = (*(uint *)(unaff_r10 + 0x18) & 0x1fff) >> 10;
      }
      if (uVar6 == 5) {
        if (-1 < *(int *)(unaff_r10 + 0x18) << 0x1c) goto code_r0x0c346bd0;
        fVar22 = (float)func_0x0c33e734(iVar11,*(undefined4 *)(unaff_r7 + 0x78));
        fVar21 = (float)func_0x0c33c4a0(iVar11,0);
        func_0x0c33d2c0(fVar21 + ((fVar23 + fVar20) - fVar22),iVar11,1);
      }
      else {
        switch(uVar6) {
        case 1:
code_r0x0c346bd0:
          fVar22 = (float)func_0x0c33c9b8(uVar25,iVar11,unaff_r8);
          func_0x0c33d2c0(fVar22 + fVar23,iVar11,*(undefined1 *)(_DAT_0c346e70 + unaff_r8));
          break;
        case 2:
          func_0x0c33d2c0(fVar23 + (fVar28 - *(float *)(iVar11 + (uint)*(byte *)(unaff_r9 + unaff_r8
                                                                                ) * 4 + 0x1e4)) *
                                   0.5,iVar11,*(undefined1 *)(_DAT_0c346e70 + unaff_r8));
          break;
        case 3:
          fVar22 = (float)func_0x0c33cb14(uVar25,iVar11,unaff_r8);
          func_0x0c33d2c0(((fVar28 + fVar23) - fVar22) -
                          *(float *)(iVar11 + (uint)*(byte *)(unaff_r9 + unaff_r8) * 4 + 0x1e4),
                          iVar11,*(undefined1 *)(_DAT_0c346e70 + unaff_r8));
          break;
        case 4:
          fVar22 = (float)func_0x0c33c9b8(uVar25,iVar11,unaff_r8);
          func_0x0c33d2c0(fVar22 + fVar23,iVar11,*(undefined1 *)(_DAT_0c346e70 + unaff_r8));
          iVar10 = iVar11 + (uint)*(byte *)(unaff_r9 + unaff_r8) * 8;
          cVar2 = *(char *)(iVar10 + 0x21c);
          fVar22 = *(float *)(iVar10 + 0x218);
          if ((cVar2 == '\x03') || (cVar2 == '\0')) {
code_r0x0c346cec:
            fVar21 = *(float *)(iVar11 + 0x1e8);
            fVar22 = (float)func_0x0c33cc70(uVar25,iVar11,unaff_r8);
            fVar22 = fVar22 + fVar21;
            iVar10 = func_0x0c33bbf4(fVar28,*(undefined4 *)(iVar11 + 0x1e4));
            if ((iVar10 == 0) ||
               (iVar10 = func_0x0c33bbf4(fVar22,*(undefined4 *)(iVar11 + 0x1e8)), iVar10 == 0)) {
              func_0x0c341ffc(fVar28,fVar22,uVar25,*(undefined4 *)(unaff_r7 + 0x28),iVar11,
                              *(undefined4 *)(unaff_r7 + 0x44),1);
            }
          }
          else if (cVar2 == '\x01') {
            if (fVar22 < 0.0) goto code_r0x0c346cec;
          }
          else if (((cVar2 == '\x02') && (!NAN(fVar22))) && ((fVar22 < 0.0 || (NAN(fVar17)))))
          goto code_r0x0c346cec;
        }
      }
    }
    unaff_r4 = unaff_r4 + 1;
  } while (unaff_r4 != unaff_r5);
  goto LAB_0c346bf4;
code_r0x0c346bae:
  fVar28 = (float)((ulonglong)unaff_d8 >> 0x20);
  switch(uVar6) {
  case 1:
sensor_ppgd:
    fVar28 = (float)func_0x0c33c9b8((int)unaff_d8,unaff_r6,unaff_r8);
    func_0x0c33d2c0(fVar28 + fVar23,unaff_r6,*(undefined1 *)(_DAT_0c346e70 + unaff_r8));
    break;
  case 2:
    func_0x0c33d2c0(fVar23 + (fVar28 - *(float *)(unaff_r6 +
                                                  (uint)*(byte *)(unaff_r9 + unaff_r8) * 4 + 0x1e4))
                             * 0.5,unaff_r6,*(undefined1 *)(_DAT_0c346e70 + unaff_r8));
    break;
  case 3:
    fVar22 = (float)func_0x0c33cb14((int)unaff_d8,unaff_r6,unaff_r8);
    func_0x0c33d2c0(((fVar28 + fVar23) - fVar22) -
                    *(float *)(unaff_r6 + (uint)*(byte *)(unaff_r9 + unaff_r8) * 4 + 0x1e4),unaff_r6
                    ,*(undefined1 *)(iRam0c3471bc + unaff_r8));
    break;
  case 4:
    goto code_r0x0c346dac;
  }
  goto LAB_0c346b6a;
}


