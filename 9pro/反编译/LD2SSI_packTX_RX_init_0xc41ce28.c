// LD2SSI_packTX_RX_init @ 0xc41ce28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LD2SSI_packTX_RX_init(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar9;
  undefined1 *puVar10;
  byte bVar11;
  uint uVar12;
  int unaff_r4;
  int iVar13;
  float *pfVar14;
  byte *unaff_r5;
  undefined4 *unaff_r6;
  uint uVar15;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
  int unaff_r7;
  uint uVar19;
  int *piVar20;
  int unaff_r8;
  float *pfVar21;
  uint uVar22;
  int *piVar23;
  float *pfVar24;
  float *pfVar25;
  int iVar26;
  int *piVar27;
  bool in_ZR;
  bool in_CY;
  bool bVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  float fVar33;
  byte bVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  ulonglong unaff_d8;
  ulonglong unaff_d9;
  float fVar38;
  float fVar39;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  float unaff_s24;
  int in_stack_00000030;
  undefined1 uStack00000034;
  int in_stack_00000038;
  byte bStack0000003c;
  float *pfStack00000044;
  int in_stack_0000004c;
  float in_stack_00000108;
  float in_stack_0000010c;
  float in_stack_00000110;
  float in_stack_00000114;
  float in_stack_00000118;
  float in_stack_0000011c;
  float in_stack_00000120;
  float in_stack_00000124;
  
  fVar36 = (float)((ulonglong)unaff_d11 >> 0x20);
  fVar37 = (float)unaff_d8;
  uVar9 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  fVar38 = (float)(unaff_d9 >> 0x20);
  if (in_CY && !in_ZR) {
    if (unaff_r7 == 2) {
      if (param_2 == 0xb) goto LAB_0c41d5da;
    }
    else {
LAB_0c41d5ce:
      if ((unaff_r7 == 1) && (param_2 < 5)) goto LAB_0c41d5da;
    }
    *unaff_r5 = (0.0 < fVar37) * (char)(int)fVar37;
    fVar39 = (float)func_0x0c43ec50();
    unaff_d10 = CONCAT44(uVar9,fVar39);
    if (unaff_r7 == 2) {
      if (unaff_r8 == 0) {
        if (fVar38 == 0.7 || fVar38 < 0.7 != NAN(fVar38)) {
          bVar34 = (0.0 < *(float *)(unaff_r5 + 0x1cc)) * (char)(int)*(float *)(unaff_r5 + 0x1cc);
          goto LAB_0c41d210;
        }
      }
      else {
        if (fVar38 < 0.7) {
          fVar29 = *(float *)(unaff_r5 + 0x1c8);
          if (fVar29 == 0.8 || fVar29 < 0.8 != NAN(fVar29)) {
            unaff_d8 = unaff_d8 & 0xffffffff;
          }
          else {
            unaff_d8 = CONCAT44(*(undefined4 *)(unaff_r5 + 0x1cc),fVar37);
          }
        }
        else {
          unaff_d8 = CONCAT44(fVar37,fVar37);
        }
        fVar37 = (float)(unaff_d8 >> 0x20);
        fVar29 = *(float *)(unaff_r5 + 0x1d0);
        if (fVar37 < 100.0) {
          if ((fVar37 != 37.0 && fVar37 < 37.0 == NAN(fVar37)) &&
             (((-1 < (int)((uint)(fVar39 < 37.0) << 0x1f) ||
               (-1 < (int)((uint)(fVar29 < 37.0) << 0x1f))) && (fVar37 == 100.0))))
          goto LAB_0c41d266;
          goto LAB_0c41d20c;
        }
        if (fVar37 < 100.0 == NAN(fVar37)) {
LAB_0c41d266:
          if ((fVar39 == 37.0 || fVar39 < 37.0 != NAN(fVar39)) &&
             (fVar29 == 37.0 || fVar29 < 37.0 != NAN(fVar29))) goto LAB_0c41d356;
          if ((fVar29 == 200.0 || fVar29 < 200.0 != NAN(fVar29)) ||
             (-1 < (int)((uint)(fVar29 < fVar37) << 0x1f))) {
            if ((fVar39 == 200.0 || fVar39 < 200.0 != NAN(fVar39)) ||
               (-1 < (int)((uint)(fVar39 < fVar37) << 0x1f))) goto LAB_0c41d356;
            func_0x0c486028(fVar39);
            uVar12 = 0x49;
            func_0x0c18b3e0(2,0x2c76499a,0x2c76a589);
            fVar29 = fVar37 - fVar39;
            if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
              uVar12 = (uint)(fVar29 != -11.0 && fVar29 < -11.0 == NAN(fVar29));
            }
            else {
              iVar13 = (uint)(fVar29 < 11.0) << 0x1f;
              if (iVar13 < 0) {
                uVar12 = 1;
              }
              if (-1 < iVar13) {
                uVar12 = 0;
              }
            }
            unaff_d8 = CONCAT44((uint)(uVar12 == 0) * (int)fVar39 +
                                (uint)(uVar12 != 0) * (int)fVar37,(int)unaff_d8);
          }
          else {
            func_0x0c486028(fVar29);
            uVar12 = 0x49;
            func_0x0c18b3e0(2,0x2c76499a,0x2c76a57c);
            fVar39 = fVar37 - fVar29;
            if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
              uVar12 = (uint)(fVar39 != -11.0 && fVar39 < -11.0 == NAN(fVar39));
            }
            else {
              iVar13 = (uint)(fVar39 < 11.0) << 0x1f;
              if (iVar13 < 0) {
                uVar12 = 1;
              }
              if (-1 < iVar13) {
                uVar12 = 0;
              }
            }
            unaff_d8 = CONCAT44((uint)(uVar12 == 0) * (int)fVar29 +
                                (uint)(uVar12 != 0) * (int)fVar37,(int)unaff_d8);
          }
        }
        else {
LAB_0c41d356:
          if (-1 < (int)((uint)(fVar37 < 100.0) << 0x1f)) {
            unaff_d8 = unaff_d8 & 0xffffffff;
          }
        }
LAB_0c41d20c:
        fVar37 = (float)(unaff_d8 >> 0x20);
        bVar34 = (0.0 < fVar37) * (char)(int)fVar37;
LAB_0c41d210:
        fVar37 = (float)unaff_d8;
        *unaff_r5 = bVar34;
      }
      func_0x0c18b3e0(2,0x2c76499a,0x2c76a596,0x49);
      if (((fVar36 == unaff_s24 || fVar36 < unaff_s24 != (NAN(fVar36) || NAN(unaff_s24))) ||
          (*unaff_r5 < 0x56)) && (fVar36 == 10.0 || fVar36 < 10.0 != NAN(fVar36)))
      goto LAB_0c41d38c;
      *unaff_r5 = 0;
