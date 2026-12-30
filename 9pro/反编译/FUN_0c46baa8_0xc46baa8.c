// FUN_0c46baa8 @ 0xc46baa8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46baa8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  bool bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  byte bVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  undefined1 uVar11;
  undefined4 *puVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  short sVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  char cStack_4c;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  switch(param_5) {
  case 1:
    *(undefined2 *)(param_1 + 0xe) = 1;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    *(undefined1 *)((int)param_1 + 0x36) = 0;
    func_0x0c4349c0(param_1 + 0x10,0,0x30);
    if (*(char *)((int)param_1 + 0x72) == '\x01') {
      puVar12 = (undefined4 *)param_1[0x1d];
      *(undefined1 *)(param_1 + 0x1e) = 0;
      if (puVar12 != (undefined4 *)0x0) {
        *puVar12 = param_3;
        puVar12[1] = param_4;
        puVar12[2] = 0;
        puVar12[3] = 0;
        puVar12[8] = 0;
        puVar12[9] = 0;
        *(undefined2 *)(puVar12 + 4) = 0;
        puVar12[5] = 0;
        puVar12[0xb] = 0;
        puVar12[0xc] = 0;
        puVar12[0xd] = 0x50000;
        puVar12[0xe] = 0;
        puVar12[0xf] = 0;
      }
      if (param_1[0x1d] != 0) {
        *(undefined1 *)(param_1[0x1d] + 0x36) = 1;
      }
    }
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    iVar18 = param_1[0x25];
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x24] = 0;
    if (iVar18 != 0) {
      *(undefined4 *)(iVar18 + 0x4c) = 0;
      *(undefined4 *)(iVar18 + 0x50) = 0;
      *(undefined4 *)(iVar18 + 0x5c) = 0;
      *(undefined4 *)(iVar18 + 0x60) = 0;
      *(undefined4 *)(iVar18 + 0xc) = 0;
      *(undefined4 *)(iVar18 + 0x10) = 0;
      *(undefined4 *)(iVar18 + 0x14) = 0;
      *(undefined4 *)(iVar18 + 0x18) = 0;
      *(undefined4 *)(iVar18 + 0x20) = 0;
      *(undefined4 *)(iVar18 + 0x24) = 0;
      *(undefined4 *)(iVar18 + 0x40) = 0;
      *(undefined4 *)(iVar18 + 0x44) = 0;
      *(undefined1 *)(iVar18 + 0x48) = 0;
      *(undefined4 *)(iVar18 + 0x54) = 0;
      *(undefined1 *)(iVar18 + 0x58) = 0;
      *(undefined4 *)(iVar18 + 0x28) = 0;
      *(undefined4 *)(iVar18 + 0x2c) = 0;
      *(undefined2 *)(iVar18 + 0x66) = 0;
    }
    break;
  case 2:
    uVar11 = 1;
    *param_1 = param_3;
    param_1[1] = param_4;
    goto code_r0x0c46bb8e;
  case 3:
    uVar11 = 0;
    *param_1 = param_3;
    param_1[1] = param_4;
