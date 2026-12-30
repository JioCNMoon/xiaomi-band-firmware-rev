// FUN_0c6e410c @ 0xc6e410c  (thumb)

char * FUN_0c6e410c(undefined4 param_1,undefined4 param_2,char *param_3,char *param_4,uint param_5,
                   int param_6)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  param_3[0] = '\0';
  param_3[1] = '\0';
  param_3[2] = '\0';
  param_3[3] = '\0';
  param_3[4] = '\0';
  param_3[5] = '\0';
  param_3[6] = '\0';
  param_3[7] = '\0';
  param_3[8] = '\0';
  param_3[9] = '\0';
  param_3[10] = '\0';
  param_3[0xb] = '\0';
  param_3[0xc] = '\0';
  param_3[0xd] = '\0';
  param_3[0xe] = '\0';
  param_3[0xf] = '\0';
  param_3[0x10] = '\0';
  param_3[0x11] = '\0';
  param_3[0x12] = '\0';
  param_3[0x13] = '\0';
  if (param_4 == (char *)0x0) {
    return param_3;
  }
  *(int *)(param_4 + 0x3c) = *(int *)(param_4 + 0x3c) + 1;
  fVar9 = (float)FUN_0c694bb0(*(undefined4 *)(param_4 + 0x10));
  fVar10 = (float)FUN_0c694bb0(param_2,*(undefined4 *)(param_4 + 0x14));
  cVar2 = *param_4;
  if (cVar2 != '\x02') {
    if (cVar2 != '\x03') {
      if (cVar2 != '\x01') {
        uVar7 = *(uint *)(param_4 + 0x34);
        uVar1 = *(uint *)(param_4 + 0x38);
        goto LAB_0c6e4168;
      }
      if (param_4[0x8c] == '\0') {
        *(float *)(param_4 + 0xa4) = fVar10;
        *(float *)(param_4 + 0xa8) = fVar10;
        param_4[0x8c] = '\x01';
        fVar9 = fVar10;
      }
      else {
        fVar9 = *(float *)(param_4 + 0xa0);
      }
      fVar9 = fVar10 * 0.050000012 + fVar9 * 0.95;
      iVar3 = *(int *)(param_4 + 0x90);
      *(float *)(param_4 + 0xa0) = fVar9;
      *(int *)(param_4 + 0x90) = iVar3 + 1;
      if (param_4[0x8d] == '\0') {
        if ((int)((uint)(fVar9 < fVar10) << 0x1f) < 0) {
          *(float *)(param_4 + 0xb4) = fVar10;
          param_4[0x8d] = '\x01';
          if (param_4[0x24] != '\0') {
            FUN_0c6950e8(*(undefined4 *)(param_4 + 0xb8),*(undefined4 *)(param_4 + 0xc4));
            fVar9 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0xc4));
            fVar15 = 0.5;
            if (-1 < (int)((uint)(fVar9 * 0.3 < 0.5) << 0x1f)) {
              fVar15 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0xc4));
              fVar15 = fVar15 * 0.3;
            }
            *(float *)(param_4 + 0x9c) = fVar15;
            cVar2 = *param_4;
            fVar9 = *(float *)(param_4 + 0xa0);
          }
        }
        uVar7 = *(uint *)(param_4 + 0x34);
        uVar1 = *(uint *)(param_4 + 0x38);
        fVar15 = *(float *)(param_4 + 0xa8);
        if ((fVar15 <= *(float *)(param_4 + 0xac)) &&
           (fVar10 != fVar15 && fVar10 < fVar15 == (NAN(fVar10) || NAN(fVar15)))) {
          fVar11 = *(float *)(param_4 + 0xb8);
          fVar12 = *(float *)(param_4 + 0xa4) - fVar15;
          if (fVar12 != fVar11 && fVar12 < fVar11 == (NAN(fVar12) || NAN(fVar11))) {
            *(float *)(param_4 + 0xb8) = fVar12;
          }
        }
      }
      else {
        fVar15 = *(float *)(param_4 + 0xa8);
        if ((fVar10 <= fVar15) &&
           (fVar11 = *(float *)(param_4 + 0xac),
           fVar15 != fVar11 && fVar15 < fVar11 == (NAN(fVar15) || NAN(fVar11)))) {
          fVar11 = *(float *)(param_4 + 0xb4);
          if (fVar15 != fVar11 && fVar15 < fVar11 == (NAN(fVar15) || NAN(fVar11))) {
            *(float *)(param_4 + 0xb4) = fVar15;
          }
        }
        iVar4 = *(int *)(param_4 + 0x94);
        iVar5 = iVar4 + 1;
        *(int *)(param_4 + 0x94) = iVar5;
        if (fVar9 == fVar10 || fVar9 < fVar10 != (NAN(fVar9) || NAN(fVar10))) {
LAB_0c6e4486:
          if (((iVar3 + 1 < 0x33) || (param_4[0xcd] != '\x01')) || (*(int *)(param_4 + 0x20) < 3)) {
            uVar1 = *(uint *)(param_4 + 0x38);
LAB_0c6e4496:
            uVar7 = *(uint *)(param_4 + 0x34);
            if (uVar1 <= uVar7) goto LAB_0c6e443e;
            fVar15 = *(float *)(param_4 + 0xa8);
            fVar9 = *(float *)(param_4 + 0xa0);
            *(uint *)(param_4 + 0x34) = uVar1;
            uVar7 = uVar1;
          }
          else {
            uVar1 = 0;
            param_4[0xcc] = '\x02';
            *(int *)(param_4 + 0x2c) = *(int *)(param_4 + 0x2c) + 1;
            param_4[0x90] = '\0';
            param_4[0x91] = '\0';
            param_4[0x92] = '\0';
            param_4[0x93] = '\0';
            param_4[0x98] = '<';
            param_4[0x99] = '\0';
            param_4[0x9a] = '\0';
            param_4[0x9b] = '\0';
            FUN_0c6951d4(*(undefined4 *)(param_4 + 200));
            fVar15 = *(float *)(param_4 + 0xa8);
            fVar9 = *(float *)(param_4 + 0xa0);
            cVar2 = *param_4;
            uVar7 = *(uint *)(param_4 + 0x34);
            param_4[0x20] = '\0';
            param_4[0x21] = '\0';
            param_4[0x22] = '\0';
            param_4[0x23] = '\0';
            param_4[0x24] = '\0';
            param_4[0x30] = '\0';
            param_4[0x31] = '\0';
            param_4[0x32] = '\0';
            param_4[0x33] = '\0';
            param_4[0x38] = '\0';
            param_4[0x39] = '\0';
            param_4[0x3a] = '\0';
            param_4[0x3b] = '\0';
          }
        }
        else {
          fVar12 = fVar9 - fVar10;
          fVar11 = *(float *)(param_4 + 0x9c);
          if (fVar12 == fVar11 || fVar12 < fVar11 != (NAN(fVar12) || NAN(fVar11)))
          goto LAB_0c6e4486;
          fVar11 = *(float *)(param_4 + 0xb4);
          *(float *)(param_4 + 0xb8) = fVar12;
          if ((int)((uint)(fVar11 - fVar9 < *(float *)(param_4 + 0xb0)) << 0x1f) < 0) {
            uVar7 = *(uint *)(param_4 + 0x34);
            uVar1 = *(uint *)(param_4 + 0x38);
            param_4[0x8d] = '\0';
            goto LAB_0c6e4448;
          }
          if (iVar4 - 1U < 0x22) {
            FUN_0c6950e8((float)(longlong)iVar5,*(undefined4 *)(param_4 + 0xc0));
          }
          fVar15 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0xc0));
          fVar12 = fVar15 * 0.5;
          if (fVar12 == 2.0 || fVar12 < 2.0 != NAN(fVar12)) {
            fVar15 = fVar15 * 2.5;
            if ((int)((uint)(fVar15 < 10.0) << 0x1f) < 0) {
              fVar15 = 10.0;
            }
          }
          else {
            fVar12 = 2.0;
            fVar15 = fVar15 * 2.5;
          }
          fVar13 = (float)(longlong)*(int *)(param_4 + 0x94);
          iVar3 = *(int *)(param_4 + 0x3c);
          iVar5 = *(int *)(param_4 + 0xd4);
          iVar4 = *(int *)(param_4 + 0xd0);
          param_4[0xcc] = '\0';
          *(int *)(param_4 + 0xd4) = iVar3;
          if ((fVar13 < fVar12 == (NAN(fVar13) || NAN(fVar12))) && (fVar13 <= fVar15)) {
            FUN_0c6950e8(fVar11 - fVar9,*(undefined4 *)(param_4 + 0xbc));
            fVar9 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0xbc));
            fVar15 = 0.4;
            if (-1 < (int)((uint)(fVar9 * 0.5 < 0.4) << 0x1f)) {
              fVar15 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0xbc));
              fVar15 = fVar15 * 0.5;
            }
            *(float *)(param_4 + 0xb0) = fVar15;
            if ((0x19 < *(int *)(param_4 + 0x94)) ||
               ((*(int *)(param_4 + 0x98) < iVar3 - iVar4 && (4 < *(int *)(param_4 + 0x20))))) {
              if (param_4[0x24] != '\0') {
                param_4[0xcc] = '\x02';
                *(int *)(param_4 + 0x2c) = *(int *)(param_4 + 0x2c) + 1;
              }
              param_4[0x20] = '\0';
              param_4[0x21] = '\0';
              param_4[0x22] = '\0';
              param_4[0x23] = '\0';
              param_4[0x24] = '\0';
              param_4[0x30] = '\0';
              param_4[0x31] = '\0';
              param_4[0x32] = '\0';
              param_4[0x33] = '\0';
              param_4[0x38] = '\0';
              param_4[0x39] = '\0';
              param_4[0x3a] = '\0';
              param_4[0x3b] = '\0';
              param_4[0x98] = '<';
              param_4[0x99] = '\0';
              param_4[0x9a] = '\0';
              param_4[0x9b] = '\0';
              FUN_0c6951d4(*(undefined4 *)(param_4 + 200));
              cVar2 = param_4[0xcc];
              uVar1 = *(uint *)(param_4 + 0x38);
              goto LAB_0c6e4ad6;
            }
            if (*(int *)(param_4 + 0x98) <= iVar3 - iVar5) goto FUN_0c6e4ad0;
            *(undefined4 *)(param_4 + 0xd0) = *(undefined4 *)(param_4 + 0x3c);
            iVar3 = *(int *)(param_4 + 0x20) + 1;
            *(int *)(param_4 + 0x20) = iVar3;
            if (iVar3 < 5) {
              if (param_4[0x24] == '\0') {
                if (1 < iVar3) goto LAB_0c6e4d38;
                goto LAB_0c6e4d5c;
              }
            }
            else {
              param_4[0xcc] = '\x01';
              if (param_4[0x24] == '\0') {
LAB_0c6e4d38:
                fVar9 = (float)FUN_0c67e6cc(param_5 - *(uint *)(param_4 + 8),
                                            (param_6 - *(int *)(param_4 + 0xc)) -
                                            (uint)(param_5 < *(uint *)(param_4 + 8)));
                FUN_0c6950e8(fVar9 / 1000.0,*(undefined4 *)(param_4 + 200));
                iVar3 = *(int *)(param_4 + 0x20);
LAB_0c6e4d5c:
                *(uint *)(param_4 + 8) = param_5;
                *(int *)(param_4 + 0xc) = param_6;
                if (iVar3 < 5) goto FUN_0c6e4ad0;
                uVar1 = *(uint *)(param_4 + 0x38);
                *(int *)(param_4 + 0x1c) = *(int *)(param_4 + 0x1c) + iVar3;
                cVar2 = param_4[0xcc];
                param_4[0x24] = '\x01';
                goto LAB_0c6e4ad6;
              }
            }
            iVar3 = *(int *)(param_4 + 0x1c);
            *(int *)(param_4 + 0x1c) = iVar3 + 1;
            FUN_0c6e3cf0(param_4,iVar3 + 1,param_5);
            fVar9 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0xc0));
            fVar9 = fVar9 * 2.0 + 25.0;
            if (fVar9 == 150.0 || fVar9 < 150.0 != NAN(fVar9)) {
              iVar3 = (int)fVar9;
            }
            else {
              iVar3 = 0x96;
            }
            *(int *)(param_4 + 0x98) = iVar3;
            iVar3 = *(int *)(param_4 + 0x28);
            if (*(int *)(param_4 + 0x28) < *(int *)(param_4 + 0x20)) {
              iVar3 = *(int *)(param_4 + 0x20);
            }
            uVar1 = *(uint *)(param_4 + 0x38);
            param_4[0xcc] = '\x01';
            param_4[0xcd] = '\x01';
            *(int *)(param_4 + 0x28) = iVar3;
            param_4[0x8d] = '\0';
            param_4[0x94] = '\0';
            param_4[0x95] = '\0';
            param_4[0x96] = '\0';
            param_4[0x97] = '\0';