LAB_0c41d240:
      if ((0xb < unaff_r5[8]) && (unaff_r5[0xb5] != 2)) {
        *unaff_r5 = 0x50;
        goto LAB_0c41d398;
      }
    }
    else {
LAB_0c41d38c:
      if (0xa3 < (byte)(*unaff_r5 - 0x25)) goto LAB_0c41d240;
LAB_0c41d398:
      unaff_r5[0xae] = 1;
    }
    uVar9 = 0x2c76a5a7;
LAB_0c41ce9e:
    func_0x0c18b3e0(2,0x2c76499a,uVar9,0x49);
LAB_0c41d5da:
    fVar39 = (float)((ulonglong)unaff_d10 >> 0x20);
    if (unaff_r5[0xae] != 0) goto LAB_0c41d062;
    if (unaff_r5[8] == 0xc) {
      func_0x0c18b3e0(2,0x2c76499a,0x2c76a5fe,0x49);
      uVar9 = extraout_r1_00;
      if (fVar37 != 120.0 && fVar37 < 120.0 == NAN(fVar37)) {
        FUN_0c410580();
        goto LAB_0c41d618;
      }
      goto LAB_0c41d0be;
    }
  }
  else {
    if (param_4 == 0) {
      if (unaff_r7 != 2) goto LAB_0c41d5ce;
      goto LAB_0c41d5da;
    }
    bVar28 = false;
    *unaff_r5 = 0;
    if ((unaff_r7 == 2) && (unaff_r8 != 0)) {
      fVar39 = (float)unaff_d10 - fVar37;
      unaff_d10 = CONCAT44(uVar9,fVar39);
      if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
        bVar28 = fVar39 != -6.0 && fVar39 < -6.0 == NAN(fVar39);
      }
      else if ((int)((uint)(fVar39 < unaff_s24) << 0x1f) < 0) {
        bVar28 = true;
      }
      if (bVar28) {
        *unaff_r5 = (0.0 < fVar37) * (char)(int)fVar37;
      }
    }
    fVar39 = (float)((ulonglong)unaff_d10 >> 0x20);
    bVar34 = *unaff_r5;
    if (((byte)(bVar34 - 0x25) < 0xa4) &&
       ((bVar34 >= 0x65 || (0x31 < bVar34 || unaff_r8 != 0)) && (bVar34 < 0x65 || unaff_r7 != 2))) {
      unaff_r5[0xae] = 1;
      uVar9 = 0x2c76a537;
      goto LAB_0c41ce9e;
    }
    fVar29 = 0.85;
    bVar28 = unaff_r8 == 0;
    if (bVar28) {
      iVar13 = 0x3c;
    }
    else {
      iVar13 = 0x32;
    }
    if (((unaff_r5[0xb1] == 0) || (unaff_r7 != 1)) || (0x59 < bVar34)) {
      fVar29 = (float)((uint)(param_2 == 1) * 0x3f666666 +
                      (uint)(param_2 != 1) *
                      ((uint)bVar28 * 0x3f59999a + (uint)!bVar28 * 0x3f5eb852));
LAB_0c41cfe8:
      if (bVar34 < 0x6e) goto LAB_0c41cfec;
    }
    else {
      if (param_2 != 1) {
        iVar13 = 0x34;
        goto LAB_0c41cfe8;
      }
      iVar13 = 0x34;
      fVar29 = 0.9;
LAB_0c41cfec:
      if (fVar38 != fVar29 && fVar38 < fVar29 == (NAN(fVar38) || NAN(fVar29))) {
        if (unaff_r7 == 2) goto LAB_0c41d5da;
        if (((_bStack0000003c != 0) &&
            (fVar37 < (float)(longlong)iVar13 == (NAN(fVar37) || NAN((float)(longlong)iVar13)))) &&
           ((int)((uint)(fVar37 < 100.0) << 0x1f) < 0)) {
          bStack0000003c = (0.0 < fVar37) * (char)(int)fVar37;
          *unaff_r5 = bStack0000003c;
          unaff_r5[0xae] = 1;
          func_0x0c18b3e0(2,0x2c76499a,0x2c76a545,0x49);
        }
      }
    }
    if ((unaff_r5[0xb5] != 1) || (unaff_r5[8] < 5)) goto LAB_0c41d5da;
    fVar29 = *(float *)(unaff_r5 + 0x1cc);
    if (unaff_r5[0xae] == 0) {
      *unaff_r5 = (0.0 < fVar37) * (char)(int)fVar37;
      if ((fVar37 != fVar29 && fVar37 < fVar29 == (NAN(fVar37) || NAN(fVar29))) &&
         (fVar37 != 80.0 && fVar37 < 80.0 == NAN(fVar37))) {
        *unaff_r5 = (0.0 < fVar29) * (char)(int)fVar29;
      }
      if ((0x8c < *unaff_r5) && ((int)((uint)(fVar38 < 0.8) << 0x1f) < 0)) {
        fVar39 = (float)FixedToFP((uint)*unaff_r5,0x20,0x20,1,0,0);
        *unaff_r5 = (0.0 < fVar39) * (char)(int)fVar39 + 5;
      }
      unaff_r5[0xae] = 1;
      uVar9 = 0x2c76a56e;
      goto LAB_0c41ce9e;
    }
