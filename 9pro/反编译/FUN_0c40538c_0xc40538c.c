//  @ 0xc40538c  (thumb)

undefined8 FUN_0c40538c(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  bool bVar13;
  uint uVar14;
  char cVar15;
  uint uVar16;
  undefined1 uVar17;
  int iVar18;
  int *unaff_r4;
  uint unaff_r5;
  uint *unaff_r6;
  int iVar19;
  uint unaff_r7;
  int unaff_r8;
  int iVar20;
  uint unaff_r10;
  int iVar21;
  uint uVar22;
  float fVar23;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s13;
  int extraout_s14;
  int extraout_s14_00;
  int extraout_s14_01;
  float fVar24;
  float extraout_s14_02;
  float extraout_s14_03;
  float extraout_s14_04;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  longlong lVar33;
  int in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_00000020;
  uint in_stack_00000024;
  
  iVar6 = func_0x0c3fc3c0();
  if (iVar6 != 0) {
    uVar7 = unaff_r6[4];
    unaff_r4[6] = extraout_s14;
    unaff_r4[4] = extraout_s14;
    unaff_r4[7] = uVar7;
    unaff_r4[5] = uVar7;
  }
  uVar31 = func_0x0c3fc3c0(unaff_r4[6],extraout_s14);
  iVar21 = (int)((ulonglong)uVar31 >> 0x20);
  iVar6 = extraout_s14_00;
  if ((int)uVar31 != 0) {
    uVar31 = func_0x0c3fc3c0(unaff_r4[7],unaff_r6[4]);
    iVar21 = (int)((ulonglong)uVar31 >> 0x20);
    iVar6 = extraout_s14_01;
    if (((int)uVar31 != 0) && (in_stack_00000014 == 0)) {
      func_0x0c18b3e0(2,0x2c75e359,0x2c75e38d,0x49);
      goto LAB_0c405358;
    }
  }
  uVar22 = unaff_r4[0x16];
  uVar7 = unaff_r4[0x17];
  if ((in_stack_00000020 < uVar7 || uVar7 - in_stack_00000020 < (uint)(in_stack_00000018 <= uVar22))
     && (in_stack_00000014 == 1)) {
    cVar15 = *(char *)((int)unaff_r4 + 0x1a6) + '\x01';
    *(char *)((int)unaff_r4 + 0x1a6) = cVar15;
    if ('\x06' < cVar15) {
      unaff_r4[0x61] = 0;
    }
    goto LAB_0c405358;
  }
  *(undefined1 *)((int)unaff_r4 + 0x1a6) = 0;
  fVar26 = (float)unaff_r6[2];
  unaff_r4[2] = (int)fVar26;
  if (in_stack_00000014 == 0) {
    *(undefined1 *)((int)unaff_r4 + 0x1df) = 0;
    unaff_r4[7] = unaff_r6[4];
    unaff_r4[6] = iVar6;
    bVar3 = *(char *)((int)unaff_r4 + 0x1de) - 10;
    *(byte *)((int)unaff_r4 + 0x1de) = bVar3 & ~((char)bVar3 >> 0x1f);
    *(undefined1 *)(unaff_r4 + 0x68) = 1;
    if ((unaff_r8 == 0 && param_3 == 0) ||
       ((fVar26 == 40.0 || fVar26 < 40.0 != NAN(fVar26) &&
        (((fVar26 == 3.5 || fVar26 < 3.5 != NAN(fVar26) ||
          (fVar26 = (float)unaff_r6[6], fVar26 < 0.0 != NAN(fVar26))) || (1e-06 < fVar26)))))) {
      bVar13 = false;
    }
    else {
      bVar13 = true;
      func_0x0c18b3e0(2,0x2c75e359,0x2c75e3b6,0x49);
      *(undefined1 *)(unaff_r4 + 0x68) = 0;
    }
    if (*unaff_r4 == 0 && unaff_r4[1] == 0) goto LAB_0c405496;
    fVar26 = (float)func_0x0c4868f8(unaff_r5 - unaff_r4[0x1c],
                                    (unaff_r7 - unaff_r4[0x1d]) -
                                    (uint)(unaff_r5 < (uint)unaff_r4[0x1c]));
    fVar27 = (float)unaff_r4[0x19];
    fVar26 = fVar26 / 1000.0;
    fVar29 = (float)unaff_r4[0x1a];
    iVar6 = unaff_r4[4];
    iVar21 = unaff_r4[5];
    if (bVar13) {
      unaff_r4[6] = iVar6;
      unaff_r4[7] = iVar21;
    }
    uVar31 = func_0x0c486028(unaff_r4[7]);
    uVar32 = func_0x0c486028(unaff_r4[6]);
    func_0x0c486028(iVar21);
    func_0x0c486028(iVar6);
    func_0x0c401d18((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar31,
                    (int)((ulonglong)uVar31 >> 0x20));
    fVar8 = (float)func_0x0c4866c8();
    sVar1 = (short)unaff_r4[0x77];
    if (((ushort)(sVar1 - 1U) < 5) || (sVar1 == 0xf)) {
      fVar23 = 12.5;
LAB_0c405538:
      fVar23 = fVar26 * fVar23;
      bVar13 = fVar8 < fVar23 == (NAN(fVar8) || NAN(fVar23));
      fVar8 = (float)((uint)(fVar8 != fVar23 && bVar13) * (int)fVar23 +
                     (uint)(fVar8 == fVar23 || !bVar13) * (int)fVar8);
    }
    else if ((sVar1 == 6) || (sVar1 == 0x2c6)) {
      fVar23 = 30.0;
      goto LAB_0c405538;
    }
    unaff_r4[0x62] = (int)((float)unaff_r4[0x62] + fVar8);
    cVar15 = (char)unaff_r4[0x24];
    if (*(int *)(unaff_r4[0x25] + 4) != 0) {
      if (cVar15 == '\0') {
        if ((-1 < (int)((uint)((float)unaff_r4[2] < 30.0) << 0x1f)) ||
           (fVar29 = (float)unaff_r6[6], fVar29 == 2.0 || fVar29 < 2.0 != NAN(fVar29))) {
          if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
LAB_0c405886:
            fVar8 = 0.0;
          }
          else {
            fVar29 = fVar8 / fVar26;
            if ((fVar29 == 1.0 || fVar29 < 1.0 != NAN(fVar29)) ||
               (-1 < (int)((uint)(fVar29 < 4.0) << 0x1f))) {
              if (((char)unaff_r4[0x68] == '\x01') &&
                 ((-1 < (int)((uint)((float)unaff_r6[2] < 30.0) << 0x1f) ||
                  (fVar29 = (float)unaff_r6[6], fVar29 == 0.4 || fVar29 < 0.4 != NAN(fVar29))))) {
                uVar7 = unaff_r4[0x20];
                if (((uVar7 != 0 || unaff_r4[0x21] != 0) &&
                    (uVar22 = unaff_r7 - unaff_r4[0x21],
                    uVar22 != unaff_r5 < uVar7 ||
                    uVar22 - (unaff_r5 < uVar7) < (uint)(5000 < unaff_r5 - uVar7))) &&
                   ((int)((uint)((float)unaff_r6[6] < 0.3) << 0x1f) < 0)) goto LAB_0c405886;
                fVar29 = (float)unaff_r4[0x75];
                if (-1 < (int)((uint)(fVar29 < 1.5) << 0x1f)) {
                  fVar29 = 1.5;
                }
              }
              else {
                fVar29 = (float)unaff_r4[0x75];
              }
              if (-1 < (int)((uint)(fVar8 < fVar26 * fVar29) << 0x1f)) {
                fVar8 = fVar26 * fVar29;
              }
            }
            else {
              fVar26 = (float)unaff_r4[0x74];
              if ((fVar26 != 0.0 && fVar26 < 0.0 == NAN(fVar26)) &&
                 (-1 < (int)((uint)(fVar8 / fVar26 < 2.5) << 0x1f))) {
                fVar8 = fVar26;
              }
              uVar7 = unaff_r4[0x20];
              if (((uVar7 != 0 || unaff_r4[0x21] != 0) &&
                  (uVar22 = unaff_r7 - unaff_r4[0x21],
                  uVar22 != unaff_r5 < uVar7 ||
                  uVar22 - (unaff_r5 < uVar7) < (uint)(5000 < unaff_r5 - uVar7))) &&
                 ((int)((uint)((float)unaff_r6[6] < 0.3) << 0x1f) < 0)) {
                fVar8 = 0.0;
              }
              unaff_r4[0x75] =
                   (int)((fVar29 + (float)unaff_r4[0x75] * (float)(uint)unaff_r4[0x76]) /
                        (float)(unaff_r4[0x76] + 1U));
              unaff_r4[0x76] = unaff_r4[0x76] + 1U;
            }
          }
        }
        unaff_r4[0x74] = (int)fVar8;
        fVar8 = (float)unaff_r4[0x5d] + fVar8;
LAB_0c4057fa:
        unaff_r4[0x5d] = (int)fVar8;
      }
      else {
        fVar29 = (float)unaff_r4[0x14];
        fVar26 = (float)unaff_r4[0x15];
        if ((char)unaff_r4[3] != '\x01') {
          fVar27 = (float)func_0x0c4868f8(unaff_r5 - unaff_r4[0x1e],
                                          (unaff_r7 - unaff_r4[0x1f]) -
                                          (uint)(unaff_r5 < (uint)unaff_r4[0x1e]));
          if (((ushort)(sVar1 - 1U) < 5) || (sVar1 == 0xf)) {
            fVar8 = 12.5;
          }
          else if (sVar1 == 6) {
            fVar8 = 30.0;
          }
          else {
            fVar8 = (float)((uint)(sVar1 == 0x2c6) * 0x41f00000 +
                           (uint)(sVar1 != 0x2c6) * 0x41480000);
          }
          uVar31 = func_0x0c486028(unaff_r4[7]);
          uVar32 = func_0x0c486028(unaff_r4[6]);
          func_0x0c486028(unaff_r4[5]);
          func_0x0c486028(unaff_r4[4]);
          func_0x0c401d18((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar31,
                          (int)((ulonglong)uVar31 >> 0x20));
          fVar23 = (float)func_0x0c4866c8();
          fVar8 = (fVar27 / 1000.0) * fVar8;
          bVar13 = fVar23 < fVar8 == (NAN(fVar23) || NAN(fVar8));
          fVar8 = (float)((uint)(fVar23 != fVar8 && bVar13) * (int)fVar8 +
                         (uint)(fVar23 == fVar8 || !bVar13) * (int)fVar23);
          uVar31 = func_0x0c486028(unaff_r4[7]);
          uVar32 = func_0x0c486028(unaff_r4[6]);
          func_0x0c486028(unaff_r4[5]);
          func_0x0c486028(unaff_r4[4]);
          func_0x0c401d18((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar31,
                          (int)((ulonglong)uVar31 >> 0x20));
          func_0x0c4866c8();
          iVar6 = func_0x0c3fc3c0(unaff_r4[99],0);
          if (iVar6 == 0) {
            iVar6 = func_0x0c3fc3c0(extraout_s14_02);
            if ((iVar6 == 0) &&
               (fVar23 = extraout_s13 + 50.0,
               extraout_s14_04 != fVar23 &&
               extraout_s14_04 < fVar23 == (NAN(extraout_s14_04) || NAN(fVar23))))
            goto LAB_0c405bd8;
          }
          else if ((extraout_s14_02 != extraout_s1 &&
                    extraout_s14_02 < extraout_s1 == (NAN(extraout_s14_02) || NAN(extraout_s1))) &&
                  ((unaff_r4[0x67] < 4 ||
                   (fVar8 = extraout_s14_02, -1 < (int)((uint)(extraout_s14_02 < 13.0) << 0x1f)))))
          {
LAB_0c405bd8:
            fVar8 = (fVar27 / 1000.0) * fVar26 * fVar29;
          }
          fVar8 = (float)unaff_r4[0x5d] + fVar8;
          goto LAB_0c4057fa;
        }
        uVar22 = *unaff_r6;
        uVar7 = unaff_r6[1];
        if ((((char)unaff_r4[0x68] == '\x01') &&
            ((int)((uint)((float)(longlong)unaff_r4[0xe] < fVar26 * 3.0) << 0x1f) < 0)) &&
           (unaff_r4[0xc] != 0 || unaff_r4[0xd] != 0)) {
          uVar9 = unaff_r4[0x1e];
          uVar14 = unaff_r4[0x1f];
          if (uVar7 < uVar14 || uVar14 - uVar7 < (uint)(uVar22 <= uVar9)) {
            fVar27 = 1.0;
          }
          else {
            fVar27 = (float)func_0x0c4868f8(uVar22 - uVar9,(uVar7 - uVar14) - (uint)(uVar22 < uVar9)
                                           );
            fVar27 = fVar27 / 1000.0;
          }
          fVar26 = fVar27 * fVar29 * fVar26;
          uVar31 = func_0x0c486028(unaff_r4[7]);
          uVar32 = func_0x0c486028(unaff_r4[6]);
          func_0x0c486028(unaff_r4[5]);
          func_0x0c486028(unaff_r4[4]);
          func_0x0c401d18((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar31,
                          (int)((ulonglong)uVar31 >> 0x20));
          fVar29 = (float)func_0x0c4866c8();
          fVar26 = fVar26 + fVar26;
          if (-1 < (int)((uint)(fVar29 < fVar26) << 0x1f)) {
            fVar29 = fVar26;
          }
          fVar27 = (fVar29 + (float)unaff_r4[0x66]) - (float)unaff_r4[0x5d];
          fVar26 = (float)unaff_r4[0x5d] * 0.05;
          if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
            fVar27 = -fVar27;
          }
          if (fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))) {
            unaff_r4[0x5d] = (int)(fVar29 + (float)unaff_r4[0x66]);
          }
          iVar6 = *(int *)(unaff_r4[0x26] + 4);
          if (unaff_r4[0xc] == 0 && unaff_r4[0xd] == 0) {
            fVar29 = 0.0;
          }
          else {
            fVar26 = (float)func_0x0c4868f8();
            fVar29 = fVar29 / fVar26;
          }
          iVar20 = 1;
          for (iVar21 = iVar6 - unaff_r4[0xe]; iVar21 < iVar6; iVar21 = iVar21 + 1) {
            if (fVar29 != 0.0 && fVar29 < 0.0 == NAN(fVar29)) {
              func_0x0c3f4594((float)unaff_r4[0x66] + fVar29 * (float)(longlong)iVar20,
                              unaff_r4[0x26],iVar21);
              iVar20 = iVar20 + 1;
            }
          }
        }
        else {
          fVar8 = (float)func_0x0c4868f8(uVar22 - unaff_r4[0x1c],
                                         (uVar7 - unaff_r4[0x1d]) -
                                         (uint)(uVar22 < (uint)unaff_r4[0x1c]));
          uVar31 = func_0x0c486028(unaff_r4[7]);
          uVar32 = func_0x0c486028(unaff_r4[6]);
          func_0x0c486028(unaff_r4[5]);
          func_0x0c486028(unaff_r4[4]);
          func_0x0c401d18((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar31,
                          (int)((ulonglong)uVar31 >> 0x20));
          fVar27 = (float)func_0x0c4866c8();
          fVar26 = (fVar8 / 1000.0) * fVar29 * fVar26;
          if (-1 < (int)((uint)(fVar27 < fVar26) << 0x1f)) {
            fVar27 = fVar26;
          }
          uVar31 = func_0x0c486028(unaff_r4[7]);
          uVar32 = func_0x0c486028(unaff_r4[6]);
          func_0x0c486028(unaff_r4[5]);
          func_0x0c486028(unaff_r4[4]);
          func_0x0c401d18((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar31,
                          (int)((ulonglong)uVar31 >> 0x20));
          fVar26 = (float)func_0x0c4866c8();
          fVar29 = (float)unaff_r4[0x5d];
          fVar26 = fVar26 + (float)unaff_r4[0x66];
          if (fVar26 != fVar29 && fVar26 < fVar29 == (NAN(fVar26) || NAN(fVar29))) {
            unaff_r4[0x5d] = (int)(fVar29 + fVar27);
          }
        }
      }
      if ((char)unaff_r4[3] == '\0') {
        if ((short)unaff_r4[0x24] == 0) {
          cVar15 = '\0';
          if ('\x02' < (char)unaff_r4[0x12]) {
            cVar15 = (char)unaff_r4[0x12] + -2;
          }
          *(char *)(unaff_r4 + 0x12) = cVar15;
        }
        if ((char)unaff_r4[0x12] < '\t') {
          *(undefined1 *)(unaff_r4 + 3) = 0;
        }
      }
      goto LAB_0c405496;
    }
    fVar23 = (float)unaff_r4[2];
    if (((int)((uint)(fVar23 < 30.0) << 0x1f) < 0) &&
       ((float)unaff_r6[6] < 2.5 == NAN((float)unaff_r6[6]))) {
      uVar7 = unaff_r4[0x71] + (uint)(0xffffd8ef < (uint)unaff_r4[0x70]);
      bVar13 = uVar7 <= unaff_r7 && (uint)(unaff_r5 <= unaff_r4[0x70] + 10000U) <= uVar7 - unaff_r7;
      if (sVar1 == 6) {
LAB_0c405650:
        if (!bVar13) goto LAB_0c405652;
        bVar13 = true;
      }
      else {
LAB_0c4055ac:
        if (sVar1 == 0x2c6) goto LAB_0c405650;
      }
    }
    else {
      if (sVar1 != 6) {
        bVar13 = false;
        goto LAB_0c4055ac;
      }
LAB_0c405652:
      if (((int)((uint)(fVar23 < 50.0) << 0x1f) < 0) &&
         ((float)unaff_r6[6] < 3.5 == NAN((float)unaff_r6[6]))) {
        uVar7 = unaff_r4[0x71] + (uint)(0xffffd8ef < (uint)unaff_r4[0x70]);
        bVar13 = uVar7 <= unaff_r7 &&
                 (uint)(unaff_r5 <= unaff_r4[0x70] + 10000U) <= uVar7 - unaff_r7;
      }
      else {
        bVar13 = false;
      }
    }
    bVar4 = false;
    if ((int)((uint)(fVar23 < 30.0) << 0x1f) < 0) {
      fVar24 = (float)unaff_r6[6];
      if ((fVar24 < 2.0 == NAN(fVar24)) && ((int)((uint)(fVar24 < 2.5) << 0x1f) < 0)) {
        uVar7 = unaff_r4[0x71] + (uint)(0xffff159f < (uint)unaff_r4[0x70]);
        if (unaff_r7 < uVar7 || uVar7 - unaff_r7 < (uint)(unaff_r5 <= unaff_r4[0x70] + 60000U)) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
      }
      if ((fVar24 < 0.0 != NAN(fVar24)) || (-1 < (int)((uint)(fVar24 < 0.1) << 0x1f)))
      goto LAB_0c405602;
      uVar7 = unaff_r4[0x71] + (uint)(0xffff8acf < (uint)unaff_r4[0x70]);
      if (cVar15 == '\0') {
        if (uVar7 <= unaff_r7 && (uint)(unaff_r5 <= unaff_r4[0x70] + 30000U) <= uVar7 - unaff_r7)
        goto LAB_0c4056bc;
        fVar8 = 0.0;
        goto LAB_0c4056ec;
      }
LAB_0c4056c0:
      if (((sVar1 != 6) && (sVar1 != 0x2c6)) &&
         (fVar29 = fVar26 * 1.5 * fVar27 * fVar29, -1 < (int)((uint)(fVar8 < fVar29) << 0x1f))) {
        fVar8 = fVar29;
      }
    }
    else {
LAB_0c405602:
      if (cVar15 != '\0') goto LAB_0c4056c0;
LAB_0c4056bc:
      if ((!bVar13) && (!bVar4)) goto LAB_0c4056c0;
    }
LAB_0c4056ec:
    unaff_r4[0x5d] = (int)((float)unaff_r4[0x5d] + fVar8);
  }
  else {
    if (in_stack_00000014 != 1) goto LAB_0c405496;
    unaff_r4[8] = in_stack_00000018;
    unaff_r4[9] = in_stack_00000020;
    if ((char)unaff_r4[0x6b] < '\x15') {
      *(char *)(unaff_r4 + 0x6b) = (char)unaff_r4[0x6b] + '\x01';
    }
    iVar20 = unaff_r4[0x25];
    iVar6 = *(int *)(iVar20 + 4);
    if (((0x13 < iVar6) && (unaff_r4[0x23] != 0 || unaff_r4[0x22] != 0)) &&
       (*(char *)((int)unaff_r4 + 0x1de) < '3')) {
      *(char *)((int)unaff_r4 + 0x1de) = *(char *)((int)unaff_r4 + 0x1de) + '\x01';
    }
    fVar29 = (float)unaff_r4[0x14];
    if (iVar6 == 0) {
      fVar29 = (float)unaff_r6[8];
      bVar13 = fVar29 < 0.7 == NAN(fVar29);
      fVar8 = (float)((uint)(fVar29 != 0.7 && bVar13) * (int)fVar29 +
                     (uint)(fVar29 == 0.7 || !bVar13) * 0x3f333333);
      unaff_r4[0x6a] = (int)fVar29;
      unaff_r4[0x14] = (int)fVar8;
      unaff_r4[0x19] = (int)fVar8;
      fVar29 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
      fVar27 = (float)unaff_r4[0x5d];
      fVar29 = fVar29 * fVar8;
      if (fVar29 != fVar27 && fVar29 < fVar27 == (NAN(fVar29) || NAN(fVar27))) {
        unaff_r4[0x5d] = (int)fVar29;
      }
      FUN_0c404d08(fVar26);
      unaff_r4[100] = unaff_r4[0x5d];
      *(undefined1 *)((int)unaff_r4 + 0x1df) = 1;
      unaff_r4[0x72] = 0;
      unaff_r4[0x73] = 0;
      goto LAB_0c405358;
    }
    uVar9 = unaff_r10 - uVar22;
    uVar22 = (in_stack_00000020 - uVar7) - (uint)(unaff_r10 < uVar22);
    uVar7 = unaff_r4[0x20];
    iVar6 = unaff_r4[0x21];
    if ((char)unaff_r4[0x24] == '\x01') {
      fVar27 = (float)unaff_r4[0x60];
      fVar26 = fVar29;
      if (((fVar27 != 2.17 && fVar27 < 2.17 == NAN(fVar27)) &&
          (*(char *)((int)unaff_r4 + 0x91) == '\x01')) && (*(char *)((int)unaff_r4 + 0x1df) != '\0')
         ) {
        fVar26 = (fVar27 * (float)unaff_r6[8] * 60.0) / 130.0;
      }
      fVar27 = (float)func_0x0c4868f8(uVar9,uVar22);
      fVar27 = fVar27 * fVar26;
      if ((char)unaff_r4[3] == '\x01') {
        uVar14 = unaff_r7 - iVar6;
        if ((uVar14 == unaff_r5 < uVar7 &&
             (uint)(900 < unaff_r5 - uVar7) <= uVar14 - (unaff_r5 < uVar7)) &&
           (uVar22 != 0 || uVar22 < (10 < uVar9))) {
          fVar27 = ((float)(longlong)(int)(unaff_r5 - uVar7) / 1000.0) * fVar26 *
                   (float)unaff_r4[0x15];
        }
        unaff_r4[0x5d] = (int)((float)unaff_r4[0x5d] + fVar27);
        *(undefined1 *)((int)unaff_r4 + 0x1b9) = 1;
      }
      else {
        fVar27 = fVar27 + (float)unaff_r4[0x6d];
        *(undefined1 *)((int)unaff_r4 + 0x1b9) = 0;
        unaff_r4[0x6d] = (int)fVar27;
        cVar15 = (char)unaff_r4[0x6e] + '\x01';
        *(char *)(unaff_r4 + 0x6e) = cVar15;
        if ((fVar27 != 0.0 && fVar27 < 0.0 == NAN(fVar27)) && ('\x01' < cVar15)) {
          *(undefined1 *)(unaff_r4 + 3) = 1;
          unaff_r4[0x6d] = 0;
          unaff_r4[0x5d] = (int)((float)unaff_r4[0x5d] + fVar27);
          *(undefined2 *)(unaff_r4 + 0x6e) = 0x100;
        }
      }
    }
    else if ((char)unaff_r4[0x24] == '\0') {
      fVar26 = (float)func_0x0c4868f8(unaff_r5 - in_stack_00000024,
                                      (unaff_r7 - iVar21) - (uint)(unaff_r5 < in_stack_00000024));
      fVar26 = fVar26 / 1000.0;
      fVar23 = (float)unaff_r4[0x15];
      fVar8 = (float)unaff_r4[0x65];
      fVar27 = fVar29 * fVar26 * fVar23;
      if (((char)unaff_r4[3] == '\x01') && ((int)((uint)(fVar26 < 30.0) << 0x1f) < 0)) {
        unaff_r4[0x5d] = (int)((float)unaff_r4[0x5d] + fVar27);
        fVar24 = fVar27;
      }
      else {
        fVar24 = 0.0;
      }
      uVar14 = unaff_r5 - uVar7;
      iVar6 = (unaff_r7 - iVar6) - (uint)(unaff_r5 < uVar7);
      fVar10 = (float)func_0x0c4868f8(uVar14,iVar6);
      fVar25 = (float)unaff_r4[0x5d];
      if (-1 < (int)((uint)(fVar10 / 1000.0 < 0.9) << 0x1f)) {
        fVar11 = (float)func_0x0c4868f8(uVar9,uVar22);
        fVar10 = fVar11 / (fVar10 / 1000.0);
        if (fVar10 == 4.9 || fVar10 < 4.9 != NAN(fVar10)) {
          fVar11 = fVar29 * fVar11;
          fVar30 = fVar25 - fVar8;
          fVar28 = fVar30 / fVar11;
          if ((((fVar11 < fVar30 != (NAN(fVar11) || NAN(fVar30))) ||
               (fVar8 == 0.5 || fVar8 < 0.5 != NAN(fVar8))) ||
              ((fVar25 < fVar8 || ((char)unaff_r4[0x6b] < '\x02')))) ||
             (((iVar6 < (int)(uint)(uVar14 < 10000) || (uVar22 == 0 && (9 < uVar9) <= uVar22)) &&
              (-1 < (int)((uint)(fVar10 < fVar23 * 3.0) << 0x1f))))) {
            if (fVar28 == 3.0 || fVar28 < 3.0 != NAN(fVar28)) {
              fVar28 = 1.0;
              fVar27 = 2.6;
            }
            else {
              fVar27 = 4.0;
            }
            if (((uVar22 == 0 && (7 < uVar9) <= uVar22) && ((int)((uint)(fVar26 < 1.5) << 0x1f) < 0)
                ) || (*(char *)((int)unaff_r4 + 0x91) == '\x01')) {
              if (((int)((uint)(fVar10 < 2.6) << 0x1f) < 0) && (fVar10 < 2.0 == NAN(fVar10))) {
                fVar28 = fVar24 * fVar28;
                bVar13 = fVar24 < fVar28 == (NAN(fVar24) || NAN(fVar28));
                unaff_r4[0x5d] =
                     (int)(fVar25 - (float)((uint)(fVar24 != fVar28 && bVar13) * (int)fVar28 +
                                           (uint)(fVar24 == fVar28 || !bVar13) * (int)fVar24));
              }
              else if ((int)((uint)(fVar10 < 2.0) << 0x1f) < 0) {
                fVar27 = (fVar27 - fVar10) * fVar24;
                bVar13 = fVar24 < fVar27 == (NAN(fVar24) || NAN(fVar27));
                unaff_r4[0x5d] =
                     (int)(fVar25 - (float)((uint)(fVar24 != fVar27 && bVar13) * (int)fVar27 +
                                           (uint)(fVar24 == fVar27 || !bVar13) * (int)fVar24));
              }
              else if (fVar10 != 2.6 && fVar10 < 2.6 == NAN(fVar10)) {
                fVar27 = fVar25 + fVar24 * (4.5 - fVar10);
                goto LAB_0c406284;
              }
            }
          }
          else {
            lVar33 = func_0x0c486984(uVar14,iVar6,1000,0);
            iVar18 = (int)((ulonglong)lVar33 >> 0x20);
            uVar7 = (uint)lVar33;
            uVar16 = unaff_r4[0x72];
            iVar19 = unaff_r4[0x73];
            iVar21 = (iVar19 - iVar18) - (uint)(uVar16 < uVar7);
            fVar8 = fVar8 + fVar11;
            if (iVar21 < 0 ==
                (SBORROW4(iVar19,iVar18) != SBORROW4(iVar19 - iVar18,(uint)(uVar16 < uVar7)))) {
              bVar13 = false;
            }
            else {
              lVar5 = lVar33 - *(longlong *)(unaff_r4 + 0x72);
              iVar12 = (int)((ulonglong)lVar5 >> 0x20);
              uVar2 = (uint)((uint)lVar5 < 3);
              iVar21 = iVar12 - uVar2;
              if ((iVar12 < (int)uVar2) && (lVar33 == 8)) {
                iVar12 = (uint)(fVar8 - fVar25 < 5.0) << 0x1f;
                bVar13 = iVar12 < 0;
                if (-1 < iVar12) {
                  bVar13 = false;
                }
              }
              else {
                bVar13 = true;
              }
            }
            lVar33 = func_0x0c3fc3c0(fVar30,0,iVar21,bVar13);
            if (iVar19 < (int)(uint)(uVar16 < 3)) {
              if (iVar6 < (int)(uint)(uVar14 < 2000)) {
                bVar13 = true;
              }
              else {
                bVar13 = false;
              }
            }
            else {
              bVar13 = false;
            }
            if (fVar28 == 0.34 || fVar28 < 0.34 != NAN(fVar28)) {
              bVar4 = false;
            }
            else if ((fVar8 < fVar25) || (fVar27 * 6.0 < fVar8 - fVar25)) {
              if (fVar25 < fVar8 == (NAN(fVar25) || NAN(fVar8))) {
                bVar4 = true;
              }
              else {
                bVar4 = false;
              }
            }
            else {
              bVar4 = true;
            }
            if (((((fVar11 != fVar30 && fVar11 < fVar30 == (NAN(fVar11) || NAN(fVar30))) &&
                  ((int)((uint)(fVar28 < 0.8) << 0x1f) < 0)) &&
                 ((int)((iVar19 - iVar18) - (uint)(uVar16 < uVar7)) < 0 ==
                  (SBORROW4(iVar19,iVar18) != SBORROW4(iVar19 - iVar18,(uint)(uVar16 < uVar7))))) &&
                (bVar13 || bVar4)) || (lVar33 != 0)) {
              if ((int)((uint)(fVar10 < fVar23 * 5.0) << 0x1f) < 0) {
                unaff_r4[0x5d] = (int)fVar8;
              }
              else {
                fVar27 = (fVar25 - fVar24) + fVar27;
LAB_0c406284:
                unaff_r4[0x5d] = (int)fVar27;
              }
            }
          }
          fVar27 = (float)unaff_r4[0x5d];
          unaff_r4[0x72] = 0;
          unaff_r4[0x73] = 0;
          if ((int)((uint)((float)unaff_r4[0x66] < fVar27) << 0x1f) < 0) {
            fVar8 = fVar27 - (float)unaff_r4[0x66];
            if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
              fVar8 = -fVar8;
            }
            if (((int)((uint)(fVar27 * 0.05 < fVar8) << 0x1f) < 0) &&
               (*(char *)((int)unaff_r4 + 0x91) != '\x01')) {
              if (fVar26 != 1.0 && fVar26 < 1.0 == NAN(fVar26)) {
                fVar27 = fVar27 - fVar24;
              }
              if (fVar26 != 1.0 && fVar26 < 1.0 == NAN(fVar26)) {
                unaff_r4[0x66] = (int)fVar27;
              }
            }
          }
        }
      }
    }
    uVar14 = unaff_r5 - unaff_r4[0x20];
    uVar7 = (unaff_r7 - unaff_r4[0x21]) - (uint)(unaff_r5 < (uint)unaff_r4[0x20]);
    if (uVar22 == 0 && (10 < uVar9) <= uVar22) {
LAB_0c40633c:
      if ((char)unaff_r4[3] != '\x01') {
        if (uVar22 == 0 && (4 < uVar9) <= uVar22) {
          cVar15 = '\x03';
LAB_0c406354:
          *(char *)(unaff_r4 + 0x12) = (char)unaff_r4[0x12] + cVar15;
        }
        else if (uVar22 == 0 && (9 < uVar9) <= uVar22) {
          cVar15 = '\x01';
          goto LAB_0c406354;
        }
        if ('\b' < (char)unaff_r4[0x12]) {
          *(undefined1 *)(unaff_r4 + 3) = 1;
          uVar17 = 0xe;
          goto LAB_0c405df0;
        }
        goto LAB_0c405df4;
      }
    }
    else {
      fVar26 = (float)func_0x0c4868f8(uVar14,uVar7);
      fVar26 = fVar26 / 1000.0;
      fVar27 = (float)func_0x0c4868f8(uVar9,uVar22);
      fVar27 = fVar27 / fVar26;
      if ((fVar27 == 2.5 || fVar27 < 2.5 != NAN(fVar27)) ||
         (fVar26 == 0.5 || fVar26 < 0.5 != NAN(fVar26))) goto LAB_0c40633c;
      uVar17 = 0;
      *(undefined1 *)(unaff_r4 + 3) = 0;
LAB_0c405df0:
      *(undefined1 *)(unaff_r4 + 0x12) = uVar17;
LAB_0c405df4:
      if (9 < unaff_r4[0xe]) {
        *(undefined1 *)(unaff_r4 + 3) = 1;
        *(undefined1 *)(unaff_r4 + 0x12) = 0xf;
        fVar26 = (float)func_0x0c4868f8(unaff_r4[0x10],unaff_r4[0x11]);
        unaff_r4[0x5d] = (int)((float)unaff_r4[0x5d] + fVar29 * fVar26);
      }
    }
    if ((1 < *(int *)(unaff_r4[0x26] + 4)) || (uVar7 != 0 || uVar7 < (4999 < uVar14))) {
      *(undefined1 *)((int)unaff_r4 + 0xd) = 0;
      if (in_stack_00000020 != unaff_r4[0xb] || in_stack_00000018 != unaff_r4[10]) {
        if ((int)(in_stack_00000018 - unaff_r4[10]) < 1) {
          fVar29 = (float)func_0x0c3f44bc(iVar20,0);
          fVar26 = (float)func_0x0c3f46dc(unaff_r4[0x29]);
          iVar6 = func_0x0c3fc3c0(fVar26,0);
          if (iVar6 == 0) {
            fVar27 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
            fVar26 = (fVar27 - fVar29) / fVar26;
            goto LAB_0c405f7e;
          }
        }
        else {
          *(undefined1 *)((int)unaff_r4 + 0xd) = 1;
          fVar8 = (float)unaff_r4[0x5d];
          fVar29 = (float)func_0x0c3f44bc(unaff_r4[0x26],0);
          fVar27 = (float)func_0x0c3f44bc(unaff_r4[0x25],0);
          fVar26 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
          fVar26 = fVar26 - fVar27;
          if ('\n' < (char)unaff_r4[0x6b]) {
            uVar7 = unaff_r4[8];
            uVar22 = unaff_r4[9];
            if (uVar22 != 0 || uVar22 < (200 < uVar7)) {
              fVar27 = (float)func_0x0c4868f8(unaff_r5 - unaff_r4[0x70],
                                              (unaff_r7 - unaff_r4[0x71]) -
                                              (uint)(unaff_r5 < (uint)unaff_r4[0x70]),uVar7,
                                              uVar22 - (200 >= uVar7));
              fVar27 = fVar27 / 1000.0;
              if ((fVar27 != 120.0 && fVar27 < 120.0 == NAN(fVar27)) &&
                 (iVar6 = func_0x0c3fc3c0(fVar26,0), iVar6 == 0)) {
                fVar8 = fVar8 - fVar29;
                iVar6 = func_0x0c3fc3c0(fVar8);
                if ((iVar6 == 0) &&
                   (fVar8 != extraout_s1_00 &&
                    fVar8 < extraout_s1_00 == (NAN(fVar8) || NAN(extraout_s1_00)))) {
                  fVar29 = (float)unaff_r4[0x15];
                  if (fVar29 == 175.0 || fVar29 < 175.0 != NAN(fVar29)) {
                    fVar29 = 1.5;
                  }
                  else {
                    fVar29 = 1.8;
                  }
                  fVar29 = (float)unaff_r4[0x6a] * fVar29;
                  fVar27 = (float)unaff_r4[0x6a] * 0.9;
                  if ((int)((uint)(fVar8 / fVar26 < fVar29) << 0x1f) < 0) {
                    fVar29 = fVar8 / fVar26;
                  }
                  bVar13 = fVar27 < fVar29 == (NAN(fVar27) || NAN(fVar29));
                  unaff_r4[0x14] =
                       (uint)(fVar27 != fVar29 && bVar13) * (int)fVar27 +
                       (uint)(fVar27 == fVar29 || !bVar13) * (int)fVar29;
                }
              }
            }
          }
          fVar27 = (float)func_0x0c3f46dc(unaff_r4[0x29]);
          fVar29 = (float)func_0x0c4868f8(unaff_r5 - unaff_r4[0x20],
                                          (unaff_r7 - unaff_r4[0x21]) -
                                          (uint)(unaff_r5 < (uint)unaff_r4[0x20]));
          iVar6 = func_0x0c3fc3c0(fVar29 / 1000.0 + fVar27,0);
          if ((iVar6 == 0) && (iVar6 = func_0x0c3fc3c0(fVar26), iVar6 == 0)) {
            fVar26 = fVar26 / extraout_s14_03;
LAB_0c405f7e:
            if ((int)((uint)(fVar26 < 4.0) << 0x1f) < 0) {
              unaff_r4[0x15] = (int)fVar26;
            }
          }
        }
      }
    }
LAB_0c405496:
    fVar23 = (float)unaff_r4[2];
  }
  FUN_0c404d08(fVar23);
LAB_0c405358:
  return *(undefined8 *)(unaff_r4 + 0x5e);
}