LAB_0c6e4aee:
            cVar2 = *param_4;
            param_4[0x90] = '\0';
            param_4[0x91] = '\0';
            param_4[0x92] = '\0';
            param_4[0x93] = '\0';
            goto LAB_0c6e4496;
          }
          param_4[0x20] = '\0';
          param_4[0x21] = '\0';
          param_4[0x22] = '\0';
          param_4[0x23] = '\0';
          FUN_0c6951d4(*(undefined4 *)(param_4 + 200));
          if (param_4[0x24] == '\0') {
FUN_0c6e4ad0:
            cVar2 = param_4[0xcc];
            uVar1 = *(uint *)(param_4 + 0x38);
LAB_0c6e4ad6:
            bVar8 = cVar2 != '\x01';
            param_4[0xcd] = cVar2;
            param_4[0x8d] = '\0';
            if (bVar8) {
              cVar2 = *param_4;
            }
            param_4[0x94] = '\0';
            param_4[0x95] = '\0';
            param_4[0x96] = '\0';
            param_4[0x97] = '\0';
            if (!bVar8) goto LAB_0c6e4aee;
            goto LAB_0c6e4496;
          }
          uVar1 = 0;
          uVar7 = *(uint *)(param_4 + 0x34);
          *(int *)(param_4 + 0x2c) = *(int *)(param_4 + 0x2c) + 1;
          cVar2 = *param_4;
          param_4[0x20] = '\0';
          param_4[0x21] = '\0';
          param_4[0x22] = '\0';
          param_4[0x23] = '\0';
          param_4[0x24] = '\0';
          param_4[0x30] = '\0';
          param_4[0x31] = '\0';
          param_4[0x32] = '\0';
          param_4[0x33] = '\0';
          param_4[0x38] = '\0';
          param_4[0x39] = '\0';
          param_4[0x3a] = '\0';
          param_4[0x3b] = '\0';
          param_4[0x8d] = '\0';
          param_4[0x94] = '\0';
          param_4[0x95] = '\0';
          param_4[0x96] = '\0';
          param_4[0x97] = '\0';
          param_4[0x98] = '<';
          param_4[0x99] = '\0';
          param_4[0x9a] = '\0';
          param_4[0x9b] = '\0';
          param_4[0xcc] = '\x02';
          param_4[0xcd] = '\x02';