code_r0x0c46bb8e:
    *(undefined1 *)((int)param_1 + 0x71) = uVar11;
    break;
  case 4:
    if (*(short *)(param_1 + 0xe) == 1) {
      iVar18 = param_1[0x1f];
      if (iVar18 == 0) {
        sVar19 = 1;
        uVar17 = 0;
      }
      else if (*(char *)(iVar18 + 0x28c) == '\0') {
        sVar19 = 0x23;
        uVar17 = 0;
      }
      else if (*(int *)(iVar18 + 0x278) == 0) {
        sVar19 = 7;
        uVar17 = 0;
      }
      else {
        pfVar13 = *(float **)(iVar18 + 0x270);
        fVar21 = -1.0;
        if (pfVar13 != (float *)0x0) {
          fVar20 = pfVar13[1];
          fVar22 = -(fVar20 * fVar20) + *pfVar13 * pfVar13[2];
          if (fVar22 == 0.0 || fVar22 < 0.0 != NAN(fVar22)) {
            bVar1 = fVar22 < -0.0001 == NAN(fVar22);
          }
          else if (fVar22 <= 0.0001) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (bVar1) {
            fVar21 = -1.0;
          }
          else {
            fVar21 = (-(pfVar13[3] * fVar20) + pfVar13[2] * pfVar13[4]) / fVar22;
            fVar24 = *(float *)(iVar18 + 0x288);
            fVar22 = (-(pfVar13[4] * fVar20) + *pfVar13 * pfVar13[3]) / fVar22;
            pfVar13[5] = fVar22;
            pfVar13[6] = fVar21;
            fVar21 = fVar21 + fVar24 * fVar22;
          }
        }
        *(float *)(iVar18 + 0x27c) = fVar21;
        if (*(uint *)(iVar18 + 0x278) < 0x78) {
          sVar19 = 8;
code_r0x0c46bc74:
          *(undefined4 *)(iVar18 + 0x27c) = 0xbf800000;
        }
        else {
          if (*(uint *)(iVar18 + 0x280) < 0x78) {
            sVar19 = 9;
            goto code_r0x0c46bc74;
          }
          if (fVar21 == -1.0) {
            sVar19 = 0x25;
            goto code_r0x0c46bc74;
          }
          sVar19 = 0;
        }
        fVar21 = *(float *)(iVar18 + 0x27c);
        if (fVar21 == -1.0) {
          iVar10 = 0x25;
        }
        else if (((int)((uint)(fVar21 < 15.0) << 0x1f) < 0) ||
                (fVar21 != 90.0 && fVar21 < 90.0 == NAN(fVar21))) {
          iVar10 = 3;
        }
        else if (fVar21 == _FUN_0c46bd24 ||
                 fVar21 < _FUN_0c46bd24 != (NAN(fVar21) || NAN(_FUN_0c46bd24))) {
          iVar10 = 0;
        }
        else {
          iVar10 = 0x26;
        }
        fVar22 = *(float *)(iVar18 + 0x284);
        if (fVar22 != -1.0) {
          if (((int)((uint)(fVar22 < 15.0) << 0x1f) < 0) ||
             (fVar22 != 90.0 && fVar22 < 90.0 == NAN(fVar22))) {
            iVar14 = 3;
            goto code_r0x0c46c3aa;
          }
          if (fVar22 != _FUN_0c46bd24 &&
              fVar22 < _FUN_0c46bd24 == (NAN(fVar22) || NAN(_FUN_0c46bd24))) {
            iVar14 = 0x26;
            goto code_r0x0c46c3aa;
          }
          if (iVar10 != 0) {
            iVar14 = 0;
            goto code_r0x0c46c380;
          }
          if (-1 < (int)((uint)(fVar21 < fVar22) << 0x1f)) goto code_r0x0c46bd46;
          goto code_r0x0c46bd42;
        }
        iVar14 = 0x25;
code_r0x0c46c3aa:
        if (iVar10 != 0) {
code_r0x0c46c380:
          if ((iVar10 == 0x25) || (iVar10 == 3)) {
            *(undefined4 *)(iVar18 + 0x27c) = 0xbf800000;
            if (iVar14 == 0) goto code_r0x0c46bd42;
            if ((iVar14 != 0x25) && (iVar14 != 3)) goto code_r0x0c46c3a0;
          }
          else if (iVar14 == 0) {
code_r0x0c46bd42:
            *(float *)(iVar18 + 0x27c) = fVar22;
          }
          else {
code_r0x0c46c3a0:
            *(undefined4 *)(iVar18 + 0x27c) = 0x42960000;
          }
        }
code_r0x0c46bd46:
        if ((*(char *)(iVar18 + 0x2b8) != '\0') &&
           (fVar21 = *(float *)(iVar18 + 0x27c), fVar21 != -1.0)) {
          fVar20 = (float)*(byte *)(iVar18 + 0x2a8);
          fVar22 = fVar21 - fVar20;
          if (fVar22 == 0.0 || fVar22 < 0.0 != NAN(fVar22)) {
            fVar22 = -fVar22;
          }
          if ((int)((uint)(fVar20 * 0.1 < fVar22) << 0x1f) < 0) {
            fVar22 = 0.1;
            if (-1 < (int)((uint)(fVar20 < fVar21) << 0x1f)) {
              fVar22 = -0.1;
            }
            *(float *)(iVar18 + 0x27c) = (fVar22 + 1.0) * fVar20;
          }
        }
        if (*(int *)(iVar18 + 0x29c) < (int)(uint)(*(int *)(iVar18 + 0x298) == 0)) {
          fVar21 = 0.0;
        }
        else {
          fVar21 = (float)FUN_0c486908();
          fVar21 = *(float *)(iVar18 + 0x2a4) / fVar21;
        }
        fVar22 = *(float *)(iVar18 + 0x2a0);
        if ((((fVar22 < 10.0 == NAN(fVar22)) &&
             (fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21)))) &&
            (fVar21 = fVar21 + 2.0,
            fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21)))) &&
           ((fVar21 = fVar22 * 3.33 + fVar22 * 0.0 + 3.5,
            (int)((uint)(*(float *)(iVar18 + 0x27c) < fVar21) << 0x1f) < 0 &&
            (fVar21 != 30.0 && fVar21 < 30.0 == NAN(fVar21))))) {
          *(float *)(iVar18 + 0x27c) = fVar21;
        }
        uVar17 = (int)(*(float *)(iVar18 + 0x27c) + 0.5) & 0xff;
      }
      fVar21 = (float)uVar17;
      if ((sVar19 != 0) || (uVar17 == 0)) {
        city_list_create(2,0x2c678170,0x2c7996a5,sVar19,uVar17);
        uVar17 = 0;
      }
    }
    else {
      uVar17 = 0;
      fVar21 = 0.0;
    }
    uVar15 = param_1[0x1f];
    *(char *)(param_1 + 0x10) = (char)uVar17;
    if (uVar15 != 0) {
      uVar16 = (uint)*(byte *)(uVar15 + 0x28e);
      if (0x3b < uVar16) {
        uVar16 = 0x3c;
      }
      if (uVar16 < 0x14) {
        uVar16 = 0x14;
      }
      uVar16 = (uVar16 - 0x14) / 5;
      cStack_4c = (char)(int)*(float *)(uVar15 + 0x27c);
      iVar18 = (int)cStack_4c;
      if (*(char *)(uVar15 + 0x28d) == '\0') {
        fVar22 = (float)(longlong)iVar18;
        pfVar13 = (float *)(uVar16 * 0x20 + 0x2c79b02c);
        uVar15 = 1;
        do {
          fVar20 = *pfVar13;
          pfVar13 = pfVar13 + 1;
          if ((fVar22 < fVar20 == (NAN(fVar22) || NAN(fVar20))) &&
             ((int)((uint)(fVar22 < *pfVar13) << 0x1f) < 0)) goto code_r0x0c46bedc;
          uVar15 = uVar15 + 1 & 0xff;
        } while (uVar15 != 8);
      }
      else {
        uVar15 = 1;
        pcVar9 = (char *)(uVar16 * 8 + 0x2c79afe4);
        do {
          if ((*pcVar9 <= iVar18) && (iVar18 < pcVar9[1])) goto code_r0x0c46bedc;
          uVar15 = uVar15 + 1 & 0xff;
          pcVar9 = pcVar9 + 1;
        } while (uVar15 != 8);
      }
      uVar15 = 0;
    }
