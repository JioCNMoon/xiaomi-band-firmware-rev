// FUN_0c6d1c80 @ 0xc6d1c80  (thumb)

void FUN_0c6d1c80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,float *param_7)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  float afStack_88 [16];
  float afStack_48 [10];
  
  fVar13 = (float)FUN_0c6d14f4(param_4);
  fVar14 = (float)FUN_0c6d14f4(param_5);
  fVar15 = (float)FUN_0c6d14f4(param_6);
  bVar1 = fVar15 < fVar14 == (NAN(fVar15) || NAN(fVar14));
  fVar14 = (float)((uint)(fVar15 != fVar14 && bVar1) * (int)fVar15 +
                  (uint)(fVar15 == fVar14 || !bVar1) * (int)fVar14);
  bVar1 = fVar14 < fVar13 == (NAN(fVar14) || NAN(fVar13));
  fVar13 = (float)((uint)(fVar14 != fVar13 && bVar1) * (int)fVar14 +
                  (uint)(fVar14 == fVar13 || !bVar1) * (int)fVar13);
  *param_7 = fVar13;
  *(undefined1 *)(param_1 + 0xaf) = 0;
  if (fVar13 == 2.0 || fVar13 < 2.0 != NAN(fVar13)) {
    *(undefined1 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    if (-1 < (int)((uint)(fVar13 < 1.0) << 0x1f)) goto LAB_0c6d1cea;
    *(undefined1 *)(param_1 + 0xb1) = 1;
    *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + 1;
    *(bool *)(param_1 + 0xb2) = (int)((uint)(fVar13 < 0.06) << 0x1f) < 0;
  }
  else {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined2 *)(param_1 + 0xaf) = 1;
LAB_0c6d1cea:
    *(undefined2 *)(param_1 + 0xb1) = 0;
  }
  uVar2 = FUN_0c6d156c(param_1,param_2);
  *(undefined1 *)(param_1 + 0xb3) = uVar2;
  afStack_88[0] = 0.0;
  afStack_88[1] = 0.0;
  afStack_88[2] = 0.0;
  afStack_88[3] = 0.0;
  afStack_88[4] = 0.0;
  afStack_88[5] = 0.0;
  bthci_send(*(int *)(param_1 + 0x1d8) + 800,0,0xe0);
  start_btmsg_client(*(undefined4 *)(param_1 + 0x1d8),param_3,800);
  iVar4 = FUN_0c6cd900(*(undefined4 *)(param_1 + 0x1d4),*(undefined4 *)(param_1 + 0x1d8));
  FUN_0c6cd85c(iVar4,0x80);
  uVar16 = FUN_0c695c7c(iVar4 + 0x20,0x1a);
  *(undefined4 *)(param_1 + 0x94) = uVar16;
  uVar16 = FUN_0c695cb8(iVar4 + 0x20,0x1a);
  *(undefined4 *)(param_1 + 0x98) = uVar16;
  bthci_send(afStack_88,0,0xc);
  bthci_send(afStack_88 + 6,0,0x28);
  bthci_send(afStack_48,0,0x28);
  iVar7 = 0x168;
  iVar5 = 0;
  pfVar10 = (float *)(iVar4 + 0x14);
  do {
    fVar14 = *pfVar10;
    fVar15 = pfVar10[1];
    if (((fVar15 != fVar14 && fVar15 < fVar14 == (NAN(fVar15) || NAN(fVar14))) &&
        (fVar14 = pfVar10[2], fVar15 != fVar14 && fVar15 < fVar14 == (NAN(fVar15) || NAN(fVar14))))
       && (fVar15 != 1.0 && fVar15 < 1.0 == NAN(fVar15))) {
      afStack_48[iVar5] = fVar15;
      afStack_88[iVar5 + 6] = (float)(longlong)iVar7 * 25.0 * 0.00390625;
      iVar5 = iVar5 + 1;
    }
    iVar7 = iVar7 + 0x3c;
    pfVar10 = pfVar10 + 1;
  } while (iVar7 != 0x618);
  pfVar10 = afStack_88;
  pfVar12 = afStack_88 + 3;
  do {
    iVar4 = FUN_0c695b4c(afStack_48,10);
    fVar15 = afStack_48[iVar4];
    pfVar11 = pfVar10 + 1;
    *pfVar10 = afStack_88[iVar4 + 6];
    fVar14 = afStack_88[0];
    afStack_48[iVar4] = -99.0;
    *pfVar12 = fVar15;
    fVar15 = afStack_88[3];
    pfVar10 = pfVar11;
    pfVar12 = pfVar12 + 1;
  } while (pfVar11 != afStack_88 + 3);
  *(float *)(param_1 + 0xa4) = afStack_88[0];
  *(float *)(param_1 + 0xa8) = afStack_88[3];
  iVar4 = (int)cRam2cd5489a;
  FUN_0c67ddfc(fVar13);
  FUN_0c67ddfc(afStack_88[4]);
  FUN_0c67ddfc(afStack_88[1]);
  FUN_0c67ddfc(fVar15);
  FUN_0c67ddfc(fVar14);
  uVar8 = 0x2cc1fe2c;
  FUN_0c36f218(2,0x2cc1fe14,0x2cc1fe2c,iVar4,0x2cc1fe14);
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined1 *)(param_1 + 0xad) = 0;
  if (afStack_88[2] != 0.0 && afStack_88[2] < 0.0 == NAN(afStack_88[2])) {
    FUN_0c695b84(afStack_88,3);
    bVar3 = FUN_0c695b84(afStack_88,3);
    uVar6 = (uint)bVar3;
    fVar13 = afStack_88[uVar6 + 3];
    fVar14 = afStack_88[uVar6];
    *(float *)(param_1 + 0xa0) = fVar14;
    if ((fVar13 != 3.0 && fVar13 < 3.0 == NAN(fVar13)) &&
       (fVar14 != 40.0 && fVar14 < 40.0 == NAN(fVar14))) {
      bVar3 = *(byte *)(param_1 + 0xb2);
      if (uVar6 < 3) {
        if (fVar14 == 0.0) {
          *(undefined1 *)(param_1 + 0xad) = 0;
          if (uVar6 != 0) goto LAB_0c6d1e86;
          if (bVar3 == 0) goto LAB_0c6d22ba;
LAB_0c6d21a8:
          uVar16 = FPRoundInt(fVar14,0x20,4,0);
        }
        else {
          if (bVar3 == 0) {
            *(undefined1 *)(param_1 + 0xad) = 0;
            if (uVar6 == 0) {
LAB_0c6d22ba:
              if (*(char *)(param_1 + 0xb6) != '\0') goto LAB_0c6d21a8;
            }
            goto LAB_0c6d1e86;
          }
          if (uVar6 != 0) {
            fVar17 = afStack_88[0] / fVar14;
            fVar13 = fVar17 - 2.0;
            if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) {
              bVar3 = fVar13 != -0.3 && fVar13 < -0.3 == NAN(fVar13);
            }
            else if ((int)((uint)(fVar13 < 0.3) << 0x1f) < 0) {
LAB_0c6d2336:
              bVar3 = 1;
            }
            else {
              fVar13 = fVar17 - 3.0;
              if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) {
                bVar3 = fVar13 != -0.3 && fVar13 < -0.3 == NAN(fVar13);
              }
              else {
                if ((int)((uint)(fVar13 < 0.3) << 0x1f) < 0) goto LAB_0c6d2336;
                fVar17 = fVar17 - 4.0;
                if (fVar17 == 0.0 || fVar17 < 0.0 != NAN(fVar17)) {
                  bVar3 = fVar17 != -0.3 && fVar17 < -0.3 == NAN(fVar17);
                }
                else {
                  iVar4 = (uint)(fVar17 < 0.3) << 0x1f;
                  if (iVar4 < 0) {
                    bVar3 = 1;
                  }
                  if (-1 < iVar4) {
                    bVar3 = 0;
                  }
                }
              }
            }
            if (uVar6 != 1) goto LAB_0c6d20ae;
LAB_0c6d22da:
            fVar13 = afStack_88[2] / fVar14 - 2.0;
            if (fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13)) {
LAB_0c6d2142:
              if (-1 < (int)((uint)(fVar13 < 0.3) << 0x1f)) {
                fVar13 = afStack_88[2] / fVar14 - 3.0;
                if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) goto LAB_0c6d23a2;
                if (-1 < (int)((uint)(fVar13 < 0.3) << 0x1f)) {
                  fVar13 = afStack_88[2] / fVar14 - 4.0;
                  if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) {
                    uVar8 = (uint)(fVar13 != -0.3 && fVar13 < -0.3 == NAN(fVar13));
                  }
                  else {
                    iVar4 = (uint)(fVar13 < 0.3) << 0x1f;
                    if (iVar4 < 0) {
                      uVar8 = 1;
                    }
                    if (-1 < iVar4) {
                      uVar8 = 0;
                    }
                  }
                  if (uVar8 == 0) goto LAB_0c6d2196;
                }
              }
LAB_0c6d2192:
              bVar3 = bVar3 + 1;
              goto LAB_0c6d2196;
            }
            if (fVar13 != -0.3 && fVar13 < -0.3 == NAN(fVar13)) goto LAB_0c6d2192;