LAB_0c6e443e:
          fVar15 = *(float *)(param_4 + 0xa8);
          fVar9 = *(float *)(param_4 + 0xa0);
        }
      }
LAB_0c6e4448:
      *(float *)(param_4 + 0xac) = fVar15;
      *(float *)(param_4 + 0xa8) = fVar10;
      *(float *)(param_4 + 0xa4) = fVar9;
      goto LAB_0c6e4168;
    }
    if (param_4[0xd8] == '\0') {
      *(float *)(param_4 + 0xf0) = fVar9;
      *(float *)(param_4 + 0xf4) = fVar9;
      param_4[0xd8] = '\x01';
      fVar10 = fVar9;
    }
    else {
      fVar10 = *(float *)(param_4 + 0xec);
    }
    fVar10 = fVar9 * 0.04000002 + fVar10 * 0.96;
    iVar3 = *(int *)(param_4 + 0xdc);
    *(float *)(param_4 + 0xec) = fVar10;
    *(int *)(param_4 + 0xdc) = iVar3 + 1;
    if (param_4[0xd9] == '\0') {
      if ((int)((uint)(fVar10 < fVar9) << 0x1f) < 0) {
        *(float *)(param_4 + 0x100) = fVar9;
        param_4[0xd9] = '\x01';
        if (param_4[0x24] != '\0') {
          FUN_0c6950e8(*(undefined4 *)(param_4 + 0x104),*(undefined4 *)(param_4 + 0x110));
          fVar10 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0x110));
          fVar15 = 1.2;
          if (-1 < (int)((uint)(fVar10 * 0.3 < 1.2) << 0x1f)) {
            fVar15 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0x110));
            fVar15 = fVar15 * 0.3;
          }
          *(float *)(param_4 + 0xe8) = fVar15;
          fVar10 = *(float *)(param_4 + 0xec);
          cVar2 = *param_4;
        }
      }
      fVar15 = *(float *)(param_4 + 0xf4);
      uVar7 = *(uint *)(param_4 + 0x34);
      uVar1 = *(uint *)(param_4 + 0x38);
      if ((fVar15 <= *(float *)(param_4 + 0xf8)) &&
         (fVar9 != fVar15 && fVar9 < fVar15 == (NAN(fVar9) || NAN(fVar15)))) {
        fVar11 = *(float *)(param_4 + 0x104);
        fVar12 = *(float *)(param_4 + 0xf0) - fVar15;
        if (fVar12 != fVar11 && fVar12 < fVar11 == (NAN(fVar12) || NAN(fVar11))) {
          *(float *)(param_4 + 0x104) = fVar12;
        }
      }
    }
    else {
      fVar15 = *(float *)(param_4 + 0xf4);
      if ((fVar15 < *(float *)(param_4 + 0xf8) == (NAN(fVar15) || NAN(*(float *)(param_4 + 0xf8))))
         && ((int)((uint)(fVar9 < fVar15) << 0x1f) < 0)) {
        fVar11 = *(float *)(param_4 + 0x100);
        if (fVar15 != fVar11 && fVar15 < fVar11 == (NAN(fVar15) || NAN(fVar11))) {
          *(float *)(param_4 + 0x100) = fVar15;
        }
      }
      iVar4 = *(int *)(param_4 + 0xe0);
      iVar5 = iVar4 + 1;
      *(int *)(param_4 + 0xe0) = iVar5;
      if (fVar10 == fVar9 || fVar10 < fVar9 != (NAN(fVar10) || NAN(fVar9))) {
LAB_0c6e461a:
        if (((iVar3 + 1 < 0x7e) || (param_4[0x119] != '\x01')) || (*(int *)(param_4 + 0x20) < 2)) {
          uVar1 = *(uint *)(param_4 + 0x38);
        }
        else {
          *(int *)(param_4 + 0x2c) = *(int *)(param_4 + 0x2c) + 1;
          param_4[0xdc] = '\0';
          param_4[0xdd] = '\0';
          param_4[0xde] = '\0';
          param_4[0xdf] = '\0';
          param_4[0x118] = '\x02';
          param_4[0x119] = '\x02';
          param_4[0xe4] = '}';
          param_4[0xe5] = '\0';
          param_4[0xe6] = '\0';
          param_4[0xe7] = '\0';
          param_4[0x20] = '\0';
          param_4[0x21] = '\0';
          param_4[0x22] = '\0';
          param_4[0x23] = '\0';
          param_4[0x24] = '\0';
          param_4[0x30] = '\0';
          param_4[0x31] = '\0';
          param_4[0x32] = '\0';
          param_4[0x33] = '\0';
          param_4[0x38] = '\0';
          param_4[0x39] = '\0';
          param_4[0x3a] = '\0';
          param_4[0x3b] = '\0';
          FUN_0c6951d4(*(undefined4 *)(param_4 + 0x114));
          uVar1 = *(uint *)(param_4 + 0x38);
LAB_0c6e465a:
          cVar2 = *param_4;
        }
LAB_0c6e4660:
        uVar7 = *(uint *)(param_4 + 0x34);
        if (uVar7 < uVar1) {
          fVar15 = *(float *)(param_4 + 0xf4);
          fVar10 = *(float *)(param_4 + 0xec);
          *(uint *)(param_4 + 0x34) = uVar1;
          uVar7 = uVar1;
          goto LAB_0c6e4676;
        }
      }
      else {
        fVar12 = fVar10 - fVar9;
        fVar11 = *(float *)(param_4 + 0xe8);
        if (fVar12 == fVar11 || fVar12 < fVar11 != (NAN(fVar12) || NAN(fVar11))) goto LAB_0c6e461a;
        fVar11 = *(float *)(param_4 + 0x100);
        *(float *)(param_4 + 0x104) = fVar12;
        if ((int)((uint)(fVar11 - fVar10 < *(float *)(param_4 + 0xfc)) << 0x1f) < 0) {
          uVar7 = *(uint *)(param_4 + 0x34);
          uVar1 = *(uint *)(param_4 + 0x38);
          param_4[0xd9] = '\0';
          goto LAB_0c6e4676;
        }
        if (iVar4 - 0xbU < 0x3b) {
          FUN_0c6950e8((float)(longlong)iVar5,*(undefined4 *)(param_4 + 0x10c));
        }
        fVar15 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0x10c));
        fVar13 = 20.0;
        fVar12 = fVar15 * 0.7;
        if (fVar12 == 20.0 || fVar12 < 20.0 != NAN(fVar12)) {
          fVar14 = 40.0;
          iVar3 = (int)fVar12;
          fVar13 = (float)(longlong)iVar3;
          if (-1 < (int)((uint)(fVar15 * 2.2 < 40.0) << 0x1f)) {
            iVar4 = (int)(fVar15 * 2.2);
            fVar14 = (float)(longlong)iVar4;
            if ((int)((uint)(fVar12 < fVar13) << 0x1f) < 0) {
              fVar13 = (float)(longlong)(iVar3 + -1);
            }
            goto LAB_0c6e45b0;
          }
          if ((int)((uint)(fVar12 < fVar13) << 0x1f) < 0) {
            fVar13 = (float)(longlong)(iVar3 + -1);
          }
        }
        else {
          iVar4 = (int)(fVar15 * 2.2);
          fVar14 = (float)(longlong)iVar4;
LAB_0c6e45b0:
          fVar15 = fVar15 * 2.2;
          if (fVar15 != fVar14 && fVar15 < fVar14 == (NAN(fVar15) || NAN(fVar14))) {
            fVar14 = (float)(longlong)(iVar4 + 1);
          }
        }
        fVar15 = (float)(longlong)*(int *)(param_4 + 0xe0);
        iVar3 = *(int *)(param_4 + 0x3c);
        iVar5 = *(int *)(param_4 + 0x120);
        iVar4 = *(int *)(param_4 + 0x11c);
        param_4[0x118] = '\0';
        *(int *)(param_4 + 0x120) = iVar3;
        if ((fVar15 < fVar13 == (NAN(fVar15) || NAN(fVar13))) && (fVar15 <= fVar14)) {
          FUN_0c6950e8(fVar11 - fVar10,*(undefined4 *)(param_4 + 0x108));
          fVar10 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0x108));
          fVar15 = 0.8;
          if (-1 < (int)((uint)(fVar10 * 0.3 < 0.8) << 0x1f)) {
            fVar15 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0x108));
            fVar15 = fVar15 * 0.3;
          }
          *(float *)(param_4 + 0xfc) = fVar15;
          if ((*(int *)(param_4 + 0xe0) < 0x56) &&
             ((iVar3 - iVar4 <= *(int *)(param_4 + 0xe4) || (*(int *)(param_4 + 0x20) < 2)))) {
            if (*(int *)(param_4 + 0xe4) <= iVar3 - iVar5) goto LAB_0c6e4be2;
            *(undefined4 *)(param_4 + 0x11c) = *(undefined4 *)(param_4 + 0x3c);
            iVar3 = *(int *)(param_4 + 0x20) + 1;
            *(int *)(param_4 + 0x20) = iVar3;
            if (iVar3 < 2) {
              if (param_4[0x24] == '\0') goto LAB_0c6e4f9a;
            }
            else {
              param_4[0x118] = '\x01';
              if (param_4[0x24] == '\0') {
                fVar10 = (float)FUN_0c67e6cc(param_5 - *(uint *)(param_4 + 8),
                                             (param_6 - *(int *)(param_4 + 0xc)) -
                                             (uint)(param_5 < *(uint *)(param_4 + 8)));
                FUN_0c6950e8(fVar10 / 1000.0,*(undefined4 *)(param_4 + 0x114));
                iVar3 = *(int *)(param_4 + 0x20);
LAB_0c6e4f9a:
                *(uint *)(param_4 + 8) = param_5;
                *(int *)(param_4 + 0xc) = param_6;
                if (iVar3 < 2) goto LAB_0c6e4be2;
                *(int *)(param_4 + 0x1c) = *(int *)(param_4 + 0x1c) + iVar3 + 1;
                *(int *)(param_4 + 0x20) = iVar3 + 1;
                uVar1 = *(uint *)(param_4 + 0x38);
                cVar2 = param_4[0x118];
                param_4[0x24] = '\x01';
                goto LAB_0c6e4be8;
              }
            }
            iVar3 = *(int *)(param_4 + 0x1c);
            *(int *)(param_4 + 0x1c) = iVar3 + 1;
            FUN_0c6e3cf0(param_4,iVar3 + 1,param_5);
            fVar10 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0x10c));
            fVar10 = fVar10 * 2.5 + 40.0;
            if (fVar10 == 125.0 || fVar10 < 125.0 != NAN(fVar10)) {
              iVar3 = (int)fVar10;
            }
            else {
              iVar3 = 0x7d;
            }
            *(int *)(param_4 + 0xe4) = iVar3;
            iVar3 = *(int *)(param_4 + 0x28);
            if (*(int *)(param_4 + 0x28) < *(int *)(param_4 + 0x20)) {
              iVar3 = *(int *)(param_4 + 0x20);
            }
            uVar1 = *(uint *)(param_4 + 0x38);
            param_4[0x118] = '\x01';
            param_4[0x119] = '\x01';
            *(int *)(param_4 + 0x28) = iVar3;
            param_4[0xd9] = '\0';
            param_4[0xe0] = '\0';
            param_4[0xe1] = '\0';
            param_4[0xe2] = '\0';
            param_4[0xe3] = '\0';