code_r0x0c46bedc:
    *(char *)((int)param_1 + 0x41) = (char)uVar15;
    if ((fVar21 < 15.0 == NAN(fVar21)) && (fVar21 <= 90.0)) {
      FUN_0c4677a4(param_1[0x25],(uint)(0.0 < fVar21) * (int)fVar21 & 0xff);
    }
    iVar18 = FUN_0c3fff64((float)param_1[10] * 3.6,param_1[0x25],1,
                          *(undefined1 *)((int)param_1 + 0x36));
    if (iVar18 == 0) {
      FUN_0c40640c(param_1);
    }
    iVar18 = param_1[0x25];
    if (iVar18 == 0) {
      uVar15 = 0;
    }
    else {
      bVar5 = *(byte *)(iVar18 + 0x30);
      fVar21 = (float)bVar5;
      if (*(byte *)(iVar18 + 0x65) < 0x60) {
        fVar22 = (float)*(byte *)(iVar18 + 0x65);
      }
      else {
        fVar22 = 96.0;
      }
      fVar20 = *(float *)(iVar18 + 0x28);
      fVar24 = *(float *)(iVar18 + 0x2c);
      if (bVar5 < 0xf) {
        fVar23 = 15.0;
      }
      else {
        fVar23 = 90.0;
        if (bVar5 < 0x5b) {
          fVar23 = fVar21;
        }
      }
      uVar25 = FUN_0c486028(fVar20);
      uVar7 = (undefined4)((ulonglong)uVar25 >> 0x20);
      uVar26 = FUN_0c486028(fVar24);
      uVar8 = (undefined4)((ulonglong)uVar26 >> 0x20);
      uVar27 = FUN_0c486028(fVar23);
      uVar27 = FUN_0c4860d8((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0xee82543,0xbfd9dfe6);
      uVar28 = FUN_0c4860d8((int)uVar25,uVar7,0x9ea94ded,0x4031290e);
      uVar27 = FUN_0c485d6c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
                            (int)((ulonglong)uVar28 >> 0x20));
      uVar28 = FUN_0c4860d8((int)uVar26,uVar8,0x485d91d7,0x3ff4000b);
      uVar27 = FUN_0c485d6c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
                            (int)((ulonglong)uVar28 >> 0x20));
      uVar27 = FUN_0c485d6c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0xc08b0b8c,0x4014ad2b);
      iVar10 = FUN_0c4865bc((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0);
      if (iVar10 != 0) {
        uVar27 = 0;
      }
      uVar15 = FUN_0c486688((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
      fVar20 = fVar20 + fVar24 * 0.5;
      uVar15 = uVar15 & 0xff;
      if ((int)((uint)(fVar20 < 1.5) << 0x1f) < 0) {
        uVar15 = 0;
      }
      else if (fVar20 < 5.0 == NAN(fVar20)) {
        uVar15 = 0x60;
      }
      else {
        if ((3.7 < fVar20) || (-1 < (int)((uint)(fVar24 < 1.0) << 0x1f))) {
          if (fVar20 < 4.0) {
            fVar24 = fVar20 * 10.0;
            goto code_r0x0c46c062;
          }
          if ((fVar20 < 4.0 == NAN(fVar20)) && ((int)((uint)(fVar20 < 4.5) << 0x1f) < 0)) {
            fVar24 = (fVar20 - 4.0) * 84.0 + 30.0;
            uVar15 = (uint)(0.0 < fVar24) * (int)fVar24;
            goto code_r0x0c46c066;
          }
        }
        else {
          fVar24 = fVar20 * 10.0 + -10.0;
code_r0x0c46c062:
          uVar15 = (uint)(0.0 < fVar24) * (int)fVar24;
code_r0x0c46c066:
          uVar15 = uVar15 & 0xff;
        }
        if (0x5f < uVar15) {
          uVar15 = 0x60;
        }
      }
      fVar24 = fVar22;
      if (fVar22 == 0.0 || fVar22 < 0.0 != NAN(fVar22)) {
        fVar24 = -fVar22;
      }
      uVar27 = FUN_0c486028(fVar24);
      iVar10 = FUN_0c4865bc((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0xa0b5ed8d,0x3eb0c6f7);
      if (iVar10 == 0) {
        if (bVar5 < 0xf) {
          fVar21 = 15.0;
        }
        else if (0x5a < bVar5) {
          fVar21 = 90.0;
        }
        if (2.0 < fVar20) {
          uVar27 = FUN_0c486028(fVar21);
          uVar27 = FUN_0c4860d8((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0xe6fbcd15,0xbf8ec09b);
          uVar25 = FUN_0c4860d8((int)uVar25,uVar7,0x312d7482,0x402b4701);
          uVar27 = FUN_0c485d6c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar25,
                                (int)((ulonglong)uVar25 >> 0x20));
          uVar25 = FUN_0c4860d8((int)uVar26,uVar8,0xa7ed6f5a,0x4011af73);
          uVar27 = FUN_0c485d6c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar25,
                                (int)((ulonglong)uVar25 >> 0x20));
          uVar25 = FUN_0c486028(fVar22);
          uVar25 = FUN_0c4860d8((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x2e986ecc,0x3fe6d8e5);
          uVar27 = FUN_0c485d6c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar25,
                                (int)((ulonglong)uVar25 >> 0x20));
          hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0xd3a1524b,0x402ed356);
          fVar21 = (float)FUN_0c4866c8();
          if ((int)((uint)(fVar21 < 0.0) << 0x1f) < 0) {
            fVar21 = 0.0;
          }
          if ((fVar20 == 5.0 || fVar20 < 5.0 != NAN(fVar20)) &&
             (((fVar20 < 4.9 != NAN(fVar20) || (fVar22 < 70.0 != NAN(fVar22))) &&
              (uVar15 = (uint)(0.0 < fVar21) * (int)fVar21 & 0xff, uVar15 < 0x61))))
          goto code_r0x0c46c0d0;
          uVar15 = 0x60;
        }
        else {
          uVar15 = (uint)(0.0 < fVar22) * (int)fVar22 & 0xff;
code_r0x0c46c0d0:
          if (uVar15 == 0) {
            fVar21 = (float)*(uint *)(iVar18 + 0x60) / 3600.0;
            if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21)))
            goto code_r0x0c46c10a;
            uVar15 = (uint)(0.0 < fVar22 - fVar21) * (int)(fVar22 - fVar21) & 0xff;
          }
        }
        if (0x5f < uVar15) {
          uVar15 = 0x60;
        }
      }
    }