LAB_0c6d219c:
            *(undefined1 *)(param_1 + 0xad) = 0;
            if (uVar6 != 0) goto LAB_0c6d1e86;
            goto LAB_0c6d21a8;
          }
          bVar3 = 0;
LAB_0c6d20ae:
          fVar17 = afStack_88[1] / fVar14;
          fVar13 = fVar17 - 2.0;
          if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) {
LAB_0c6d22c6:
            if (fVar13 == -0.3 || fVar13 < -0.3 != NAN(fVar13)) {
LAB_0c6d22d6:
              if (uVar6 == 2) {
                *(undefined1 *)(param_1 + 0xad) = 0;
                goto LAB_0c6d1e86;
              }
              goto LAB_0c6d22da;
            }
          }
          else if (-1 < (int)((uint)(fVar13 < 0.3) << 0x1f)) {
            fVar13 = fVar17 - 3.0;
            if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) goto LAB_0c6d22c6;
            if (-1 < (int)((uint)(fVar13 < 0.3) << 0x1f)) {
              fVar17 = fVar17 - 4.0;
              if (fVar17 == 0.0 || fVar17 < 0.0 != NAN(fVar17)) {
                uVar8 = (uint)(fVar17 != -0.3 && fVar17 < -0.3 == NAN(fVar17));
              }
              else {
                iVar4 = (uint)(fVar17 < 0.3) << 0x1f;
                if (iVar4 < 0) {
                  uVar8 = 1;
                }
                if (-1 < iVar4) {
                  uVar8 = 0;
                }
              }
              if (uVar8 == 0) goto LAB_0c6d22d6;
            }
          }
          bVar3 = bVar3 + 1;
          if (uVar6 != 2) {
            fVar13 = afStack_88[2] / fVar14 - 2.0;
            if (fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13)) goto LAB_0c6d2142;