LAB_0c6e4bfc:
            cVar2 = *param_4;
            param_4[0xdc] = '\0';
            param_4[0xdd] = '\0';
            param_4[0xde] = '\0';
            param_4[0xdf] = '\0';
            goto LAB_0c6e4660;
          }
          if (param_4[0x24] != '\0') {
            param_4[0x118] = '\x02';
            *(int *)(param_4 + 0x2c) = *(int *)(param_4 + 0x2c) + 1;
          }
          param_4[0x20] = '\0';
          param_4[0x21] = '\0';
          param_4[0x22] = '\0';
          param_4[0x23] = '\0';
          param_4[0x24] = '\0';
          param_4[0x30] = '\0';
          param_4[0x31] = '\0';
          param_4[0x32] = '\0';
          param_4[0x33] = '\0';
          param_4[0x38] = '\0';
          param_4[0x39] = '\0';
          param_4[0x3a] = '\0';
          param_4[0x3b] = '\0';
          param_4[0xe4] = '}';
          param_4[0xe5] = '\0';
          param_4[0xe6] = '\0';
          param_4[0xe7] = '\0';
          FUN_0c6951d4(*(undefined4 *)(param_4 + 0x114));
          cVar2 = param_4[0x118];
          uVar1 = *(uint *)(param_4 + 0x38);
