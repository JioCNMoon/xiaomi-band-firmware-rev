//  @ 0xc41cc14  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41cc14(void)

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
  int iVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  byte bVar12;
  uint uVar13;
  int unaff_r4;
  float *pfVar14;
  byte *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  float unaff_r7;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  float *pfVar21;
  uint uVar22;
  int *piVar23;
  uint unaff_r9;
  float *pfVar24;
  float *pfVar25;
  int iVar26;
  int *piVar27;
  bool bVar28;
  float fVar29;
  undefined8 uVar30;
  float fVar31;
  float fVar32;
  byte bVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 unaff_d8;
  float fVar38;
  undefined8 unaff_d9;
  float fVar39;
  undefined8 unaff_d10;
  float unaff_s22;
  int in_stack_00000030;
  undefined1 uStack00000034;
  int in_stack_00000038;
  byte bStack0000003c;
  int in_stack_00000040;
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
  
  func_0x0c18b3e0();
  fVar35 = (float)((ulonglong)unaff_d9 >> 0x20);
  if ((int)((uint)(fVar35 < (float)((ulonglong)unaff_d8 >> 0x20)) << 0x1f) < 0) {
    unaff_r9 = *(uint *)(unaff_r5 + 0x1b8);
    if (unaff_r9 == 0) {
      func_0x0c18b3e0(3,0x2c7648b9,0x2c7648a7,0x57);
    }
    else {
      func_0x0c18788a(unaff_r9,&stack0x00000088,0x40);
      func_0x0c18788a(unaff_r9 + 0x40,&stack0x000000c8);
    }
  }
  else {
    unaff_r7 = (float)unaff_d8;
    unaff_d8 = CONCAT44(fVar35,unaff_r7);
  }
  fVar38 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar35 = ABS(unaff_r7 - *(float *)(unaff_r5 + 0xa4));
  if ((((fVar35 != unaff_s22 && fVar35 < unaff_s22 == (NAN(fVar35) || NAN(unaff_s22))) &&
       ((int)((uint)(fVar35 < 16.0) << 0x1f) < 0)) &&
      (fVar35 = *(float *)(unaff_r5 + 0xa8), fVar35 != 4.5 && fVar35 < 4.5 == NAN(fVar35))) &&
     (in_stack_00000040 == 1)) {
    func_0x0c486028(unaff_r7);
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a50b,0x49);
    unaff_r7 = *(float *)(unaff_r5 + 0xa4) * 0.5 + unaff_r7 * 0.5;
    _bStack0000003c = 0;
  }
  *(float *)(unaff_r5 + 0x20c) = fVar38;
  if (unaff_r5[8] < 0xd) {
    *(float *)(unaff_r5 + (uint)unaff_r5[8] * 4 + 0x1d8) = unaff_r7;
    fVar35 = (float)func_0x0c3f0dec(unaff_r5 + 0x1dc);
  }
  else {
    fVar35 = -1.0;
  }
  func_0x0c3f4368(unaff_r7,*(undefined4 *)(unaff_r5 + 0x1bc));
  fVar36 = *(float *)(unaff_r5 + 0x1c8);
  if (fVar38 != fVar36 && fVar38 < fVar36 == (NAN(fVar38) || NAN(fVar36))) {
    *(float *)(unaff_r5 + 0x1c8) = fVar38;
  }
  if (fVar38 != fVar36 && fVar38 < fVar36 == (NAN(fVar38) || NAN(fVar36))) {
    *(float *)(unaff_r5 + 0x1cc) = unaff_r7;
  }
  func_0x0c486028();
  func_0x0c486028(unaff_r7);
  func_0x0c18b3e0(2,0x2c76499a,0x2c76a51f,0x49);
  bVar33 = 0;
  pfVar14 = (float *)(unaff_r5 + 0x14);
  for (iVar9 = 0; iVar9 < (int)(uint)unaff_r5[0x8c]; iVar9 = iVar9 + 1) {
    bVar12 = 0;
    fVar36 = *pfVar14;
    pfVar14 = pfVar14 + 1;
    iVar26 = 0;
    pfVar21 = (float *)(unaff_r5 + 0x14);
    do {
      fVar39 = *pfVar21;
      pfVar21 = pfVar21 + 1;
      fVar39 = fVar36 - fVar39;
      if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
        unaff_r9 = (uint)(fVar39 != -6.0 && fVar39 < -6.0 == NAN(fVar39));
      }
      else {
        iVar8 = (uint)(fVar39 < 6.0) << 0x1f;
        if (iVar8 < 0) {
          unaff_r9 = 1;
        }
        if (-1 < iVar8) {
          unaff_r9 = 0;
        }
      }
      if (unaff_r9 != 0) {
        bVar12 = bVar12 + 1;
      }
      iVar26 = iVar26 + 1;
    } while (iVar26 < (int)(uint)unaff_r5[0x8c]);
    if (bVar33 < bVar12) {
      bVar33 = bVar12;
    }
  }
  fVar36 = *(float *)(unaff_r5 + 0xa4);
  uVar20 = (uint)unaff_r5[0xb6];
  if (uVar20 == 0) {
    if ((fVar36 < 70.0 != NAN(fVar36)) || (110.0 < fVar36)) goto LAB_0c41cf8a;
LAB_0c41cdd8:
    fVar36 = (float)func_0x0c43ec50();
    fVar36 = (float)((uint)(0.0 < fVar36) * (int)fVar36 & 0xff);
  }
  else {
    if ((int)((uint)(fVar36 < 80.0) << 0x1f) < 0) goto LAB_0c41cdd8;
LAB_0c41cf8a:
    fVar36 = 0.0;
  }
  fVar36 = (float)((uint)(0.0 < fVar36) * (int)fVar36);
  uVar13 = (uint)fVar36 & 0xff;
  bVar33 = unaff_r5[0xb5];
  if (0x24 < uVar13) {
    fVar36 = (float)uVar13;
  }
  if (0x24 < uVar13) {
    *(float *)(unaff_r5 + 0x1d0) = fVar36;
  }
  if (bVar33 != 2) {
    uVar13 = LZCOUNT(uVar20);
  }
  bVar12 = unaff_r5[8];
  if (bVar33 != 2) {
    uVar13 = uVar13 >> 5;
  }
  else {
    uVar13 = 0;
  }
  uVar10 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  if (bVar12 < 0xb) {
    if (uVar13 == 0) {
      if (bVar33 != 2) goto LAB_0c41d5ce;
      goto LAB_0c41d5da;
    }
    bVar28 = false;
    *unaff_r5 = 0;
    if ((bVar33 == 2) && (uVar20 != 0)) {
      fVar36 = (float)unaff_d10 - unaff_r7;
      unaff_d10 = CONCAT44(uVar10,fVar36);
      if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
        bVar28 = fVar36 != -6.0 && fVar36 < -6.0 == NAN(fVar36);
      }
      else if ((int)((uint)(fVar36 < 6.0) << 0x1f) < 0) {
        bVar28 = true;
      }
      if (bVar28) {
        *unaff_r5 = (0.0 < unaff_r7) * (char)(int)unaff_r7;
      }
    }
    fVar36 = (float)((ulonglong)unaff_d10 >> 0x20);
    bVar3 = *unaff_r5;
    if (((byte)(bVar3 - 0x25) < 0xa4) &&
       ((bVar3 >= 0x65 || (0x31 < bVar3 || uVar20 != 0)) && (bVar3 < 0x65 || bVar33 != 2))) {
      unaff_r5[0xae] = 1;
      uVar10 = 0x2c76a537;
      goto LAB_0c41ce9e;
    }
    fVar39 = 0.85;
    bVar28 = uVar20 == 0;
    if (bVar28) {
      iVar9 = 0x3c;
    }
    else {
      iVar9 = 0x32;
    }
    if (((unaff_r5[0xb1] == 0) || (bVar33 != 1)) || (0x59 < bVar3)) {
      fVar39 = (float)((uint)(bVar12 == 1) * 0x3f666666 +
                      (uint)(bVar12 != 1) * ((uint)bVar28 * 0x3f59999a + (uint)!bVar28 * 0x3f5eb852)
                      );
LAB_0c41cfe8:
      if (bVar3 < 0x6e) goto LAB_0c41cfec;
    }
    else {
      if (bVar12 != 1) {
        iVar9 = 0x34;
        goto LAB_0c41cfe8;
      }
      iVar9 = 0x34;
      fVar39 = 0.9;
LAB_0c41cfec:
      if (fVar38 != fVar39 && fVar38 < fVar39 == (NAN(fVar38) || NAN(fVar39))) {
        if (bVar33 == 2) goto LAB_0c41d5da;
        if (((_bStack0000003c != 0) &&
            (unaff_r7 < (float)(longlong)iVar9 == (NAN(unaff_r7) || NAN((float)(longlong)iVar9))))
           && ((int)((uint)(unaff_r7 < 100.0) << 0x1f) < 0)) {
          bStack0000003c = (0.0 < unaff_r7) * (char)(int)unaff_r7;
          *unaff_r5 = bStack0000003c;
          unaff_r5[0xae] = 1;
          func_0x0c18b3e0(2,0x2c76499a,0x2c76a545,0x49);
        }
      }
    }
    if ((unaff_r5[0xb5] != 1) || (unaff_r5[8] < 5)) goto LAB_0c41d5da;
    fVar39 = *(float *)(unaff_r5 + 0x1cc);
    if (unaff_r5[0xae] == 0) {
      *unaff_r5 = (0.0 < unaff_r7) * (char)(int)unaff_r7;
      if ((unaff_r7 != fVar39 && unaff_r7 < fVar39 == (NAN(unaff_r7) || NAN(fVar39))) &&
         (unaff_r7 != 80.0 && unaff_r7 < 80.0 == NAN(unaff_r7))) {
        *unaff_r5 = (0.0 < fVar39) * (char)(int)fVar39;
      }
      if ((0x8c < *unaff_r5) && ((int)((uint)(fVar38 < 0.8) << 0x1f) < 0)) {
        fVar36 = (float)FixedToFP((uint)*unaff_r5,0x20,0x20,1,0,0);
        *unaff_r5 = (0.0 < fVar36) * (char)(int)fVar36 + 5;
      }
      unaff_r5[0xae] = 1;
      uVar10 = 0x2c76a56e;
      goto LAB_0c41ce9e;
    }