code_r0x0c46c10a:
    uVar16 = (uint)(0.0 < (float)uVar17 * 0.8) * (int)((float)uVar17 * 0.8) & 0xff;
    iVar10 = uVar15 * 0xe10;
    uVar6 = *(undefined2 *)((uVar16 - 0x1b) * 8 + 0x2c79ae5c);
    iVar18 = (uVar16 - 0x1b) * 8;
    uVar2 = *(undefined2 *)(iVar18 + 0x2c79ae5e);
    uVar3 = *(undefined2 *)(iVar18 + 0x2c79ae60);
    uVar4 = *(undefined2 *)(iVar18 + 0x2c79ae62);
    param_1[0x19] = (float)uVar16;
    *(undefined2 *)(param_1 + 0x1a) = uVar6;
    *(undefined2 *)((int)param_1 + 0x6e) = uVar4;
    *(undefined2 *)(param_1 + 0x1b) = uVar3;
    *(char *)(param_1 + 0x14) = (char)uVar15;
    param_1[0x13] = iVar10;
    *(undefined2 *)((int)param_1 + 0x6a) = uVar2;
    uVar27 = FUN_0c486028(param_1[0x12]);
    uVar25 = FUN_0c486028(param_1[0x11]);
    city_list_create(2,0x2c678170,0x2c7996b9,uVar17,uVar25,uVar27,uVar15,uVar16,iVar10);
    city_list_create(2,0x2c678170,0x2c7996cd);
  }
  return;
}