LAB_0c6e4be8:
          param_4[0x119] = cVar2;
          param_4[0xd9] = '\0';
          param_4[0xe0] = '\0';
          param_4[0xe1] = '\0';
          param_4[0xe2] = '\0';
          param_4[0xe3] = '\0';
          if (cVar2 == '\x01') goto LAB_0c6e4bfc;
          goto LAB_0c6e465a;
        }
        if (fVar15 == fVar14 || fVar15 < fVar14 != (NAN(fVar15) || NAN(fVar14))) {
          uVar1 = *(uint *)(param_4 + 0x38);
          cVar2 = *param_4;
          param_4[0xd9] = '\0';
          param_4[0xe0] = '\0';
          param_4[0xe1] = '\0';
          param_4[0xe2] = '\0';
          param_4[0xe3] = '\0';
          param_4[0x119] = '\0';
          goto LAB_0c6e4660;
        }
        param_4[0x20] = '\0';
        param_4[0x21] = '\0';
        param_4[0x22] = '\0';
        param_4[0x23] = '\0';
        FUN_0c6951d4(*(undefined4 *)(param_4 + 0x114));
        if (param_4[0x24] == '\0') {
LAB_0c6e4be2:
          cVar2 = param_4[0x118];
          uVar1 = *(uint *)(param_4 + 0x38);
          goto LAB_0c6e4be8;
        }
        uVar1 = 0;
        uVar7 = *(uint *)(param_4 + 0x34);
        *(int *)(param_4 + 0x2c) = *(int *)(param_4 + 0x2c) + 1;
        cVar2 = *param_4;
        param_4[0x20] = '\0';
        param_4[0x21] = '\0';
        param_4[0x22] = '\0';
        param_4[0x23] = '\0';
        param_4[0x24] = '\0';
        param_4[0x30] = '\0';
        param_4[0x31] = '\0';
        param_4[0x32] = '\0';
        param_4[0x33] = '\0';
        param_4[0x38] = '\0';
        param_4[0x39] = '\0';
        param_4[0x3a] = '\0';
        param_4[0x3b] = '\0';
        param_4[0xd9] = '\0';
        param_4[0xe0] = '\0';
        param_4[0xe1] = '\0';
        param_4[0xe2] = '\0';
        param_4[0xe3] = '\0';
        param_4[0xe4] = '}';
        param_4[0xe5] = '\0';
        param_4[0xe6] = '\0';
        param_4[0xe7] = '\0';
        param_4[0x118] = '\x02';
        param_4[0x119] = '\x02';
      }
      fVar15 = *(float *)(param_4 + 0xf4);
      fVar10 = *(float *)(param_4 + 0xec);
    }