LAB_0c41d062:
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1c8));
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1cc));
    func_0x0c486028(fVar35);
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a555,0x49);
    bVar33 = *unaff_r5;
    if (bVar33 < 0x29) {
      if (unaff_r5[0xb5] == 2) {
        if (unaff_r5[0xb6] == 0) {
          uVar10 = 0x2c76a5d8;
          goto LAB_0c41d3c4;
        }
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a5c4,0x49);
        if (fVar38 != 0.9 && fVar38 < 0.9 == NAN(fVar38)) goto LAB_0c41d0a2;
      }
      else {
        uVar10 = 0x2c76a5b5;
LAB_0c41d3c4:
        func_0x0c18b3e0(2,0x2c76499a,uVar10,0x49);
      }
      bVar33 = (byte)((bVar33 & 0x7f) << 1);
    }
LAB_0c41d0a2:
    *unaff_r5 = bVar33;
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a5e9,0x49);
    uVar10 = extraout_r1;
LAB_0c41d0be:
    FUN_0c4104f4(*(undefined4 *)(unaff_r5 + 0x1b8),uVar10,_uStack00000034,in_stack_00000038);
  }
  else {
    if (bVar33 == 2) {
      if (bVar12 == 0xb) goto LAB_0c41d5da;
    }
    else {
LAB_0c41d5ce:
      if ((bVar33 == 1) && (bVar12 < 5)) goto LAB_0c41d5da;
    }
    *unaff_r5 = (0.0 < unaff_r7) * (char)(int)unaff_r7;
    fVar36 = (float)func_0x0c43ec50(unaff_r7);
    unaff_d10 = CONCAT44(uVar10,fVar36);
    if (bVar33 == 2) {
      if (uVar20 == 0) {
        if (fVar38 == 0.7 || fVar38 < 0.7 != NAN(fVar38)) {
          bVar33 = (0.0 < *(float *)(unaff_r5 + 0x1cc)) * (char)(int)*(float *)(unaff_r5 + 0x1cc);
          goto LAB_0c41d210;
        }
      }
      else {
        fVar39 = unaff_r7;
        if (fVar38 < 0.7) {
          fVar39 = *(float *)(unaff_r5 + 0x1c8);
          if (fVar39 == 0.8 || fVar39 < 0.8 != NAN(fVar39)) {
            fVar39 = 0.0;
          }
          else {
            fVar39 = *(float *)(unaff_r5 + 0x1cc);
          }
        }
        fVar37 = *(float *)(unaff_r5 + 0x1d0);
        if (fVar39 < 100.0) {
          if ((fVar39 != 37.0 && fVar39 < 37.0 == NAN(fVar39)) &&
             (((-1 < (int)((uint)(fVar36 < 37.0) << 0x1f) ||
               (-1 < (int)((uint)(fVar37 < 37.0) << 0x1f))) && (fVar39 == 100.0))))
          goto LAB_0c41d266;
          goto LAB_0c41d20c;
        }
        if (fVar39 < 100.0 == NAN(fVar39)) {
LAB_0c41d266:
          if ((fVar36 == 37.0 || fVar36 < 37.0 != NAN(fVar36)) &&
             (fVar37 == 37.0 || fVar37 < 37.0 != NAN(fVar37))) goto LAB_0c41d356;
          if ((fVar37 == 200.0 || fVar37 < 200.0 != NAN(fVar37)) ||
             (-1 < (int)((uint)(fVar37 < fVar39) << 0x1f))) {
            if ((fVar36 == 200.0 || fVar36 < 200.0 != NAN(fVar36)) ||
               (-1 < (int)((uint)(fVar36 < fVar39) << 0x1f))) goto LAB_0c41d356;
            func_0x0c486028(fVar36);
            uVar20 = 0x49;
            func_0x0c18b3e0(2,0x2c76499a,0x2c76a589);
            fVar37 = fVar39 - fVar36;
            if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
              uVar20 = (uint)(fVar37 != -11.0 && fVar37 < -11.0 == NAN(fVar37));
            }
            else {
              iVar9 = (uint)(fVar37 < 11.0) << 0x1f;
              if (iVar9 < 0) {
                uVar20 = 1;
              }
              if (-1 < iVar9) {
                uVar20 = 0;
              }
            }
            fVar39 = (float)((uint)(uVar20 == 0) * (int)fVar36 + (uint)(uVar20 != 0) * (int)fVar39);
          }
          else {
            func_0x0c486028(fVar37);
            uVar20 = 0x49;
            func_0x0c18b3e0(2,0x2c76499a,0x2c76a57c);
            fVar36 = fVar39 - fVar37;
            if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
              uVar20 = (uint)(fVar36 != -11.0 && fVar36 < -11.0 == NAN(fVar36));
            }
            else {
              iVar9 = (uint)(fVar36 < 11.0) << 0x1f;
              if (iVar9 < 0) {
                uVar20 = 1;
              }
              if (-1 < iVar9) {
                uVar20 = 0;
              }
            }
            fVar39 = (float)((uint)(uVar20 == 0) * (int)fVar37 + (uint)(uVar20 != 0) * (int)fVar39);
          }
        }
        else {
LAB_0c41d356:
          if (-1 < (int)((uint)(fVar39 < 100.0) << 0x1f)) {
            fVar39 = 0.0;
          }
        }
LAB_0c41d20c:
        bVar33 = (0.0 < fVar39) * (char)(int)fVar39;
LAB_0c41d210:
        *unaff_r5 = bVar33;
      }
      func_0x0c18b3e0(2,0x2c76499a,0x2c76a596,0x49);
      if (((fVar35 == 6.0 || fVar35 < 6.0 != NAN(fVar35)) || (*unaff_r5 < 0x56)) &&
         (fVar35 == 10.0 || fVar35 < 10.0 != NAN(fVar35))) goto LAB_0c41d38c;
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
    uVar10 = 0x2c76a5a7;
