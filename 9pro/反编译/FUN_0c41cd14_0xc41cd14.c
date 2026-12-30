// FUN_0c41cd14 @ 0xc41cd14  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41cd14(void)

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
  byte *pbVar11;
  byte bVar12;
  uint uVar13;
  int unaff_r4;
  float *pfVar14;
  byte *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  float *pfVar20;
  uint uVar21;
  int *piVar22;
  uint unaff_r9;
  float *pfVar23;
  float *pfVar24;
  uint uVar25;
  int iVar26;
  int *piVar27;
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
  int iStack00000000;
  uint uStack00000004;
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
  
  fVar38 = (float)((ulonglong)unaff_d11 >> 0x20);
  fVar37 = (float)unaff_d8;
  uStack00000004 = (uint)unaff_r5[8];
  iStack00000000 = 0x2c76499a;
  city_list_create(2,0x2c76499a,0x2c76a51f,0x49);
  bVar34 = 0;
  pfVar14 = (float *)(unaff_r5 + 0x14);
  for (iVar9 = 0; iVar9 < (int)(uint)unaff_r5[0x8c]; iVar9 = iVar9 + 1) {
    bVar12 = 0;
    fVar36 = *pfVar14;
    pfVar14 = pfVar14 + 1;
    iVar26 = 0;
    pfVar20 = (float *)(unaff_r5 + 0x14);
    do {
      fVar39 = *pfVar20;
      pfVar20 = pfVar20 + 1;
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
    if (bVar34 < bVar12) {
      bVar34 = bVar12;
    }
  }
  fVar36 = *(float *)(unaff_r5 + 0xa4);
  uVar19 = (uint)unaff_r5[0xb6];
  if (uVar19 == 0) {
    if ((fVar36 < 70.0 != NAN(fVar36)) || (110.0 < fVar36)) goto LAB_0c41cf8a;
LAB_0c41cdd8:
    fVar36 = (float)FUN_0c43ec50();
    fVar36 = (float)((uint)(0.0 < fVar36) * (int)fVar36 & 0xff);
  }
  else {
    if ((int)((uint)(fVar36 < 80.0) << 0x1f) < 0) goto LAB_0c41cdd8;
LAB_0c41cf8a:
    fVar36 = 0.0;
  }
  fVar36 = (float)((uint)(0.0 < fVar36) * (int)fVar36);
  uVar13 = (uint)fVar36 & 0xff;
  bVar34 = unaff_r5[0xb5];
  if (0x24 < uVar13) {
    fVar36 = (float)uVar13;
  }
  if (0x24 < uVar13) {
    *(float *)(unaff_r5 + 0x1d0) = fVar36;
  }
  if (bVar34 != 2) {
    uVar13 = LZCOUNT(uVar19);
  }
  bVar12 = unaff_r5[8];
  if (bVar34 != 2) {
    uVar13 = uVar13 >> 5;
  }
  else {
    uVar13 = 0;
  }
  uVar10 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  fVar36 = (float)(unaff_d9 >> 0x20);
  if (bVar12 < 0xb) {
    if (uVar13 == 0) {
      if (bVar34 != 2) goto LAB_0c41d5ce;
      goto LAB_0c41d5da;
    }
    bVar28 = false;
    *unaff_r5 = 0;
    if ((bVar34 == 2) && (uVar19 != 0)) {
      fVar39 = (float)unaff_d10 - fVar37;
      unaff_d10 = CONCAT44(uVar10,fVar39);
      if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
        bVar28 = fVar39 != -6.0 && fVar39 < -6.0 == NAN(fVar39);
      }
      else if ((int)((uint)(fVar39 < 6.0) << 0x1f) < 0) {
        bVar28 = true;
      }
      if (bVar28) {
        *unaff_r5 = (0.0 < fVar37) * (char)(int)fVar37;
      }
    }
    fVar39 = (float)((ulonglong)unaff_d10 >> 0x20);
    uVar13 = (uint)*unaff_r5;
    if (((uVar13 - 0x25 & 0xff) < 0xa4) &&
       ((uVar13 >= 0x65 || (0x31 < uVar13 || uVar19 != 0)) && (uVar13 < 0x65 || bVar34 != 2))) {
      unaff_r5[0xae] = 1;
      uVar10 = 0x2c76a537;
      uStack00000004 = uVar13;
      goto LAB_0c41ce9e;
    }
    fVar29 = 0.85;
    bVar28 = uVar19 == 0;
    if (bVar28) {
      iVar9 = 0x3c;
    }
    else {
      iVar9 = 0x32;
    }
    if (((unaff_r5[0xb1] == 0) || (bVar34 != 1)) || (0x59 < uVar13)) {
      fVar29 = (float)((uint)(bVar12 == 1) * 0x3f666666 +
                      (uint)(bVar12 != 1) * ((uint)bVar28 * 0x3f59999a + (uint)!bVar28 * 0x3f5eb852)
                      );
LAB_0c41cfe8:
      if (uVar13 < 0x6e) goto LAB_0c41cfec;
    }
    else {
      if (bVar12 != 1) {
        iVar9 = 0x34;
        goto LAB_0c41cfe8;
      }
      iVar9 = 0x34;
      fVar29 = 0.9;
LAB_0c41cfec:
      if (fVar36 != fVar29 && fVar36 < fVar29 == (NAN(fVar36) || NAN(fVar29))) {
        if (bVar34 == 2) goto LAB_0c41d5da;
        if (((_bStack0000003c != 0) &&
            (fVar37 < (float)(longlong)iVar9 == (NAN(fVar37) || NAN((float)(longlong)iVar9)))) &&
           ((int)((uint)(fVar37 < 100.0) << 0x1f) < 0)) {
          uStack00000004 = (uint)(0.0 < fVar37) * (int)fVar37;
          bStack0000003c = (byte)uStack00000004;
          uStack00000004 = uStack00000004 & 0xff;
          *unaff_r5 = bStack0000003c;
          unaff_r5[0xae] = 1;
          iStack00000000 = 0x2c76499a;
          city_list_create(2,0x2c76499a,0x2c76a545,0x49);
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
      if ((0x8c < *unaff_r5) && ((int)((uint)(fVar36 < 0.8) << 0x1f) < 0)) {
        fVar39 = (float)FixedToFP((uint)*unaff_r5,0x20,0x20,1,0,0);
        *unaff_r5 = (0.0 < fVar39) * (char)(int)fVar39 + 5;
      }
      unaff_r5[0xae] = 1;
      uStack00000004 = (uint)*unaff_r5;
      uVar10 = 0x2c76a56e;
      goto LAB_0c41ce9e;
    }
LAB_0c41d062:
    FUN_0c486028(*(undefined4 *)(unaff_r5 + 0x1c8));
    FUN_0c486028(*(undefined4 *)(unaff_r5 + 0x1cc));
    FUN_0c486028(fVar38);
    iStack00000000 = 0x2c76499a;
    city_list_create(2,0x2c76499a,0x2c76a555,0x49);
    bVar34 = *unaff_r5;
    uVar19 = (uint)bVar34;
    if (uVar19 < 0x29) {
      uStack00000004 = uVar19;
      if (unaff_r5[0xb5] == 2) {
        if (unaff_r5[0xb6] == 0) {
          uVar10 = 0x2c76a5d8;
          goto LAB_0c41d3c4;
        }
        iStack00000000 = 0x2c76499a;
        city_list_create(2,0x2c76499a,0x2c76a5c4,0x49);
        if (fVar36 != 0.9 && fVar36 < 0.9 == NAN(fVar36)) goto LAB_0c41d0a2;
      }
      else {
        uVar10 = 0x2c76a5b5;
LAB_0c41d3c4:
        iStack00000000 = 0x2c76499a;
        city_list_create(2,0x2c76499a,uVar10,0x49);
      }
      bVar34 = (byte)((uVar19 & 0x7f) << 1);
    }
LAB_0c41d0a2:
    *unaff_r5 = bVar34;
    iStack00000000 = 0x2c76499a;
    city_list_create(2,0x2c76499a,0x2c76a5e9,0x49);
    uVar10 = extraout_r1;
LAB_0c41d0be:
    FUN_0c4104f4(*(undefined4 *)(unaff_r5 + 0x1b8),uVar10,_uStack00000034,in_stack_00000038);
  }
  else {
    if (bVar34 == 2) {
      if (bVar12 == 0xb) goto LAB_0c41d5da;
    }
    else {
LAB_0c41d5ce:
      if ((bVar34 == 1) && (bVar12 < 5)) goto LAB_0c41d5da;
    }
    *unaff_r5 = (0.0 < fVar37) * (char)(int)fVar37;
    fVar39 = (float)FUN_0c43ec50();
    unaff_d10 = CONCAT44(uVar10,fVar39);
    if (bVar34 == 2) {
      if (uVar19 == 0) {
        if (fVar36 == 0.7 || fVar36 < 0.7 != NAN(fVar36)) {
          bVar34 = (0.0 < *(float *)(unaff_r5 + 0x1cc)) * (char)(int)*(float *)(unaff_r5 + 0x1cc);
          goto LAB_0c41d210;
        }
      }
      else {
        if (fVar36 < 0.7) {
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
            FUN_0c486028(fVar39);
            uVar19 = 0x49;
            iStack00000000 = 0x2c76499a;
            city_list_create(2,0x2c76499a,0x2c76a589);
            fVar29 = fVar37 - fVar39;
            if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
              uVar19 = (uint)(fVar29 != -11.0 && fVar29 < -11.0 == NAN(fVar29));
            }
            else {
              iVar9 = (uint)(fVar29 < 11.0) << 0x1f;
              if (iVar9 < 0) {
                uVar19 = 1;
              }
              if (-1 < iVar9) {
                uVar19 = 0;
              }
            }
            unaff_d8 = CONCAT44((uint)(uVar19 == 0) * (int)fVar39 +
                                (uint)(uVar19 != 0) * (int)fVar37,(int)unaff_d8);
          }
          else {
            FUN_0c486028(fVar29);
            uVar19 = 0x49;
            iStack00000000 = 0x2c76499a;
            city_list_create(2,0x2c76499a,0x2c76a57c);
            fVar39 = fVar37 - fVar29;
            if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
              uVar19 = (uint)(fVar39 != -11.0 && fVar39 < -11.0 == NAN(fVar39));
            }
            else {
              iVar9 = (uint)(fVar39 < 11.0) << 0x1f;
              if (iVar9 < 0) {
                uVar19 = 1;
              }
              if (-1 < iVar9) {
                uVar19 = 0;
              }
            }
            unaff_d8 = CONCAT44((uint)(uVar19 == 0) * (int)fVar29 +
                                (uint)(uVar19 != 0) * (int)fVar37,(int)unaff_d8);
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
      uStack00000004 = (uint)*unaff_r5;
      iStack00000000 = 0x2c76499a;
      city_list_create(2,0x2c76499a,0x2c76a596,0x49);
      if (((fVar38 == 6.0 || fVar38 < 6.0 != NAN(fVar38)) || (*unaff_r5 < 0x56)) &&
         (fVar38 == 10.0 || fVar38 < 10.0 != NAN(fVar38))) goto LAB_0c41d38c;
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
    uStack00000004 = (uint)*unaff_r5;
    uVar10 = 0x2c76a5a7;
LAB_0c41ce9e:
    iStack00000000 = 0x2c76499a;
    city_list_create(2,0x2c76499a,uVar10,0x49);
LAB_0c41d5da:
    fVar39 = (float)((ulonglong)unaff_d10 >> 0x20);
    if (unaff_r5[0xae] != 0) goto LAB_0c41d062;
    if (unaff_r5[8] == 0xc) {
      iStack00000000 = 0x2c76499a;
      city_list_create(2,0x2c76499a,0x2c76a5fe,0x49);
      uVar10 = extraout_r1_00;
      if (fVar37 != 120.0 && fVar37 < 120.0 == NAN(fVar37)) {
        FUN_0c410580();
        goto LAB_0c41d618;
      }
      goto LAB_0c41d0be;
    }
  }
LAB_0c41d618:
  pbVar11 = *(byte **)(unaff_r4 + 0xcbc);
  if (pbVar11[0xae] == 0) {
    *(undefined1 *)(in_stack_00000030 + 1) = 0;
    uVar5 = 0;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x10) = 1;
    bVar34 = *pbVar11;
    uStack00000004 = (uint)bVar34;
    *(byte *)(unaff_r4 + 0x11) = bVar34;
    *(byte *)(unaff_r4 + 0x12) = bVar34;
    if (*(char *)(unaff_r4 + 5) == '\x02') {
      *(byte *)(unaff_r4 + 0xcd8) = *pbVar11;
      uVar10 = unaff_r6[1];
      *(undefined4 *)(unaff_r4 + 0xce0) = *unaff_r6;
      *(undefined4 *)(unaff_r4 + 0xce4) = uVar10;
    }
    iStack00000000 = 0x2c7648fe;
    city_list_create(2,0x2c7648fe,0x2c76a613,0x49);
    analysis_forcast_off_ui_data((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14))
    ;
    *(undefined1 *)(in_stack_00000030 + 1) = 1;
    uVar5 = *(undefined1 *)(unaff_r4 + 0x11);
  }
  *(undefined1 *)(in_stack_00000030 + 2) = uVar5;
  iVar9 = *(int *)(unaff_r4 + 0xc);
  uVar19 = iVar9 + 1;
  *(uint *)(unaff_r4 + 0xc) = uVar19;
  if (uVar19 < 0x10) {
    return;
  }
  cVar2 = *(char *)(unaff_r4 + 5);
  iVar9 = iVar9 + -0xf;
  bVar34 = *(byte *)(unaff_r4 + 4);
  if (iVar9 < 1) {
    return;
  }
  rvSw((float)(longlong)(int)unaff_r6[2],0x200add90);
  FUN_0c43efc4(0x200dbdcc);
  rvSw((float)(longlong)(int)unaff_r6[3],0x200add18);
  FUN_0c43efc4(0x200dc27c);
  rvSw((float)(longlong)(int)unaff_r6[4],0x200add68);
  FUN_0c43efc4(0x200dc72c);
  rvSw((float)(longlong)(int)unaff_r6[5],0x200add40);
  FUN_0c43efc4(0x200dcbdc);
  FUN_0c43efc4(unaff_r6[0xc],0x200dd54c);
  FUN_0c43efc4(unaff_r6[0xd],0x200dd9fc);
  FUN_0c43efc4(unaff_r6[0xe],0x200ddeac);
  if (iVar9 % 0x19 != 0) {
    return;
  }
  if (cVar2 == '\x02') {
    return;
  }
  if (cRam200d7dbc == '\0') {
    fVar36 = 0.0;
    unaff_d9 = unaff_d9 & 0xffffffff;
    pfVar14 = (float *)0x200dc218;
    pfVar20 = (float *)0x200dc6c8;
    pfVar24 = (float *)0x200dcb78;
    pfVar23 = (float *)0x200dd028;
    fVar37 = fVar36;
    fVar38 = fVar36;
    do {
      fVar29 = (float)FUN_0c48c2d4(pfVar14[1] - *pfVar14);
      fVar37 = fVar37 + fVar29;
      fVar29 = (float)FUN_0c48c2d4(pfVar20[1] - *pfVar20);
      fVar29 = (float)(unaff_d9 >> 0x20) + fVar29;
      unaff_d9 = CONCAT44(fVar29,(int)unaff_d9);
      fVar30 = (float)FUN_0c48c2d4(pfVar24[1] - *pfVar24);
      fVar38 = fVar38 + fVar30;
      fVar30 = (float)FUN_0c48c2d4(pfVar23[1] - *pfVar23);
      pfVar14 = pfVar14 + 1;
      fVar36 = fVar36 + fVar30;
      pfVar20 = pfVar20 + 1;
      pfVar24 = pfVar24 + 1;
      pfVar23 = pfVar23 + 1;
    } while (pfVar14 != (float *)0x200dc278);
    uVar19 = (uint)(fVar37 != fVar39 && fVar37 < fVar39 == (NAN(fVar37) || NAN(fVar39)));
    if (fVar29 != fVar39 && fVar29 < fVar39 == (NAN(fVar29) || NAN(fVar39))) {
      uVar19 = uVar19 + 1;
    }
    if (fVar38 != fVar39 && fVar38 < fVar39 == (NAN(fVar38) || NAN(fVar39))) {
      uVar19 = uVar19 + 1;
    }
    if (fVar36 != fVar39 && fVar36 < fVar39 == (NAN(fVar36) || NAN(fVar39))) {
      uVar19 = uVar19 + 1;
    }
    FUN_0c486028(fVar36);
    FUN_0c486028(fVar38);
    FUN_0c486028(fVar29);
    FUN_0c486028(fVar37);
    uVar25 = (uint)(char)bVar34;
    iStack00000000 = 0x2c7648a2;
    uStack00000004 = uVar25;
    city_list_create(2,0x2c7648a2,0x2c76a624,0x49);
    uVar13 = (uint)bVar34;
    if ((uVar19 != 0) && ((int)uVar19 <= (int)uVar25)) {
      uVar13 = uVar19;
    }
    cRam200d7dbc = (char)uVar13;
    iStack00000000 = 0x2c7648a2;
    uStack00000004 = uVar25;
    city_list_create(2,0x2c7648a2,0x2c76a64a,0x49);
  }
  cVar4 = cRam200d7dbc;
  iRam200d7578 = iRam200d7578 + 1;
  if (cRam200d7dbc < '\x04') {
    uVar19 = 0;
    uVar13 = uVar19;
    uVar25 = uVar19;
    uVar21 = uVar19;
  }
  else {
    iVar9 = 299;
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
      iVar9 = iVar9 + -1;
      pfVar14 = pfVar14 + 1;
    } while (iVar9 != 0);
    iVar9 = 300;
    uVar19 = 0;
    uVar13 = 0;
    uVar25 = 0;
    uVar21 = 0;
    pfVar14 = (float *)0x200dbdcc;
    do {
      fVar30 = *pfVar14;
      fVar29 = fVar30 - fVar39;
      if ((fVar29 != 4e+06 && fVar29 < 4e+06 == NAN(fVar29)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar21 = uVar21 + 1 & 0xff;
      }
      fVar30 = pfVar14[300];
      fVar29 = fVar30 - fVar36;
      if ((fVar29 != 4e+06 && fVar29 < 4e+06 == NAN(fVar29)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar25 = uVar25 + 1 & 0xff;
      }
      fVar30 = pfVar14[600];
      fVar29 = fVar30 - fVar38;
      if ((fVar29 != 4e+06 && fVar29 < 4e+06 == NAN(fVar29)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar13 = uVar13 + 1 & 0xff;
      }
      fVar30 = pfVar14[900];
      fVar29 = fVar30 - fVar37;
      if ((fVar29 != 4e+06 && fVar29 < 4e+06 == NAN(fVar29)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar19 = uVar19 + 1 & 0xff;
      }
      iVar9 = iVar9 + -1;
      pfVar14 = pfVar14 + 1;
    } while (iVar9 != 0);
    if (10 < uVar21 + uVar25 + uVar13 + uVar19) {
      iStack00000000 = 0x2c76a678;
      uStack00000004 = uVar21;
      city_list_create(2,0x2c76a678,0x2c76a65d);
    }
  }
  bVar34 = uVar21 < 6;
  if (uVar25 < 6) {
    bVar34 = bVar34 + 1;
  }
  bVar12 = bVar34 + 1;
  if (5 < uVar13) {
    bVar12 = bVar34;
  }
  _uStack00000034 = 300;
  pfStack00000044 = (float *)0x200dd09c;
  pfVar23 = (float *)0x200dbdcc;
  pfVar24 = (float *)0x200dc27c;
  pfVar14 = (float *)0x200dc72c;
  pfVar20 = (float *)0x200dcbdc;
  do {
    if (cVar4 < '\x04') {
LAB_0c41bb06:
      fVar37 = (*pfVar23 + *pfVar24 + *pfVar14 + *pfVar20) * 0.25;
    }
    else {
      if (uVar21 < 6) {
        iVar9 = (int)(*pfVar23 + 0.0);
      }
      else {
        iVar9 = 0;
      }
      if (uVar25 < 6) {
        iVar9 = (int)((float)(longlong)iVar9 + *pfVar24);
      }
      if (5 < uVar13) {
        if (uVar19 < 6) goto LAB_0c41d472;
        bVar3 = bVar34;
        if (bVar34 != 0) goto LAB_0c41d45a;
        goto LAB_0c41bb06;
      }
      iVar9 = (int)((float)(longlong)iVar9 + *pfVar14);
      bVar3 = bVar34 + 1;
      if (uVar19 < 6) {
LAB_0c41d472:
        iVar9 = (int)((float)(longlong)iVar9 + *pfVar20);
        bVar3 = bVar12 + 1;
      }
LAB_0c41d45a:
      fVar37 = (float)(longlong)iVar9 / (float)bVar3;
    }
    pfVar23 = pfVar23 + 1;
    *pfStack00000044 = fVar37;
    pfStack00000044 = pfStack00000044 + 1;
    pfVar24 = pfVar24 + 1;
    _uStack00000034 = _uStack00000034 + -1;
    pfVar14 = pfVar14 + 1;
    pfVar20 = pfVar20 + 1;
  } while (_uStack00000034 != 0);
  if ((uVar21 < 6) && ('\0' < cVar4)) {
    FUN_0c18788a(0x200de364,0x200dbdcc,0x4b0);
    iVar9 = 1;
    iVar26 = 0x200de814;
  }
  else {
    iVar26 = 0x200de364;
    iVar9 = 0;
  }
  if ((uVar25 < 6) && ('\x01' < cVar4)) {
    FUN_0c18788a(iVar26,0x200dc27c,0x4b0);
    iVar9 = iVar9 + 1;
    iVar26 = iVar26 + 0x4b0;
  }
  if ((uVar13 < 6) && ('\x02' < cVar4)) {
    FUN_0c18788a(iVar26,0x200dc72c,0x4b0);
    iVar9 = iVar9 + 1;
    iVar26 = iVar26 + 0x4b0;
  }
  if ((uVar19 < 6) && ('\x03' < cVar4)) {
    FUN_0c18788a(iVar26,0x200dcbdc,0x4b0);
    iVar9 = iVar9 + 1;
  }
  if (0xb < iRam200d7578) {
    FUN_0c462988(0x200dd14c,iVar9,0x200d757c,cVar2);
  }
  fVar37 = ((fRam200d757c * 256.0) / 1500.0) * (float)unaff_d9;
  if (fVar37 != 0.5 && fVar37 < 0.5 == NAN(fVar37)) {
    FUN_0c486028(fVar37);
    iStack00000000 = 0x2c7648a2;
    city_list_create(2,0x2c7648a2,0x2c76a67d,0x49);
  }
  fVar38 = fRam200d7580;
  fVar37 = fRam200d757c + 0.5 + fVar37;
  uVar19 = (uint)(0.0 < fVar37) * (int)fVar37;
  uStack00000034 = (undefined1)uVar19;
  uVar19 = uVar19 & 0xff;
  uRam200dbdc4 = uStack00000034;
  if (iRam200d7578 < 0xc) {
    return;
  }
  if (in_stack_0000004c == 0) {
    return;
  }
  fVar37 = (float)*(byte *)(unaff_r4 + 0xcd8);
  fVar36 = fVar37 - (float)uVar19;
  if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
    fVar36 = -fVar36;
  }
  if ((((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) != 0)) &&
      (fVar39 = *(float *)(*(int *)(unaff_r4 + 0xcbc) + 0x20c),
      fVar39 != 0.85 && fVar39 < 0.85 == NAN(fVar39))) &&
     (fVar36 != 10.0 && fVar36 < 10.0 == NAN(fVar36))) {
    fVar36 = (float)(longlong)(int)uVar19 / fVar37 + 0.05;
    fVar37 = (float)FUN_0c3f0dec(unaff_r4 + 0x340,200);
    if ((fVar36 != 1.0 && fVar36 < 1.0 == NAN(fVar36)) &&
       (((int)((uint)(fVar37 < 1.0) << 0x1f) < 0 || (*(byte *)(unaff_r4 + 0xcd8) < 0x33)))) {
      FUN_0c486028(fVar37);
      iStack00000000 = 0x2c7648fe;
      uStack00000004 = uVar19;
      city_list_create(2,0x2c7648fe,0x2c76a68e,0x49);
      fVar36 = (float)(longlong)(int)uVar19 / fVar36;
      uVar19 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xff;
      iStack00000000 = 0x2c7648fe;
      uStack00000004 = uVar19;
      city_list_create(2,0x2c7648fe,0x2c76a6a1,0x49);
    }
  }
  if (((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) - 1 < 0x32)) &&
     (99 < uVar19)) {
    iStack00000000 = 0x2c7648fe;
    uStack00000004 = uVar19;
    city_list_create(2,0x2c7648fe,0x2c76a6b0,0x49);
    uVar19 = (uint)*(byte *)(unaff_r4 + 0xcd8);
  }
  bVar34 = *(byte *)(unaff_r4 + 0x13);
  uVar13 = uVar19;
  if (bVar34 < 7) {
    bVar12 = *(byte *)(unaff_r4 + 0x11);
    fVar37 = (float)bVar34 * 0.1 + 0.2;
    fVar37 = (float)(longlong)(int)(uint)bVar12 * (1.0 - fVar37) +
             (float)(longlong)(int)uVar19 * fVar37;
    *(byte *)(unaff_r4 + 0x13) = bVar34 + 1;
    uVar13 = (uint)(0.0 < fVar37) * (int)fVar37 & 0xff;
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
  fVar37 = (float)uVar19;
  if (*(float *)(unaff_r4 + 0xcf0) == 0.0) {
    *(float *)(unaff_r4 + 0xcf0) = fVar37;
  }
  if (*(float *)(unaff_r4 + 0xcf4) == 0.0) {
    *(float *)(unaff_r4 + 0xcf4) = (float)**(byte **)(unaff_r4 + 0xcbc);
  }
  bVar12 = *(char *)(unaff_r4 + 0xcec) + 1;
  bVar34 = bVar12;
  if (99 < bVar12) {
    bVar34 = 100;
  }
  *(byte *)(unaff_r4 + 0xcec) = bVar34;
  if (bVar12 < 0x3c) {
    FUN_0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),unaff_r4 + 0x20);
    uVar10 = FUN_0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199);
    iVar26 = unaff_r4 + 0x340;
    FUN_0c18788a(*(undefined4 *)(unaff_r4 + 0xca8),uVar10,0x200);
    FUN_0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),iVar26);
    uVar10 = FUN_0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199);
    FUN_0c18788a(*(undefined4 *)(unaff_r4 + 0xcac),uVar10,0x200);
    puVar15 = (undefined4 *)(*(int *)(unaff_r4 + 0xcb8) + 0x44);
    FUN_0c18788a(&stack0x00000108,puVar15,800);
    iVar9 = FUN_0c44a1e0(&stack0x00000108,iVar26);
    if (iVar9 != 0) {
      puVar15 = &stack0x00000108;
    }
    uVar10 = FUN_0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),puVar15,200,
                          *(undefined4 *)(unaff_r4 + 0xca4));
    FUN_0c414a18(*(int *)(unaff_r4 + 0xcbc) + 0xb8,uVar10,*(undefined4 *)(unaff_r4 + 0xca8),
                 *(undefined4 *)(unaff_r4 + 0xcac));
    iVar9 = *(int *)(unaff_r4 + 0xcbc);
    uStack00000004 = iVar9 + 0x1b0;
    iStack00000000 = unaff_r4 + 0x660;
    FUN_0c44a338(*(undefined4 *)(iVar9 + 0x1c0),*(undefined4 *)(iVar9 + 0x1c4),unaff_r4 + 0x20,
                 iVar26);
    iVar9 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar9 == 0) {
      fVar36 = 0.0;
    }
    else {
      iStack00000000 = *(int *)(iVar9 + 0x84);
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
    analysis_forcast_off_ui_data((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14))
    ;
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
    uVar25 = (uint)*(byte *)(unaff_r4 + 0x11);
    in_stack_00000108 = fVar38;
    in_stack_0000011c = fVar39;
    in_stack_00000120 = fVar29 / 10.0;
    if (uVar25 != 0) {
      fVar29 = (float)uVar25;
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
    iVar9 = 8;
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
          uVar10 = FPToFixed(fVar29,0x20,0x20,10,0,3);
          uVar7 = (short)uVar10;
        }
      }
      iVar9 = iVar9 + -1;
      *puVar6 = uVar7;
      puVar6 = puVar6 + 1;
    } while (iVar9 != 0);
    in_stack_00000038 = 0x20;
    iVar9 = 0;
    piVar17 = piRam0c41c2a4;
    piVar16 = _FUN_0c41c2a0;
    piVar18 = piRam0c41c2b8;
    piVar22 = _FUN_0c41c2b4;
    piVar27 = (int *)0x2c76abe4;
    do {
      iVar26 = 0;
      do {
        iVar8 = *piVar22;
        if (*(short *)(&stack0x000000c8 + (uint)*(byte *)(*piVar16 + iVar26) * 2) <=
            *(short *)(*piVar17 + iVar26 * 2)) {
          iVar8 = *piVar27;
        }
        pcVar1 = (char *)(iVar8 + iVar26);
        iVar26 = (int)*pcVar1;
      } while (-1 < iVar26);
      iVar9 = (int)(short)(*(short *)(*piVar18 + (char)(*pcVar1 + '\x01') * -2) + (short)iVar9);
      in_stack_00000038 = in_stack_00000038 + -1;
      piVar17 = piVar17 + 1;
      piVar16 = piVar16 + 1;
      piVar18 = piVar18 + 1;
      piVar22 = piVar22 + 1;
      piVar27 = piVar27 + 1;
    } while (in_stack_00000038 != 0);
    fVar29 = (float)FixedToFP(iVar9 * 10,0x20,0x20,10,0,0);
    if ((((float)(longlong)(int)uVar19 < fVar29 ==
          (NAN((float)(longlong)(int)uVar19) || NAN(fVar29))) && (uVar19 < 0xaa)) && (5 < bVar34)) {
      fVar30 = *(float *)(unaff_r4 + 0xcf8);
      if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
        uVar13 = (uint)(0.0 < fVar29) * (int)fVar29 & 0xff;
      }
      else {
        fVar35 = (float)uVar25 - fVar29;
        iVar9 = (uint)(fVar35 < 10.0) << 0x1f;
        if (-1 < iVar9) {
          fVar30 = fVar30 - fVar35 / 5.0;
        }
        if (iVar9 < 0) {
          fVar30 = (float)((uint)(0.0 < fVar29) * (int)fVar29);
        }
        if (-1 < iVar9) {
          fVar30 = (float)((uint)(0.0 < fVar30) * (int)fVar30);
        }
        uVar13 = (uint)fVar30 & 0xff;
        if ((((int)((uint)(fVar37 - *(float *)(unaff_r4 + 0xcfc) < 0.0) << 0x1f) < 0) &&
            ((int)((uint)(fVar35 < 0.0) << 0x1f) < 0)) && (uVar25 != 0)) {
          uVar13 = uVar25;
        }
      }
    }
  }
  else {
    fVar29 = -1.0;
    fVar36 = fVar37;
    fVar39 = fVar38;
  }
  piVar17 = *(int **)(unaff_r4 + 0xcc0);
  if (piVar17 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    fVar30 = (float)uVar13;
    iVar9 = *(int *)(*piVar17 + 4);
    if (iVar9 == 0) {
      *(float *)(piVar17[1] + 8) = fVar30;
      fVar35 = fVar30;
    }
    else {
      if (iVar9 < 6) {
        fVar35 = *(float *)(piVar17[1] + 8);
      }
      else {
        fVar35 = 0.0;
        iVar26 = iVar9 + -5;
        while (iVar9 != iVar26 + 1) {
          fVar32 = (float)FUN_0c3f44bc(*piVar17,iVar26);
          fVar35 = fVar35 + fVar32;
          iVar26 = iVar26 + 1;
        }
        fVar35 = fVar35 * 0.125 + *(float *)(piVar17[1] + 8) * 0.5;
      }
      pfVar14 = (float *)piVar17[1];
      fVar33 = pfVar14[3] + *pfVar14;
      fVar32 = fVar33 / (fVar33 + pfVar14[1]);
      fVar35 = fVar35 + fVar32 * (fVar30 - fVar35);
      pfVar14[2] = fVar35;
      *(float *)(piVar17[1] + 0xc) = (1.0 - fVar32) * fVar33;
    }
    uVar10 = FUN_0c486028(fVar35);
    uVar31 = FUN_0c48d444(uVar10);
    uVar5 = FUN_0c486688((int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
    analysis_forcast_off_ui_data(fVar30,*piVar17);
  }
  *(undefined1 *)(unaff_r4 + 0x11) = uVar5;
  *(undefined1 *)(in_stack_00000030 + 1) = 1;
  bVar34 = *(byte *)(unaff_r4 + 0x11);
  *(byte *)(in_stack_00000030 + 2) = bVar34;
  *(float *)(unaff_r4 + 0xcf8) = (float)bVar34;
  *(float *)(unaff_r4 + 0xd00) = fVar36;
  *(float *)(unaff_r4 + 0xcfc) = fVar37;
  FUN_0c486028(fVar39);
  FUN_0c486028(fVar29);
  FUN_0c486028(fVar38);
  iStack00000000 = 0x2c7648fe;
  uStack00000004 = uVar19;
  city_list_create(2,0x2c7648fe,0x2c76a6c3,0x49);
  return;
}