LAB_0c6e4676:
    *(float *)(param_4 + 0xf8) = fVar15;
    *(float *)(param_4 + 0xf4) = fVar9;
    *(float *)(param_4 + 0xf0) = fVar10;
    goto LAB_0c6e4168;
  }
  if (param_4[0x40] == '\0') {
    *(float *)(param_4 + 0x58) = fVar9;
    *(float *)(param_4 + 0x5c) = fVar9;
    param_4[0x40] = '\x01';
    fVar10 = fVar9;
  }
  else {
    fVar10 = *(float *)(param_4 + 0x54);
  }
  fVar10 = fVar9 * 0.01999998 + fVar10 * 0.98;
  iVar3 = *(int *)(param_4 + 0x44);
  *(float *)(param_4 + 0x54) = fVar10;
  *(int *)(param_4 + 0x44) = iVar3 + 1;
  if (param_4[0x41] == '\0') {
    if ((int)((uint)(fVar10 < fVar9) << 0x1f) < 0) {
      *(float *)(param_4 + 0x68) = fVar9;
      param_4[0x41] = '\x01';
      if (param_4[0x24] != '\0') {
        FUN_0c6950e8(*(undefined4 *)(param_4 + 0x6c),*(undefined4 *)(param_4 + 0x78));
        fVar10 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0x78));
        fVar15 = 0.95;
        if (-1 < (int)((uint)(fVar10 * 0.28 < 0.95) << 0x1f)) {
          fVar15 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0x78));
          fVar15 = fVar15 * 0.28;
        }
        *(float *)(param_4 + 0x50) = fVar15;
        fVar10 = *(float *)(param_4 + 0x54);
        cVar2 = *param_4;
      }
    }
    fVar15 = *(float *)(param_4 + 0x5c);
    uVar7 = *(uint *)(param_4 + 0x34);
    uVar1 = *(uint *)(param_4 + 0x38);
    if ((fVar15 <= *(float *)(param_4 + 0x60)) &&
       (fVar9 != fVar15 && fVar9 < fVar15 == (NAN(fVar9) || NAN(fVar15)))) {
      fVar11 = *(float *)(param_4 + 0x6c);
      fVar12 = *(float *)(param_4 + 0x58) - fVar15;
      if (fVar12 != fVar11 && fVar12 < fVar11 == (NAN(fVar12) || NAN(fVar11))) {
        *(float *)(param_4 + 0x6c) = fVar12;
      }
    }
  }
  else {
    fVar15 = *(float *)(param_4 + 0x5c);
    if ((fVar15 < *(float *)(param_4 + 0x60) == (NAN(fVar15) || NAN(*(float *)(param_4 + 0x60)))) &&
       ((int)((uint)(fVar9 < fVar15) << 0x1f) < 0)) {
      fVar11 = *(float *)(param_4 + 0x68);
      if (fVar15 != fVar11 && fVar15 < fVar11 == (NAN(fVar15) || NAN(fVar11))) {
        *(float *)(param_4 + 0x68) = fVar15;
      }
    }
    iVar4 = *(int *)(param_4 + 0x48);
    iVar5 = iVar4 + 1;
    *(int *)(param_4 + 0x48) = iVar5;
    if (fVar10 == fVar9 || fVar10 < fVar9 != (NAN(fVar10) || NAN(fVar9))) {
LAB_0c6e4456:
      if (((iVar3 + 1 < 0x65) || (param_4[0x81] != '\x01')) || (*(int *)(param_4 + 0x20) < 2)) {
        uVar1 = *(uint *)(param_4 + 0x38);
      }
      else {
        *(int *)(param_4 + 0x2c) = *(int *)(param_4 + 0x2c) + 1;
        param_4[0x44] = '\0';
        param_4[0x45] = '\0';
        param_4[0x46] = '\0';
        param_4[0x47] = '\0';
        param_4[0x80] = '\x02';
        param_4[0x81] = '\x02';
        param_4[0x4c] = 'F';
        param_4[0x4d] = '\0';
        param_4[0x4e] = '\0';
        param_4[0x4f] = '\0';
        param_4[0x20] = '\0';
        param_4[0x21] = '\0';
        param_4[0x22] = '\0';
        param_4[0x23] = '\0';
        param_4[0x24] = '\0';
        param_4[0x30] = '\0';
        param_4[0x31] = '\0';
        param_4[0x32] = '\0';
        param_4[0x33] = '\0';
        param_4[0x38] = '\0';
        param_4[0x39] = '\0';
        param_4[0x3a] = '\0';
        param_4[0x3b] = '\0';
        FUN_0c6951d4(*(undefined4 *)(param_4 + 0x7c));
        uVar1 = *(uint *)(param_4 + 0x38);
LAB_0c6e4880:
        cVar2 = *param_4;
      }
LAB_0c6e4466:
      uVar7 = *(uint *)(param_4 + 0x34);
      if (uVar7 < uVar1) {
        fVar15 = *(float *)(param_4 + 0x5c);
        fVar10 = *(float *)(param_4 + 0x54);
        *(uint *)(param_4 + 0x34) = uVar1;
        uVar7 = uVar1;
        goto LAB_0c6e4478;
      }
    }
    else {
      fVar12 = fVar10 - fVar9;
      fVar11 = *(float *)(param_4 + 0x50);
      if (fVar12 == fVar11 || fVar12 < fVar11 != (NAN(fVar12) || NAN(fVar11))) goto LAB_0c6e4456;
      fVar11 = *(float *)(param_4 + 0x68);
      *(float *)(param_4 + 0x6c) = fVar12;
      if ((int)((uint)(fVar11 - fVar10 < *(float *)(param_4 + 100)) << 0x1f) < 0) {
        uVar7 = *(uint *)(param_4 + 0x34);
        uVar1 = *(uint *)(param_4 + 0x38);
        param_4[0x41] = '\0';
        goto LAB_0c6e4478;
      }
      if (iVar4 - 3U < 0x43) {
        FUN_0c6950e8((float)(longlong)iVar5,*(undefined4 *)(param_4 + 0x74));
      }
      fVar15 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0x74));
      fVar13 = 8.0;
      fVar12 = fVar15 * 0.6;
      if ((int)((uint)(fVar12 < 8.0) << 0x1f) < 0) {
        fVar14 = 70.0;
LAB_0c6e4286:
        fVar15 = (float)(longlong)*(int *)(param_4 + 0x48);
        iVar3 = *(int *)(param_4 + 0x3c);
        iVar5 = *(int *)(param_4 + 0x88);
        iVar4 = *(int *)(param_4 + 0x84);
        param_4[0x80] = '\0';
        *(int *)(param_4 + 0x88) = iVar3;
        if (fVar13 <= fVar15) goto LAB_0c6e42ac;
LAB_0c6e42c4:
        uVar1 = *(uint *)(param_4 + 0x38);
        cVar2 = *param_4;
        param_4[0x41] = '\0';
        param_4[0x48] = '\0';
        param_4[0x49] = '\0';
        param_4[0x4a] = '\0';
        param_4[0x4b] = '\0';
        param_4[0x81] = '\0';
        goto LAB_0c6e4466;
      }
      fVar13 = 30.0;
      fVar15 = fVar15 * 1.5;
      if (fVar12 == 30.0 || fVar12 < 30.0 != NAN(fVar12)) {
        fVar14 = 70.0;
        iVar3 = (int)fVar12;
        fVar13 = (float)(longlong)iVar3;
        if (-1 < (int)((uint)(fVar15 < 70.0) << 0x1f)) {
          fVar14 = (float)(longlong)(int)fVar15;
          if ((int)((uint)(fVar12 < fVar13) << 0x1f) < 0) {
            fVar13 = (float)(longlong)(iVar3 + -1);
          }
          goto LAB_0c6e4a08;
        }
        if ((int)((uint)(fVar12 < fVar13) << 0x1f) < 0) {
          fVar13 = (float)(longlong)(iVar3 + -1);
        }
      }
      else {
        fVar14 = 100.0;
        if (fVar15 != 100.0 && fVar15 < 100.0 == NAN(fVar15)) goto LAB_0c6e4286;
        fVar14 = (float)(longlong)(int)fVar15;
LAB_0c6e4a08:
        if ((int)((uint)(fVar14 < fVar15) << 0x1f) < 0) {
          fVar14 = (float)(longlong)((int)fVar15 + 1);
        }
      }
      fVar15 = (float)(longlong)*(int *)(param_4 + 0x48);
      iVar3 = *(int *)(param_4 + 0x3c);
      iVar5 = *(int *)(param_4 + 0x88);
      iVar4 = *(int *)(param_4 + 0x84);
      param_4[0x80] = '\0';
      *(int *)(param_4 + 0x88) = iVar3;
      if (fVar15 < fVar13 == (NAN(fVar15) || NAN(fVar13))) {
LAB_0c6e42ac:
        if (fVar14 < fVar15 != (NAN(fVar14) || NAN(fVar15))) goto LAB_0c6e42b8;
        FUN_0c6950e8(fVar11 - fVar10,*(undefined4 *)(param_4 + 0x70));
        fVar10 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0x70));
        if ((int)((uint)(fVar10 * 0.25 < 1.0) << 0x1f) < 0) {
LAB_0c6e4b62:
          fVar10 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0x70));
          fVar15 = 1.0;
          if (-1 < (int)((uint)(fVar10 * 0.25 < 1.0) << 0x1f)) {
            fVar15 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0x70));
            fVar15 = fVar15 * 0.25;
          }
        }
        else {
          fVar10 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0x70));
          fVar15 = 1.3;
          fVar10 = fVar10 * 0.25;
          if (fVar10 == 1.3 || fVar10 < 1.3 != NAN(fVar10)) goto LAB_0c6e4b62;
        }
        *(float *)(param_4 + 100) = fVar15;
        if ((0x46 < *(int *)(param_4 + 0x48)) ||
           ((*(int *)(param_4 + 0x4c) < iVar3 - iVar4 && (1 < *(int *)(param_4 + 0x20))))) {
          if (param_4[0x24] != '\0') {
            FUN_0c36f218(2,0x2cc63dbc,0x2cc20578,(int)cRam2cd5489a,0x2cc63dbc,
                         *(undefined4 *)(param_4 + 0x3c),iVar3 - iVar4,
                         *(undefined4 *)(param_4 + 0x4c),*(undefined4 *)(param_4 + 0x1c));
            param_4[0x80] = '\x02';
            *(int *)(param_4 + 0x2c) = *(int *)(param_4 + 0x2c) + 1;
          }
          param_4[0x20] = '\0';
          param_4[0x21] = '\0';
          param_4[0x22] = '\0';
          param_4[0x23] = '\0';
          param_4[0x24] = '\0';
          param_4[0x30] = '\0';
          param_4[0x31] = '\0';
          param_4[0x32] = '\0';
          param_4[0x33] = '\0';
          param_4[0x38] = '\0';
          param_4[0x39] = '\0';
          param_4[0x3a] = '\0';
          param_4[0x3b] = '\0';
          param_4[0x4c] = 'F';
          param_4[0x4d] = '\0';
          param_4[0x4e] = '\0';
          param_4[0x4f] = '\0';
          FUN_0c6951d4(*(undefined4 *)(param_4 + 0x7c));
          cVar2 = param_4[0x80];
          uVar1 = *(uint *)(param_4 + 0x38);
          goto LAB_0c6e4afe;
        }
        if (*(int *)(param_4 + 0x4c) <= iVar3 - iVar5) goto LAB_0c6e4af8;
        *(undefined4 *)(param_4 + 0x84) = *(undefined4 *)(param_4 + 0x3c);
        iVar3 = *(int *)(param_4 + 0x20) + 1;
        *(int *)(param_4 + 0x20) = iVar3;
        if (iVar3 < 2) {
          if (param_4[0x24] == '\0') goto LAB_0c6e4f50;
        }
        else {
          param_4[0x80] = '\x01';
          if (param_4[0x24] == '\0') {
            fVar10 = (float)FUN_0c67e6cc(param_5 - *(uint *)(param_4 + 8),
                                         (param_6 - *(int *)(param_4 + 0xc)) -
                                         (uint)(param_5 < *(uint *)(param_4 + 8)));
            FUN_0c6950e8(fVar10 / 1000.0,*(undefined4 *)(param_4 + 0x7c));
            iVar3 = *(int *)(param_4 + 0x20);
LAB_0c6e4f50:
            *(uint *)(param_4 + 8) = param_5;
            *(int *)(param_4 + 0xc) = param_6;
            if (1 < iVar3) {
              *(int *)(param_4 + 0x1c) = *(int *)(param_4 + 0x1c) + iVar3 + 1;
              *(int *)(param_4 + 0x20) = iVar3 + 1;
              uVar1 = *(uint *)(param_4 + 0x38);
              cVar2 = param_4[0x80];
              param_4[0x24] = '\x01';
              goto LAB_0c6e4afe;
            }
            goto LAB_0c6e4af8;
          }
        }
        iVar3 = *(int *)(param_4 + 0x1c);
        *(int *)(param_4 + 0x1c) = iVar3 + 1;
        FUN_0c6e3cf0(param_4,iVar3 + 1,param_5);
        fVar10 = (float)FUN_0c695668(*(undefined4 *)(param_4 + 0x74));
        fVar10 = fVar10 * 2.7 + 30.0;
        if (fVar10 == 110.0 || fVar10 < 110.0 != NAN(fVar10)) {
          iVar3 = (int)fVar10;
        }
        else {
          iVar3 = 0x6e;
        }
        *(int *)(param_4 + 0x4c) = iVar3;
        iVar3 = *(int *)(param_4 + 0x28);
        if (*(int *)(param_4 + 0x28) < *(int *)(param_4 + 0x20)) {
          iVar3 = *(int *)(param_4 + 0x20);
        }
        uVar1 = *(uint *)(param_4 + 0x38);
        param_4[0x80] = '\x01';
        param_4[0x81] = '\x01';
        *(int *)(param_4 + 0x28) = iVar3;
        param_4[0x41] = '\0';
        param_4[0x48] = '\0';
        param_4[0x49] = '\0';
        param_4[0x4a] = '\0';
        param_4[0x4b] = '\0';