LAB_0c41ce9e:
    func_0x0c18b3e0(2,0x2c76499a,uVar10,0x49);
LAB_0c41d5da:
    fVar36 = (float)((ulonglong)unaff_d10 >> 0x20);
    if (unaff_r5[0xae] != 0) goto LAB_0c41d062;
    if (unaff_r5[8] == 0xc) {
      func_0x0c18b3e0(2,0x2c76499a,0x2c76a5fe,0x49);
      uVar10 = extraout_r1_00;
      if (unaff_r7 != 120.0 && unaff_r7 < 120.0 == NAN(unaff_r7)) {
        FUN_0c410580();
        goto LAB_0c41d618;
      }
      goto LAB_0c41d0be;
    }
  }
LAB_0c41d618:
  puVar11 = *(undefined1 **)(unaff_r4 + 0xcbc);
  if (puVar11[0xae] == '\0') {
    *(undefined1 *)(in_stack_00000030 + 1) = 0;
    uVar5 = 0;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x10) = 1;
    uVar5 = *puVar11;
    *(undefined1 *)(unaff_r4 + 0x11) = uVar5;
    *(undefined1 *)(unaff_r4 + 0x12) = uVar5;
    if (*(char *)(unaff_r4 + 5) == '\x02') {
      *(undefined1 *)(unaff_r4 + 0xcd8) = *puVar11;
      uVar10 = unaff_r6[1];
      *(undefined4 *)(unaff_r4 + 0xce0) = *unaff_r6;
      *(undefined4 *)(unaff_r4 + 0xce4) = uVar10;
    }
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a613,0x49);
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    *(undefined1 *)(in_stack_00000030 + 1) = 1;
    uVar5 = *(undefined1 *)(unaff_r4 + 0x11);
  }
  *(undefined1 *)(in_stack_00000030 + 2) = uVar5;
  iVar9 = *(int *)(unaff_r4 + 0xc);
  uVar20 = iVar9 + 1;
  *(uint *)(unaff_r4 + 0xc) = uVar20;
  if (uVar20 < 0x10) {
    return;
  }
  cVar2 = *(char *)(unaff_r4 + 5);
  iVar9 = iVar9 + -0xf;
  bVar33 = *(byte *)(unaff_r4 + 4);
  if (iVar9 < 1) {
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
  if (iVar9 % 0x19 != 0) {
    return;
  }
  if (cVar2 == '\x02') {
    return;
  }
  if (cRam200d7dbc == '\0') {
    fVar37 = 0.0;
    pfVar14 = (float *)0x200dc218;
    pfVar21 = (float *)0x200dc6c8;
    pfVar25 = (float *)0x200dcb78;
    pfVar24 = (float *)0x200dd028;
    fVar35 = fVar37;
    fVar38 = fVar37;
    fVar39 = fVar37;
    do {
      fVar29 = (float)func_0x0c48c2d4(pfVar14[1] - *pfVar14);
      fVar35 = fVar35 + fVar29;
      fVar29 = (float)func_0x0c48c2d4(pfVar21[1] - *pfVar21);
      fVar38 = fVar38 + fVar29;
      fVar29 = (float)func_0x0c48c2d4(pfVar25[1] - *pfVar25);
      fVar39 = fVar39 + fVar29;
      fVar29 = (float)func_0x0c48c2d4(pfVar24[1] - *pfVar24);
      pfVar14 = pfVar14 + 1;
      fVar37 = fVar37 + fVar29;
      pfVar21 = pfVar21 + 1;
      pfVar25 = pfVar25 + 1;
      pfVar24 = pfVar24 + 1;
    } while (pfVar14 != (float *)0x200dc278);
    uVar20 = (uint)(fVar35 != fVar36 && fVar35 < fVar36 == (NAN(fVar35) || NAN(fVar36)));
    if (fVar38 != fVar36 && fVar38 < fVar36 == (NAN(fVar38) || NAN(fVar36))) {
      uVar20 = uVar20 + 1;
    }
    if (fVar39 != fVar36 && fVar39 < fVar36 == (NAN(fVar39) || NAN(fVar36))) {
      uVar20 = uVar20 + 1;
    }
    if (fVar37 != fVar36 && fVar37 < fVar36 == (NAN(fVar37) || NAN(fVar36))) {
      uVar20 = uVar20 + 1;
    }
    func_0x0c486028(fVar37);
    func_0x0c486028(fVar39);
    func_0x0c486028(fVar38);
    func_0x0c486028(fVar35);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a624,0x49);
    uVar13 = (uint)bVar33;
    if ((uVar20 != 0) && ((int)uVar20 <= (int)(char)bVar33)) {
      uVar13 = uVar20;
    }
    cRam200d7dbc = (char)uVar13;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a64a,0x49);
  }
  cVar4 = cRam200d7dbc;
  iRam200d7578 = iRam200d7578 + 1;
  if (cRam200d7dbc < '\x04') {
    uVar20 = 0;
    uVar13 = uVar20;
    uVar18 = uVar20;
    uVar22 = uVar20;
  }
  else {
    iVar9 = 299;
    pfVar14 = (float *)0x200dbdd0;
    fVar35 = fRam200dcbdc;
    fVar38 = fRam200dc72c;
    fVar36 = fRam200dc27c;
    fVar39 = fRam200dbdcc;
    do {
      fVar39 = *pfVar14 * 0.08 + fVar39 * 0.92;
      fVar36 = pfVar14[300] * 0.08 + fVar36 * 0.92;
      fVar38 = pfVar14[600] * 0.08 + fVar38 * 0.92;
      fVar35 = pfVar14[900] * 0.08 + fVar35 * 0.92;
      iVar9 = iVar9 + -1;
      pfVar14 = pfVar14 + 1;
    } while (iVar9 != 0);
    iVar9 = 300;
    uVar20 = 0;
    uVar13 = 0;
    uVar18 = 0;
    uVar22 = 0;
    pfVar14 = (float *)0x200dbdcc;
    do {
      fVar29 = *pfVar14;
      fVar37 = fVar29 - fVar39;
      if ((fVar37 != 4e+06 && fVar37 < 4e+06 == NAN(fVar37)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar22 = uVar22 + 1 & 0xff;
      }
      fVar29 = pfVar14[300];
      fVar37 = fVar29 - fVar36;
      if ((fVar37 != 4e+06 && fVar37 < 4e+06 == NAN(fVar37)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar18 = uVar18 + 1 & 0xff;
      }
      fVar29 = pfVar14[600];
      fVar37 = fVar29 - fVar38;
      if ((fVar37 != 4e+06 && fVar37 < 4e+06 == NAN(fVar37)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar13 = uVar13 + 1 & 0xff;
      }
      fVar29 = pfVar14[900];
      fVar37 = fVar29 - fVar35;
      if ((fVar37 != 4e+06 && fVar37 < 4e+06 == NAN(fVar37)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar20 = uVar20 + 1 & 0xff;
      }
      iVar9 = iVar9 + -1;
      pfVar14 = pfVar14 + 1;
    } while (iVar9 != 0);
    if (10 < uVar22 + uVar18 + uVar13 + uVar20) {
      func_0x0c18b3e0(2,0x2c76a678,0x2c76a65d);
    }
  }
  bVar33 = uVar22 < 6;
  if (uVar18 < 6) {
    bVar33 = bVar33 + 1;
  }
  bVar12 = bVar33 + 1;
  if (5 < uVar13) {
    bVar12 = bVar33;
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
      fVar35 = (*pfVar24 + *pfVar25 + *pfVar14 + *pfVar21) * 0.25;
    }
    else {
      if (uVar22 < 6) {
        iVar9 = (int)(*pfVar24 + 0.0);
      }
      else {
        iVar9 = 0;
      }
      if (uVar18 < 6) {
        iVar9 = (int)((float)(longlong)iVar9 + *pfVar25);
      }
      if (5 < uVar13) {
        if (uVar20 < 6) goto LAB_0c41d472;
        bVar3 = bVar33;
        if (bVar33 != 0) goto LAB_0c41d45a;
        goto LAB_0c41bb06;
      }
      iVar9 = (int)((float)(longlong)iVar9 + *pfVar14);
      bVar3 = bVar33 + 1;
      if (uVar20 < 6) {
LAB_0c41d472:
        iVar9 = (int)((float)(longlong)iVar9 + *pfVar21);
        bVar3 = bVar12 + 1;
      }
LAB_0c41d45a:
      fVar35 = (float)(longlong)iVar9 / (float)bVar3;
    }
    pfVar24 = pfVar24 + 1;
    *pfStack00000044 = fVar35;
    pfStack00000044 = pfStack00000044 + 1;
    pfVar25 = pfVar25 + 1;
    _uStack00000034 = _uStack00000034 + -1;
    pfVar14 = pfVar14 + 1;
    pfVar21 = pfVar21 + 1;
  } while (_uStack00000034 != 0);
  if ((uVar22 < 6) && ('\0' < cVar4)) {
    func_0x0c18788a(0x200de364,0x200dbdcc,0x4b0);
    iVar9 = 1;
    iVar26 = 0x200de814;
  }
  else {
    iVar26 = 0x200de364;
    iVar9 = 0;
  }
  if ((uVar18 < 6) && ('\x01' < cVar4)) {
    func_0x0c18788a(iVar26,0x200dc27c,0x4b0);
    iVar9 = iVar9 + 1;
    iVar26 = iVar26 + 0x4b0;
  }
  if ((uVar13 < 6) && ('\x02' < cVar4)) {
    func_0x0c18788a(iVar26,0x200dc72c,0x4b0);
    iVar9 = iVar9 + 1;
    iVar26 = iVar26 + 0x4b0;
  }
  if ((uVar20 < 6) && ('\x03' < cVar4)) {
    func_0x0c18788a(iVar26,0x200dcbdc,0x4b0);
    iVar9 = iVar9 + 1;
  }
  if (0xb < iRam200d7578) {
    func_0x0c462988(0x200dd14c,iVar9,0x200d757c,cVar2);
  }
  fVar35 = ((fRam200d757c * 256.0) / 1500.0) * (float)unaff_d9;
  if (fVar35 != 0.5 && fVar35 < 0.5 == NAN(fVar35)) {
    func_0x0c486028(fVar35);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a67d,0x49);
  }
  fVar38 = fRam200d7580;
  fVar35 = fRam200d757c + 0.5 + fVar35;
  uVar20 = (uint)(0.0 < fVar35) * (int)fVar35;
  uStack00000034 = (undefined1)uVar20;
  uVar20 = uVar20 & 0xff;
  uRam200dbdc4 = uStack00000034;
  if (iRam200d7578 < 0xc) {
    return;
  }
  if (in_stack_0000004c == 0) {
    return;
  }
  fVar35 = (float)*(byte *)(unaff_r4 + 0xcd8);
  fVar36 = fVar35 - (float)uVar20;
  if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
    fVar36 = -fVar36;
  }
  if ((((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) != 0)) &&
      (fVar39 = *(float *)(*(int *)(unaff_r4 + 0xcbc) + 0x20c),
      fVar39 != 0.85 && fVar39 < 0.85 == NAN(fVar39))) &&
     (fVar36 != 10.0 && fVar36 < 10.0 == NAN(fVar36))) {
    fVar36 = (float)(longlong)(int)uVar20 / fVar35 + 0.05;
    fVar35 = (float)func_0x0c3f0dec(unaff_r4 + 0x340,200);
    if ((fVar36 != 1.0 && fVar36 < 1.0 == NAN(fVar36)) &&
       (((int)((uint)(fVar35 < 1.0) << 0x1f) < 0 || (*(byte *)(unaff_r4 + 0xcd8) < 0x33)))) {
      func_0x0c486028(fVar35);
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a68e,0x49);
      fVar36 = (float)(longlong)(int)uVar20 / fVar36;
      uVar20 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xff;
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6a1,0x49);
    }
  }
  if (((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) - 1 < 0x32)) &&
     (99 < uVar20)) {
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6b0,0x49);
    uVar20 = (uint)*(byte *)(unaff_r4 + 0xcd8);
  }
  bVar33 = *(byte *)(unaff_r4 + 0x13);
  uVar13 = uVar20;
  if (bVar33 < 7) {
    bVar12 = *(byte *)(unaff_r4 + 0x11);
    fVar35 = (float)bVar33 * 0.1 + 0.2;
    fVar35 = (float)(longlong)(int)(uint)bVar12 * (1.0 - fVar35) +
             (float)(longlong)(int)uVar20 * fVar35;
    *(byte *)(unaff_r4 + 0x13) = bVar33 + 1;
    uVar13 = (uint)(0.0 < fVar35) * (int)fVar35 & 0xff;
    if (*(char *)(unaff_r4 + 5) == '\x01') {
      iVar9 = uVar13 - bVar12;
      if (iVar9 < 5) {
        if (iVar9 + 4 < 0 == SCARRY4(iVar9,4)) goto LAB_0c41bdb2;
        cVar2 = -5;
      }
      else {
        cVar2 = '\x05';
      }
      uVar13 = (uint)(byte)(bVar12 + cVar2);
    }
  }