LAB_0c6d23a2:
            if (fVar13 != -0.3 && fVar13 < -0.3 == NAN(fVar13)) goto LAB_0c6d2192;
          }
LAB_0c6d2196:
          if (bVar3 < 2) goto LAB_0c6d219c;
          uVar16 = FPRoundInt(fVar14,0x20,4,0);
          *(undefined1 *)(param_1 + 0xad) = 1;
          *(undefined4 *)(param_1 + 0x9c) = uVar16;
          if (uVar6 != 0) goto LAB_0c6d1e86;
        }
        *(undefined4 *)(param_1 + 0x9c) = uVar16;
      }
      else {
        *(undefined1 *)(param_1 + 0xad) = 0;
      }
    }
  }
LAB_0c6d1e86:
  bVar3 = *(byte *)(param_1 + 0x8c);
  iVar4 = param_1 + (uint)bVar3 * 4;
  *(float *)(iVar4 + 0x14) = afStack_88[0];
  *(float *)(iVar4 + 0x50) = fVar15;
  *(byte *)(param_1 + 0x8c) = bVar3 + 1;
  cVar9 = *(char *)(param_1 + 0xb1);
  if (cVar9 == '\0') {
    return;
  }
  fVar13 = *(float *)(param_1 + 4);
  if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) {
    return;
  }
  if (afStack_88[0] == 0.0 || afStack_88[0] < 0.0 != NAN(afStack_88[0])) {
    return;
  }
  fVar14 = fVar13 - afStack_88[0];
  if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
    if (fVar14 != -5.0 && fVar14 < -5.0 == NAN(fVar14)) goto LAB_0c6d1edc;
  }
  else if ((int)((uint)(fVar14 < 5.0) << 0x1f) < 0) {
LAB_0c6d1edc:
    if (fVar15 != 4.8 && fVar15 < 4.8 == NAN(fVar15)) {
      cVar9 = '\x01';
      *(undefined1 *)(param_1 + 0xb0) = 1;
    }
  }
  iVar4 = (uint)(*(float *)(param_1 + 0xc) < 1.3) << 0x1f;
  if (iVar4 < 0) {
    cVar9 = '\x01';
  }
  if (iVar4 < 0) {
    *(char *)(param_1 + 0xb0) = cVar9;
  }
  if ((int)((uint)(afStack_88[0] - fVar13 < 6.0) << 0x1f) < 0) {
    afStack_88[3] = afStack_88[3] - fVar15;
    if (afStack_88[3] == 0.0 || afStack_88[3] < 0.0 != NAN(afStack_88[3])) {
      cVar9 = afStack_88[3] != -1.0 && afStack_88[3] < -1.0 == NAN(afStack_88[3]);
    }
    else {
      iVar4 = (uint)(afStack_88[3] < 1.0) << 0x1f;
      if (iVar4 < 0) {
        cVar9 = '\x01';
      }
      if (-1 < iVar4) {
        cVar9 = '\0';
      }
    }
    if ((cVar9 != '\0') && (cVar9 = *(char *)(param_1 + 0xb2), cVar9 != '\0')) goto LAB_0c6d1f5c;
  }
  if (afStack_88[1] == 0.0) {
    return;
  }
  if ((int)((uint)(afStack_88[1] - fVar13 < 6.0) << 0x1f) < 0) {
    afStack_88[4] = afStack_88[4] - fVar15;
    if (afStack_88[4] == 0.0 || afStack_88[4] < 0.0 != NAN(afStack_88[4])) {
      if (afStack_88[4] != -1.0 && afStack_88[4] < -1.0 == NAN(afStack_88[4])) goto LAB_0c6d21f8;
    }
    else if ((int)((uint)(afStack_88[4] < 1.0) << 0x1f) < 0) {
LAB_0c6d21f8:
      cVar9 = *(char *)(param_1 + 0xb2);
      if (cVar9 != '\0') goto LAB_0c6d1f5c;
    }
  }
  if (afStack_88[2] == 0.0) {
    return;
  }
  if (-1 < (int)((uint)(afStack_88[2] - fVar13 < 6.0) << 0x1f)) {
    return;
  }
  afStack_88[5] = afStack_88[5] - fVar15;
  if (afStack_88[5] == 0.0 || afStack_88[5] < 0.0 != NAN(afStack_88[5])) {
    cVar9 = afStack_88[5] != -1.0 && afStack_88[5] < -1.0 == NAN(afStack_88[5]);
  }
  else {
    iVar4 = (uint)(afStack_88[5] < 1.0) << 0x1f;
    if (iVar4 < 0) {
      cVar9 = '\x01';
    }
    if (-1 < iVar4) {
      cVar9 = '\0';
    }
  }
  if (cVar9 == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0xb2) == '\0') {
    return;
  }
LAB_0c6d1f5c:
  *(undefined1 *)(param_1 + 0xb0) = 1;
  return;
}