LAB_0c6e4b10:
        cVar2 = *param_4;
        param_4[0x44] = '\0';
        param_4[0x45] = '\0';
        param_4[0x46] = '\0';
        param_4[0x47] = '\0';
        goto LAB_0c6e4466;
      }
LAB_0c6e42b8:
      if (fVar15 == fVar14 || fVar15 < fVar14 != (NAN(fVar15) || NAN(fVar14))) goto LAB_0c6e42c4;
      uVar1 = 0;
      param_4[0x20] = '\0';
      param_4[0x21] = '\0';
      param_4[0x22] = '\0';
      param_4[0x23] = '\0';
      FUN_0c6951d4(*(undefined4 *)(param_4 + 0x7c));
      if (param_4[0x24] == '\0') {
LAB_0c6e4af8:
        cVar2 = param_4[0x80];
        uVar1 = *(uint *)(param_4 + 0x38);
LAB_0c6e4afe:
        param_4[0x81] = cVar2;
        param_4[0x41] = '\0';
        param_4[0x48] = '\0';
        param_4[0x49] = '\0';
        param_4[0x4a] = '\0';
        param_4[0x4b] = '\0';
        if (cVar2 == '\x01') goto LAB_0c6e4b10;
        goto LAB_0c6e4880;
      }
      *(int *)(param_4 + 0x2c) = *(int *)(param_4 + 0x2c) + 1;
      uVar7 = *(uint *)(param_4 + 0x34);
      cVar2 = *param_4;
      param_4[0x20] = '\0';
      param_4[0x21] = '\0';
      param_4[0x22] = '\0';
      param_4[0x23] = '\0';
      param_4[0x24] = '\0';
      param_4[0x30] = '\0';
      param_4[0x31] = '\0';
      param_4[0x32] = '\0';
      param_4[0x33] = '\0';
      param_4[0x38] = '\0';
      param_4[0x39] = '\0';
      param_4[0x3a] = '\0';
      param_4[0x3b] = '\0';
      param_4[0x41] = '\0';
      param_4[0x48] = '\0';
      param_4[0x49] = '\0';
      param_4[0x4a] = '\0';
      param_4[0x4b] = '\0';
      param_4[0x4c] = 'F';
      param_4[0x4d] = '\0';
      param_4[0x4e] = '\0';
      param_4[0x4f] = '\0';
      param_4[0x80] = '\x02';
      param_4[0x81] = '\x02';
    }
    fVar15 = *(float *)(param_4 + 0x5c);
    fVar10 = *(float *)(param_4 + 0x54);
  }