LAB_0c41bdb2:
  fVar35 = (float)uVar20;
  if (*(float *)(unaff_r4 + 0xcf0) == 0.0) {
    *(float *)(unaff_r4 + 0xcf0) = fVar35;
  }
  if (*(float *)(unaff_r4 + 0xcf4) == 0.0) {
    *(float *)(unaff_r4 + 0xcf4) = (float)**(byte **)(unaff_r4 + 0xcbc);
  }
  bVar12 = *(char *)(unaff_r4 + 0xcec) + 1;
  bVar33 = bVar12;
  if (99 < bVar12) {
    bVar33 = 100;
  }
  *(byte *)(unaff_r4 + 0xcec) = bVar33;
  if (bVar12 < 0x3c) {
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),unaff_r4 + 0x20);
    uVar10 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199
                            );
    iVar26 = unaff_r4 + 0x340;
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xca8),uVar10,0x200);
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),iVar26);
    uVar10 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199
                            );
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xcac),uVar10,0x200);
    puVar15 = (undefined4 *)(*(int *)(unaff_r4 + 0xcb8) + 0x44);
    func_0x0c18788a(&stack0x00000108,puVar15,800);
    iVar9 = func_0x0c44a1e0(&stack0x00000108,iVar26);
    if (iVar9 != 0) {
      puVar15 = &stack0x00000108;
    }
    uVar10 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),puVar15,200,
                             *(undefined4 *)(unaff_r4 + 0xca4));
    FUN_0c414a18(*(int *)(unaff_r4 + 0xcbc) + 0xb8,uVar10,*(undefined4 *)(unaff_r4 + 0xca8),
                 *(undefined4 *)(unaff_r4 + 0xcac));
    func_0x0c44a338(*(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c0),
                    *(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c4),unaff_r4 + 0x20,iVar26);
    iVar9 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar9 == 0) {
      fVar36 = 0.0;
    }
    else {
      fVar36 = (float)FUN_0c40b658(*(int *)(unaff_r4 + 0xcbc) + 0xb8,iVar9,iVar9 + 0x40,
                                   *(undefined4 *)(iVar9 + 0x80));
    }
    iVar9 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar9 == 0) {
      fVar39 = 0.0;
    }
    else {
      fVar39 = (float)FUN_0c40b8a8(iVar9 + 0x40,*(undefined4 *)(iVar9 + 0x80),
                                   *(undefined4 *)(iVar9 + 0x84));
    }
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    bVar33 = *(byte *)(unaff_r4 + 0xcec);
    fVar37 = (float)((uint)(0.0 < fVar36 + 0.5) * (int)(fVar36 + 0.5) & 0xff);
    in_stack_0000010c = fVar35 / 10.0;
    in_stack_00000110 = (fVar35 - fVar37) / 10.0;
    in_stack_00000114 = fVar38 - fVar39;
    in_stack_00000118 = fVar37 / 10.0;
    in_stack_00000124 = (float)bVar33 / 10.0;
    fVar29 = *(float *)(unaff_r4 + 0xce8);
    fVar37 = fVar35;
    if (fVar29 != 0.0) {
      fVar37 = fVar29 * 0.9 + fVar35 * 0.1;
    }
    *(float *)(unaff_r4 + 0xce8) = fVar37;
    uVar18 = (uint)*(byte *)(unaff_r4 + 0x11);
    in_stack_00000108 = fVar38;
    in_stack_0000011c = fVar39;
    in_stack_00000120 = fVar37 / 10.0;
    if (uVar18 != 0) {
      fVar37 = (float)uVar18;
      if ((fVar37 != fVar36 && fVar37 < fVar36 == (NAN(fVar37) || NAN(fVar36))) &&
         (fVar29 = ABS(*(float *)(unaff_r4 + 0xcf8) - fVar36),
         (int)((uint)(fVar29 / (ABS(*(float *)(unaff_r4 + 0xcf8) - fVar35) + fVar29) < 0.6) << 0x1f)
         < 0)) {
        fVar37 = (fVar37 + fVar36) * 0.5;
      }
      if (bVar33 < 0xf) {
        fVar37 = fVar36;
      }
      in_stack_00000118 = fVar37 / 10.0;
    }
    iVar9 = 8;
    pfVar14 = &stack0x00000108;
    puVar6 = (undefined2 *)&stack0x000000c8;
    do {
      fVar37 = *pfVar14;
      pfVar14 = pfVar14 + 1;
      uVar7 = 0x8000;
      if (-1 < (int)((uint)(fVar37 < -32.0) << 0x1f)) {
        if (fVar37 < 31.99 == NAN(fVar37)) {
          uVar7 = 0x7fff;
        }
        else {
          uVar10 = FPToFixed(fVar37,0x20,0x20,10,0,3);
          uVar7 = (short)uVar10;
        }
      }
      iVar9 = iVar9 + -1;
      *puVar6 = uVar7;
      puVar6 = puVar6 + 1;
    } while (iVar9 != 0);
    in_stack_00000038 = 0x20;
    iVar9 = 0;
    piVar17 = (int *)0x2c76b650;
    piVar16 = _FUN_0c41c2a0;
    piVar19 = piRam0c41c2b8;
    piVar23 = _FUN_0c41c2b4;
    piVar27 = (int *)0x2c76abe4;
    do {
      iVar26 = 0;
      do {
        iVar8 = *piVar23;
        if (*(short *)(&stack0x000000c8 + (uint)*(byte *)(*piVar16 + iVar26) * 2) <=
            *(short *)(*piVar17 + iVar26 * 2)) {
          iVar8 = *piVar27;
        }
        pcVar1 = (char *)(iVar8 + iVar26);
        iVar26 = (int)*pcVar1;
      } while (-1 < iVar26);
      iVar9 = (int)(short)(*(short *)(*piVar19 + (char)(*pcVar1 + '\x01') * -2) + (short)iVar9);
      in_stack_00000038 = in_stack_00000038 + -1;
      piVar17 = piVar17 + 1;
      piVar16 = piVar16 + 1;
      piVar19 = piVar19 + 1;
      piVar23 = piVar23 + 1;
      piVar27 = piVar27 + 1;
    } while (in_stack_00000038 != 0);
    fVar37 = (float)FixedToFP(iVar9 * 10,0x20,0x20,10,0,0);
    if ((((float)(longlong)(int)uVar20 < fVar37 ==
          (NAN((float)(longlong)(int)uVar20) || NAN(fVar37))) && (uVar20 < 0xaa)) && (5 < bVar33)) {
      fVar29 = *(float *)(unaff_r4 + 0xcf8);
      if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
        uVar13 = (uint)(0.0 < fVar37) * (int)fVar37 & 0xff;
      }
      else {
        fVar34 = (float)uVar18 - fVar37;
        iVar9 = (uint)(fVar34 < 10.0) << 0x1f;
        if (-1 < iVar9) {
          fVar29 = fVar29 - fVar34 / 5.0;
        }
        if (iVar9 < 0) {
          fVar29 = (float)((uint)(0.0 < fVar37) * (int)fVar37);
        }
        if (-1 < iVar9) {
          fVar29 = (float)((uint)(0.0 < fVar29) * (int)fVar29);
        }
        uVar13 = (uint)fVar29 & 0xff;
        if ((((int)((uint)(fVar35 - *(float *)(unaff_r4 + 0xcfc) < 0.0) << 0x1f) < 0) &&
            ((int)((uint)(fVar34 < 0.0) << 0x1f) < 0)) && (uVar18 != 0)) {
          uVar13 = uVar18;
        }
      }
    }
  }
  else {
    fVar37 = -1.0;
    fVar36 = fVar35;
    fVar39 = fVar38;
  }
  piVar17 = *(int **)(unaff_r4 + 0xcc0);
  if (piVar17 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    fVar29 = (float)uVar13;
    iVar9 = *(int *)(*piVar17 + 4);
    if (iVar9 == 0) {
      *(float *)(piVar17[1] + 8) = fVar29;
      fVar34 = fVar29;
    }
    else {
      if (iVar9 < 6) {
        fVar34 = *(float *)(piVar17[1] + 8);
      }
      else {
        fVar34 = 0.0;
        iVar26 = iVar9 + -5;
        while (iVar9 != iVar26 + 1) {
          fVar31 = (float)func_0x0c3f44bc(*piVar17,iVar26);
          fVar34 = fVar34 + fVar31;
          iVar26 = iVar26 + 1;
        }
        fVar34 = fVar34 * 0.125 + *(float *)(piVar17[1] + 8) * 0.5;
      }
      pfVar14 = (float *)piVar17[1];
      fVar32 = pfVar14[3] + *pfVar14;
      fVar31 = fVar32 / (fVar32 + pfVar14[1]);
      fVar34 = fVar34 + fVar31 * (fVar29 - fVar34);
      pfVar14[2] = fVar34;
      *(float *)(piVar17[1] + 0xc) = (1.0 - fVar31) * fVar32;
    }
    uVar10 = func_0x0c486028(fVar34);
    uVar30 = func_0x0c48d444(uVar10);
    uVar5 = func_0x0c486688((int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
    func_0x0c3f4368(fVar29,*piVar17);
  }
  *(undefined1 *)(unaff_r4 + 0x11) = uVar5;
  *(undefined1 *)(in_stack_00000030 + 1) = 1;
  bVar33 = *(byte *)(unaff_r4 + 0x11);
  *(byte *)(in_stack_00000030 + 2) = bVar33;
  *(float *)(unaff_r4 + 0xcf8) = (float)bVar33;
  *(float *)(unaff_r4 + 0xd00) = fVar36;
  *(float *)(unaff_r4 + 0xcfc) = fVar35;
  func_0x0c486028(fVar39);
  func_0x0c486028(fVar37);
  func_0x0c486028(fVar38);
  func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6c3,0x49);
                    /* WARNING: Read-only address (ram,0x0c41c2a0) is written */
  return;
}