LAB_0c41d062:
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1c8));
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1cc));
    func_0x0c486028(fVar36);
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a555,0x49);
    bVar34 = *unaff_r5;
    if (bVar34 < 0x29) {
      if (unaff_r5[0xb5] == 2) {
        if (unaff_r5[0xb6] == 0) {
          uVar9 = 0x2c76a5d8;
          goto LAB_0c41d3c4;
        }
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a5c4,0x49);
        if (fVar38 != 0.9 && fVar38 < 0.9 == NAN(fVar38)) goto LAB_0c41d0a2;
      }
      else {
        uVar9 = 0x2c76a5b5;
LAB_0c41d3c4:
        func_0x0c18b3e0(2,0x2c76499a,uVar9,0x49);
      }
      bVar34 = (byte)((bVar34 & 0x7f) << 1);
    }
LAB_0c41d0a2:
    *unaff_r5 = bVar34;
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a5e9,0x49);
    uVar9 = extraout_r1;
LAB_0c41d0be:
    FUN_0c4104f4(*(undefined4 *)(unaff_r5 + 0x1b8),uVar9,_uStack00000034,in_stack_00000038);
  }
LAB_0c41d618:
  puVar10 = *(undefined1 **)(unaff_r4 + 0xcbc);
  if (puVar10[0xae] == '\0') {
    *(undefined1 *)(in_stack_00000030 + 1) = 0;
    uVar5 = 0;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x10) = 1;
    uVar5 = *puVar10;
    *(undefined1 *)(unaff_r4 + 0x11) = uVar5;
    *(undefined1 *)(unaff_r4 + 0x12) = uVar5;
    if (*(char *)(unaff_r4 + 5) == '\x02') {
      *(undefined1 *)(unaff_r4 + 0xcd8) = *puVar10;
      uVar9 = unaff_r6[1];
      *(undefined4 *)(unaff_r4 + 0xce0) = *unaff_r6;
      *(undefined4 *)(unaff_r4 + 0xce4) = uVar9;
    }
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a613,0x49);
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    *(undefined1 *)(in_stack_00000030 + 1) = 1;
    uVar5 = *(undefined1 *)(unaff_r4 + 0x11);
  }
  *(undefined1 *)(in_stack_00000030 + 2) = uVar5;
  iVar13 = *(int *)(unaff_r4 + 0xc);
  uVar12 = iVar13 + 1;
  *(uint *)(unaff_r4 + 0xc) = uVar12;
  if (uVar12 < 0x10) {
    return;
  }
  cVar2 = *(char *)(unaff_r4 + 5);
  iVar13 = iVar13 + -0xf;
  bVar34 = *(byte *)(unaff_r4 + 4);
  if (iVar13 < 1) {
    return;
  }
  FUN_0c40ac38((float)(longlong)(int)unaff_r6[2],0x200add90);
  func_0x0c43efc4(0x200dbdcc);
  FUN_0c40ac38((float)(longlong)(int)unaff_r6[3],0x200add18);
  func_0x0c43efc4(0x200dc27c);
  FUN_0c40ac38((float)(longlong)(int)unaff_r6[4],0x200add68);
  func_0x0c43efc4(0x200dc72c);
  FUN_0c40ac38((float)(longlong)(int)unaff_r6[5],0x200add40);
  func_0x0c43efc4(0x200dcbdc);
  func_0x0c43efc4(unaff_r6[0xc],0x200dd54c);
  func_0x0c43efc4(unaff_r6[0xd],0x200dd9fc);
  func_0x0c43efc4(unaff_r6[0xe],0x200ddeac);
  if (iVar13 % 0x19 != 0) {
    return;
  }
  if (cVar2 == '\x02') {
    return;
  }
  if (cRam200d7dbc == '\0') {
    fVar36 = 0.0;
    unaff_d9 = unaff_d9 & 0xffffffff;
    pfVar14 = (float *)0x200dc218;
    pfVar21 = (float *)0x200dc6c8;
    pfVar25 = (float *)0x200dcb78;
    pfVar24 = (float *)0x200dd028;
    fVar37 = fVar36;
    fVar38 = fVar36;
    do {
      fVar29 = (float)func_0x0c48c2d4(pfVar14[1] - *pfVar14);
      fVar37 = fVar37 + fVar29;
      fVar29 = (float)func_0x0c48c2d4(pfVar21[1] - *pfVar21);
      fVar29 = (float)(unaff_d9 >> 0x20) + fVar29;
      unaff_d9 = CONCAT44(fVar29,(int)unaff_d9);
      fVar30 = (float)func_0x0c48c2d4(pfVar25[1] - *pfVar25);
      fVar38 = fVar38 + fVar30;
      fVar30 = (float)func_0x0c48c2d4(pfVar24[1] - *pfVar24);
      pfVar14 = pfVar14 + 1;
      fVar36 = fVar36 + fVar30;
      pfVar21 = pfVar21 + 1;
      pfVar25 = pfVar25 + 1;
      pfVar24 = pfVar24 + 1;
    } while (pfVar14 != (float *)0x200dc278);
    uVar12 = (uint)(fVar37 != fVar39 && fVar37 < fVar39 == (NAN(fVar37) || NAN(fVar39)));
    if (fVar29 != fVar39 && fVar29 < fVar39 == (NAN(fVar29) || NAN(fVar39))) {
      uVar12 = uVar12 + 1;
    }
    if (fVar38 != fVar39 && fVar38 < fVar39 == (NAN(fVar38) || NAN(fVar39))) {
      uVar12 = uVar12 + 1;
    }
    if (fVar36 != fVar39 && fVar36 < fVar39 == (NAN(fVar36) || NAN(fVar39))) {
      uVar12 = uVar12 + 1;
    }
    func_0x0c486028(fVar36);
    func_0x0c486028(fVar38);
    func_0x0c486028(fVar29);
    func_0x0c486028(fVar37);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a624,0x49);
    uVar15 = (uint)bVar34;
    if ((uVar12 != 0) && ((int)uVar12 <= (int)(char)bVar34)) {
      uVar15 = uVar12;
    }
    cRam200d7dbc = (char)uVar15;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a64a,0x49);
  }
  cVar4 = cRam200d7dbc;
  iRam200d7578 = iRam200d7578 + 1;
  if (cRam200d7dbc < '\x04') {
    uVar12 = 0;
    uVar15 = uVar12;
    uVar19 = uVar12;
    uVar22 = uVar12;
  }
  else {
    iVar13 = 299;
    pfVar14 = (float *)0x200dbdd0;
    fVar37 = fRam200dcbdc;
    fVar38 = fRam200dc72c;
    fVar36 = fRam200dc27c;
    fVar39 = fRam200dbdcc;
    do {
      fVar39 = *pfVar14 * 0.08 + fVar39 * 0.92;
      fVar36 = pfVar14[300] * 0.08 + fVar36 * 0.92;
      fVar38 = pfVar14[600] * 0.08 + fVar38 * 0.92;
      fVar37 = pfVar14[900] * 0.08 + fVar37 * 0.92;
      iVar13 = iVar13 + -1;
      pfVar14 = pfVar14 + 1;
    } while (iVar13 != 0);
    iVar13 = 300;
    uVar12 = 0;
    uVar15 = 0;
    uVar19 = 0;
    uVar22 = 0;
    pfVar14 = (float *)0x200dbdcc;
    do {
      fVar30 = *pfVar14;
      fVar29 = fVar30 - fVar39;
      if ((fVar29 != 4e+06 && fVar29 < 4e+06 == NAN(fVar29)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar22 = uVar22 + 1 & 0xff;
      }
      fVar30 = pfVar14[300];
      fVar29 = fVar30 - fVar36;
      if ((fVar29 != 4e+06 && fVar29 < 4e+06 == NAN(fVar29)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar19 = uVar19 + 1 & 0xff;
      }
      fVar30 = pfVar14[600];
      fVar29 = fVar30 - fVar38;
      if ((fVar29 != 4e+06 && fVar29 < 4e+06 == NAN(fVar29)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar15 = uVar15 + 1 & 0xff;
      }
      fVar30 = pfVar14[900];
      fVar29 = fVar30 - fVar37;
      if ((fVar29 != 4e+06 && fVar29 < 4e+06 == NAN(fVar29)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar12 = uVar12 + 1 & 0xff;
      }
      iVar13 = iVar13 + -1;
      pfVar14 = pfVar14 + 1;
    } while (iVar13 != 0);
    if (10 < uVar22 + uVar19 + uVar15 + uVar12) {
      func_0x0c18b3e0(2,0x2c76a678,0x2c76a65d);
    }
  }
  bVar34 = uVar22 < 6;
  if (uVar19 < 6) {
    bVar34 = bVar34 + 1;
  }
  bVar11 = bVar34 + 1;
  if (5 < uVar15) {
    bVar11 = bVar34;
  }
  _uStack00000034 = 300;
  pfStack00000044 = (float *)0x200dd09c;
  pfVar24 = (float *)0x200dbdcc;
  pfVar25 = (float *)0x200dc27c;
  pfVar14 = (float *)0x200dc72c;
  pfVar21 = (float *)0x200dcbdc;
  do {
    if (cVar4 < '\x04') {
LAB_0c41bb06:
      fVar37 = (*pfVar24 + *pfVar25 + *pfVar14 + *pfVar21) * 0.25;
    }
    else {
      if (uVar22 < 6) {
        iVar13 = (int)(*pfVar24 + 0.0);
      }
      else {
        iVar13 = 0;
      }
      if (uVar19 < 6) {
        iVar13 = (int)((float)(longlong)iVar13 + *pfVar25);
      }
      if (5 < uVar15) {
        if (uVar12 < 6) goto LAB_0c41d472;
        bVar3 = bVar34;
        if (bVar34 != 0) goto LAB_0c41d45a;
        goto LAB_0c41bb06;
      }
      iVar13 = (int)((float)(longlong)iVar13 + *pfVar14);
      bVar3 = bVar34 + 1;
      if (uVar12 < 6) {
LAB_0c41d472:
        iVar13 = (int)((float)(longlong)iVar13 + *pfVar21);
        bVar3 = bVar11 + 1;
      }
LAB_0c41d45a:
      fVar37 = (float)(longlong)iVar13 / (float)bVar3;
    }
    pfVar24 = pfVar24 + 1;
    *pfStack00000044 = fVar37;
    pfStack00000044 = pfStack00000044 + 1;
    pfVar25 = pfVar25 + 1;
    _uStack00000034 = _uStack00000034 + -1;
    pfVar14 = pfVar14 + 1;
    pfVar21 = pfVar21 + 1;
  } while (_uStack00000034 != 0);
  if ((uVar22 < 6) && ('\0' < cVar4)) {
    func_0x0c18788a(0x200de364,0x200dbdcc,0x4b0);
    iVar13 = 1;
    iVar26 = 0x200de814;
  }
  else {
    iVar26 = 0x200de364;
    iVar13 = 0;
  }
  if ((uVar19 < 6) && ('\x01' < cVar4)) {
    func_0x0c18788a(iVar26,0x200dc27c,0x4b0);
    iVar13 = iVar13 + 1;
    iVar26 = iVar26 + 0x4b0;
  }
  if ((uVar15 < 6) && ('\x02' < cVar4)) {
    func_0x0c18788a(iVar26,0x200dc72c,0x4b0);
    iVar13 = iVar13 + 1;
    iVar26 = iVar26 + 0x4b0;
  }
  if ((uVar12 < 6) && ('\x03' < cVar4)) {
    func_0x0c18788a(iVar26,0x200dcbdc,0x4b0);
    iVar13 = iVar13 + 1;
  }
  if (0xb < iRam200d7578) {
    func_0x0c462988(0x200dd14c,iVar13,0x200d757c,cVar2);
  }
  fVar37 = ((fRam200d757c * 256.0) / 1500.0) * (float)unaff_d9;
  if (fVar37 != 0.5 && fVar37 < 0.5 == NAN(fVar37)) {
    func_0x0c486028(fVar37);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a67d,0x49);
  }
  fVar38 = fRam200d7580;
  fVar37 = fRam200d757c + 0.5 + fVar37;
  uVar12 = (uint)(0.0 < fVar37) * (int)fVar37;
  uStack00000034 = (undefined1)uVar12;
  uVar12 = uVar12 & 0xff;
  uRam200dbdc4 = uStack00000034;
  if (iRam200d7578 < 0xc) {
    return;
  }
  if (in_stack_0000004c == 0) {
    return;
  }
  fVar37 = (float)*(byte *)(unaff_r4 + 0xcd8);
  fVar36 = fVar37 - (float)uVar12;
  if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
    fVar36 = -fVar36;
  }
  if ((((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) != 0)) &&
      (fVar39 = *(float *)(*(int *)(unaff_r4 + 0xcbc) + 0x20c),
      fVar39 != 0.85 && fVar39 < 0.85 == NAN(fVar39))) &&
     (fVar36 != 10.0 && fVar36 < 10.0 == NAN(fVar36))) {
    fVar36 = (float)(longlong)(int)uVar12 / fVar37 + 0.05;
    fVar37 = (float)func_0x0c3f0dec(unaff_r4 + 0x340,200);
    if ((fVar36 != 1.0 && fVar36 < 1.0 == NAN(fVar36)) &&
       (((int)((uint)(fVar37 < 1.0) << 0x1f) < 0 || (*(byte *)(unaff_r4 + 0xcd8) < 0x33)))) {
      func_0x0c486028(fVar37);
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a68e,0x49);
      fVar36 = (float)(longlong)(int)uVar12 / fVar36;
      uVar12 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xff;
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6a1,0x49);
    }
  }
  if (((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) - 1 < 0x32)) &&
     (99 < uVar12)) {
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6b0,0x49);
    uVar12 = (uint)*(byte *)(unaff_r4 + 0xcd8);
  }
  bVar34 = *(byte *)(unaff_r4 + 0x13);
  uVar15 = uVar12;
  if (bVar34 < 7) {
    bVar11 = *(byte *)(unaff_r4 + 0x11);
    fVar37 = (float)bVar34 * 0.1 + 0.2;
    fVar37 = (float)(longlong)(int)(uint)bVar11 * (1.0 - fVar37) +
             (float)(longlong)(int)uVar12 * fVar37;
    *(byte *)(unaff_r4 + 0x13) = bVar34 + 1;
    uVar15 = (uint)(0.0 < fVar37) * (int)fVar37 & 0xff;
    if (*(char *)(unaff_r4 + 5) == '\x01') {
      iVar13 = uVar15 - bVar11;
      if (iVar13 < 5) {
        if (iVar13 + 4 < 0 == SCARRY4(iVar13,4)) goto LAB_0c41bdb2;
        cVar2 = -5;
      }
      else {
        cVar2 = '\x05';
      }
      uVar15 = (uint)(byte)(bVar11 + cVar2);
    }
  }