LAB_0c6e4478:
  *(float *)(param_4 + 0x60) = fVar15;
  *(float *)(param_4 + 0x5c) = fVar9;
  *(float *)(param_4 + 0x58) = fVar10;
LAB_0c6e4168:
  iVar4 = *(int *)(param_4 + 0x1c);
  iVar3 = *(int *)(param_4 + 0x28);
  bVar8 = iVar4 < 0;
  if (bVar8) {
    iVar4 = 0;
  }
  if (bVar8) {
    *(int *)(param_4 + 0x1c) = iVar4;
  }
  iVar5 = iVar4;
  if (iVar4 < iVar3) {
    iVar5 = iVar3;
  }
  if (iVar4 < iVar3) {
    *(int *)(param_4 + 0x1c) = iVar3;
  }
  uVar6 = *(undefined4 *)(param_4 + 0x2c);
  if (cVar2 == '\x02') {
    iVar5 = iVar5 << 1;
    iVar3 = iVar3 << 1;
    uVar1 = uVar1 << 1;
  }
  *(int *)(param_3 + 4) = iVar5;
  *(int *)(param_3 + 8) = iVar3;
  *(undefined4 *)(param_3 + 0xc) = uVar6;
  *(uint *)(param_3 + 0x10) = uVar1;
  if (uVar7 < uVar1) {
    *(uint *)(param_4 + 0x34) = uVar1;
  }
  *param_3 = cVar2;
  return param_3;
}