LAB_0c41bdb2:
  fVar37 = (float)uVar12;
  if (*(float *)(unaff_r4 + 0xcf0) == 0.0) {
    *(float *)(unaff_r4 + 0xcf0) = fVar37;
  }
  if (*(float *)(unaff_r4 + 0xcf4) == 0.0) {
    *(float *)(unaff_r4 + 0xcf4) = (float)**(byte **)(unaff_r4 + 0xcbc);
  }
  bVar11 = *(char *)(unaff_r4 + 0xcec) + 1;
  bVar34 = bVar11;
  if (99 < bVar11) {
    bVar34 = 100;
  }
  *(byte *)(unaff_r4 + 0xcec) = bVar34;
  if (bVar11 < 0x3c) {
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),unaff_r4 + 0x20);
    uVar9 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199)
    ;
    iVar26 = unaff_r4 + 0x340;
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xca8),uVar9,0x200);
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),iVar26);
    uVar9 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199)
    ;
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xcac),uVar9,0x200);
    puVar16 = (undefined4 *)(*(int *)(unaff_r4 + 0xcb8) + 0x44);
    func_0x0c18788a(&stack0x00000108,puVar16,800);
    iVar13 = func_0x0c44a1e0(&stack0x00000108,iVar26);
    if (iVar13 != 0) {
      puVar16 = &stack0x00000108;
    }
    uVar9 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),puVar16,200,
                            *(undefined4 *)(unaff_r4 + 0xca4));
    FUN_0c414a18(*(int *)(unaff_r4 + 0xcbc) + 0xb8,uVar9,*(undefined4 *)(unaff_r4 + 0xca8),
                 *(undefined4 *)(unaff_r4 + 0xcac));
    func_0x0c44a338(*(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c0),
                    *(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c4),unaff_r4 + 0x20,iVar26);
    iVar13 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar13 == 0) {
      fVar36 = 0.0;
    }
    else {
      fVar36 = (float)FUN_0c40b658(*(int *)(unaff_r4 + 0xcbc) + 0xb8,iVar13,iVar13 + 0x40,
                                   *(undefined4 *)(iVar13 + 0x80));
    }
    iVar13 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar13 == 0) {
      fVar39 = 0.0;
    }
    else {
      fVar39 = (float)FUN_0c40b8a8(iVar13 + 0x40,*(undefined4 *)(iVar13 + 0x80),
                                   *(undefined4 *)(iVar13 + 0x84));
    }
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    bVar34 = *(byte *)(unaff_r4 + 0xcec);
    fVar29 = (float)((uint)(0.0 < fVar36 + 0.5) * (int)(fVar36 + 0.5) & 0xff);
    in_stack_0000010c = fVar37 / 10.0;
    in_stack_00000110 = (fVar37 - fVar29) / 10.0;
    in_stack_00000114 = fVar38 - fVar39;
    in_stack_00000118 = fVar29 / 10.0;
    in_stack_00000124 = (float)bVar34 / 10.0;
    fVar30 = *(float *)(unaff_r4 + 0xce8);
    fVar29 = fVar37;
    if (fVar30 != 0.0) {
      fVar29 = fVar30 * 0.9 + fVar37 * 0.1;
    }
    *(float *)(unaff_r4 + 0xce8) = fVar29;
    uVar19 = (uint)*(byte *)(unaff_r4 + 0x11);
    in_stack_00000108 = fVar38;
    in_stack_0000011c = fVar39;
    in_stack_00000120 = fVar29 / 10.0;
    if (uVar19 != 0) {
      fVar29 = (float)uVar19;
      if ((fVar29 != fVar36 && fVar29 < fVar36 == (NAN(fVar29) || NAN(fVar36))) &&
         (fVar30 = ABS(*(float *)(unaff_r4 + 0xcf8) - fVar36),
         (int)((uint)(fVar30 / (ABS(*(float *)(unaff_r4 + 0xcf8) - fVar37) + fVar30) < 0.6) << 0x1f)
         < 0)) {
        fVar29 = (fVar29 + fVar36) * 0.5;
      }
      if (bVar34 < 0xf) {
        fVar29 = fVar36;
      }
      in_stack_00000118 = fVar29 / 10.0;
    }
    iVar13 = 8;
    pfVar14 = &stack0x00000108;
    puVar6 = (undefined2 *)&stack0x000000c8;
    do {
      fVar29 = *pfVar14;
      pfVar14 = pfVar14 + 1;
      uVar7 = 0x8000;
      if (-1 < (int)((uint)(fVar29 < -32.0) << 0x1f)) {
        if (fVar29 < 31.99 == NAN(fVar29)) {
          uVar7 = 0x7fff;
        }
        else {
          uVar9 = FPToFixed(fVar29,0x20,0x20,10,0,3);
          uVar7 = (short)uVar9;
        }
      }
      iVar13 = iVar13 + -1;
      *puVar6 = uVar7;
      puVar6 = puVar6 + 1;
    } while (iVar13 != 0);
    in_stack_00000038 = 0x20;
    iVar13 = 0;
    piVar18 = (int *)0x2c76b650;
    piVar17 = _FUN_0c41c2a0;
    piVar20 = piRam0c41c2b8;
    piVar23 = _FUN_0c41c2b4;
    piVar27 = (int *)0x2c76abe4;
    do {
      iVar26 = 0;
      do {
        iVar8 = *piVar23;
        if (*(short *)(&stack0x000000c8 + (uint)*(byte *)(*piVar17 + iVar26) * 2) <=
            *(short *)(*piVar18 + iVar26 * 2)) {
          iVar8 = *piVar27;
        }
        pcVar1 = (char *)(iVar8 + iVar26);
        iVar26 = (int)*pcVar1;
      } while (-1 < iVar26);
      iVar13 = (int)(short)(*(short *)(*piVar20 + (char)(*pcVar1 + '\x01') * -2) + (short)iVar13);
      in_stack_00000038 = in_stack_00000038 + -1;
      piVar18 = piVar18 + 1;
      piVar17 = piVar17 + 1;
      piVar20 = piVar20 + 1;
      piVar23 = piVar23 + 1;
      piVar27 = piVar27 + 1;
    } while (in_stack_00000038 != 0);
    fVar29 = (float)FixedToFP(iVar13 * 10,0x20,0x20,10,0,0);
    if ((((float)(longlong)(int)uVar12 < fVar29 ==
          (NAN((float)(longlong)(int)uVar12) || NAN(fVar29))) && (uVar12 < 0xaa)) && (5 < bVar34)) {
      fVar30 = *(float *)(unaff_r4 + 0xcf8);
      if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
        uVar15 = (uint)(0.0 < fVar29) * (int)fVar29 & 0xff;
      }
      else {
        fVar35 = (float)uVar19 - fVar29;
        iVar13 = (uint)(fVar35 < 10.0) << 0x1f;
        if (-1 < iVar13) {
          fVar30 = fVar30 - fVar35 / 5.0;
        }
        if (iVar13 < 0) {
          fVar30 = (float)((uint)(0.0 < fVar29) * (int)fVar29);
        }
        if (-1 < iVar13) {
          fVar30 = (float)((uint)(0.0 < fVar30) * (int)fVar30);
        }
        uVar15 = (uint)fVar30 & 0xff;
        if ((((int)((uint)(fVar37 - *(float *)(unaff_r4 + 0xcfc) < 0.0) << 0x1f) < 0) &&
            ((int)((uint)(fVar35 < 0.0) << 0x1f) < 0)) && (uVar19 != 0)) {
          uVar15 = uVar19;
        }
      }
    }
  }
  else {
    fVar29 = -1.0;
    fVar36 = fVar37;
    fVar39 = fVar38;
  }
  piVar18 = *(int **)(unaff_r4 + 0xcc0);
  if (piVar18 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    fVar30 = (float)uVar15;
    iVar13 = *(int *)(*piVar18 + 4);
    if (iVar13 == 0) {
      *(float *)(piVar18[1] + 8) = fVar30;
      fVar35 = fVar30;
    }
    else {
      if (iVar13 < 6) {
        fVar35 = *(float *)(piVar18[1] + 8);
      }
      else {
        fVar35 = 0.0;
        iVar26 = iVar13 + -5;
        while (iVar13 != iVar26 + 1) {
          fVar32 = (float)func_0x0c3f44bc(*piVar18,iVar26);
          fVar35 = fVar35 + fVar32;
          iVar26 = iVar26 + 1;
        }
        fVar35 = fVar35 * 0.125 + *(float *)(piVar18[1] + 8) * 0.5;
      }
      pfVar14 = (float *)piVar18[1];
      fVar33 = pfVar14[3] + *pfVar14;
      fVar32 = fVar33 / (fVar33 + pfVar14[1]);
      fVar35 = fVar35 + fVar32 * (fVar30 - fVar35);
      pfVar14[2] = fVar35;
      *(float *)(piVar18[1] + 0xc) = (1.0 - fVar32) * fVar33;
    }
    uVar9 = func_0x0c486028(fVar35);
    uVar31 = func_0x0c48d444(uVar9);
    uVar5 = func_0x0c486688((int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
    func_0x0c3f4368(fVar30,*piVar18);
  }
  *(undefined1 *)(unaff_r4 + 0x11) = uVar5;
  *(undefined1 *)(in_stack_00000030 + 1) = 1;
  bVar34 = *(byte *)(unaff_r4 + 0x11);
  *(byte *)(in_stack_00000030 + 2) = bVar34;
  *(float *)(unaff_r4 + 0xcf8) = (float)bVar34;
  *(float *)(unaff_r4 + 0xd00) = fVar36;
  *(float *)(unaff_r4 + 0xcfc) = fVar37;
  func_0x0c486028(fVar39);
  func_0x0c486028(fVar29);
  func_0x0c486028(fVar38);
  func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6c3,0x49);
                    /* WARNING: Read-only address (ram,0x0c41c2a0) is written */
  return;
}


