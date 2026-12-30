// FUN_0c6ae140 @ 0xc6ae140  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6ae140(undefined4 param_1,byte *param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r7;
  int iVar6;
  undefined4 in_lr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  puVar3 = (undefined4 *)-param_3;
  uVar4 = *(undefined4 *)(param_2 + 0x48);
  iVar6 = unaff_r7 + -0x105;
  *puVar3 = 0x3fb33333;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  *(undefined1 *)(puVar3 + 7) = 0;
  puVar3[6] = 0;
  fVar9 = *(float *)(param_2 + 4);
  bVar2 = param_2[0x10];
  if (fVar9 == 0.0) {
    fVar10 = (float)((uint)(bVar2 == 1) * 0x429b199a + (uint)(bVar2 != 1) * 0x42a48000);
    goto LAB_0c6ae18c;
  }
  if (bVar2 == 0) {
    fVar8 = *(float *)(param_2 + 8);
    fVar7 = fVar8 / ((fVar9 / 100.0) * (fVar9 / 100.0));
    uVar5 = (uint)*param_2;
    fVar10 = fVar9 * 0.52;
    if (uVar5 < 0x1d) {
      if (fVar8 < _FUN_0c6ae4a8 != (NAN(fVar8) || NAN(_FUN_0c6ae4a8))) {
        if ((fVar8 == 56.0 || fVar8 < 56.0 != NAN(fVar8)) ||
           (-1 < (int)((uint)(fVar8 < 60.0) << 0x1f))) goto LAB_0c6ae2a2;
        if (fVar9 < _FUN_0c6ae568 != (NAN(fVar9) || NAN(_FUN_0c6ae568))) {
LAB_0c6ae3f0:
          if (fVar9 == 165.0) {
            if (fVar8 == 58.0) {
              fVar10 = 80.85;
              goto LAB_0c6ae18c;
            }
            if ((int)((uint)(fVar7 < 19.5) << 0x1f) < 0) {
              fVar10 = 79.2;
              goto LAB_0c6ae18c;
            }
            if (fVar7 == 27.0 || fVar7 < 27.0 != NAN(fVar7)) goto LAB_0c6ae18c;
            bVar1 = fVar7 < 29.0;
            fVar9 = 80.85;
            goto LAB_0c6ae43e;
          }
          if (fVar9 == 175.0 || fVar9 < 175.0 != NAN(fVar9)) goto LAB_0c6ae3b4;
LAB_0c6ae344:
          fVar10 = 0.47;
          goto LAB_0c6ae204;
        }
        if (171.0 < fVar9) {
LAB_0c6ae2a2:
          if (fVar9 < 178.0 == NAN(fVar9)) {
            if (fVar9 == 180.0) {
              if (fVar8 == 67.0) {
                fVar10 = 77.4;
                goto LAB_0c6ae18c;
              }
            }
            else if (fVar9 == 179.0) {
              if (fVar8 == 69.0) {
                fVar10 = 87.71;
                goto LAB_0c6ae18c;
              }
            }
            else if (((fVar9 == 182.0) &&
                     (fVar8 < _FUN_0c6ae4e4 == (NAN(fVar8) || NAN(_FUN_0c6ae4e4)))) &&
                    (fVar8 <= 71.0)) {
              fVar10 = 81.9;
              goto LAB_0c6ae18c;
            }
            fVar10 = 0.5;
            goto LAB_0c6ae204;
          }
          if (fVar9 == 176.0) {
            if (fVar8 == 55.0) {
              fVar10 = 114.399994;
              goto LAB_0c6ae18c;
            }
            goto LAB_0c6ae344;
          }
          if (fVar9 != 175.0) goto LAB_0c6ae3f0;
          fVar10 = _FUN_0c6ae590;
          if (fVar8 == _FUN_0c6ae4f8) goto LAB_0c6ae18c;
          if (fVar8 == _FUN_0c6ae4e4) {
LAB_0c6ae81a:
            fVar10 = 85.75;
            goto LAB_0c6ae18c;
          }
          if (fVar8 < 60.0 == NAN(fVar8)) {
            if (fVar8 <= 61.0) goto LAB_0c6ae81a;
            if ((fVar8 < 63.0 == NAN(fVar8)) && (fVar8 <= 65.0)) {
              fVar10 = 80.5;
              goto LAB_0c6ae18c;
            }
          }
          else if (fVar8 == 55.0) {
            fVar10 = 78.75;
            goto LAB_0c6ae18c;
          }
LAB_0c6ae3b4:
          if (fVar9 == 169.0) {
            fVar10 = (float)((uint)(fVar8 == 52.0) * 0x42a59eb9 +
                            (uint)(fVar8 != 52.0) * _FUN_0c6ae50c);
            goto LAB_0c6ae18c;
          }
          if (fVar9 == 163.0) {
            fVar10 = _FUN_0c6ae5a4;
            if (fVar8 < 60.0 != NAN(fVar8)) goto LAB_0c6ae18c;
            bVar2 = (byte)(((uint)(fVar8 == 62.0) << 0x1e) >> 0x18) |
                    (byte)(((uint)(62.0 <= fVar8) << 0x1d) >> 0x18);
            fVar10 = 74.98;
            fVar9 = _FUN_0c6ae5a4;
          }
          else {
            if (fVar9 == 172.0) {
              if (fVar7 == 24.0 || fVar7 < 24.0 != NAN(fVar7)) {
                fVar10 = 92.880005;
                goto LAB_0c6ae18c;
              }
              bVar1 = fVar7 < 25.0;
              fVar9 = 92.880005;
              fVar10 = 91.159996;
              goto LAB_0c6ae5fe;
            }
            if (fVar9 != _FUN_0c6ae57c) goto LAB_0c6ae62a;
            bVar2 = (byte)(((uint)(fVar8 == 62.0) << 0x1e) >> 0x18) |
                    (byte)(((uint)(62.0 <= fVar8) << 0x1d) >> 0x18);
            fVar9 = 77.85;
            fVar10 = 76.12;
          }
          if ((bool)(bVar2 >> 5 & 1) && !(bool)(bVar2 >> 6)) {
            fVar10 = fVar9;
          }
          goto LAB_0c6ae18c;
        }
        if (fVar7 != 20.0 && fVar7 < 20.0 == NAN(fVar7)) {
          if ((int)((uint)(fVar7 < 21.0) << 0x1f) < 0) {
            fVar10 = 0.45;
            goto LAB_0c6ae204;
          }
          goto LAB_0c6ae2a2;
        }
LAB_0c6ae62a:
        if (fVar9 == _FUN_0c6ae568) {
          if (fVar7 == 21.0 || fVar7 < 21.0 != NAN(fVar7)) {
            fVar10 = 91.8;
            goto LAB_0c6ae18c;
          }
          bVar1 = fVar7 < 22.0;
          fVar9 = 91.8;
          fVar10 = 88.399994;
          goto LAB_0c6ae5fe;
        }
        fVar10 = 0.54;
        goto LAB_0c6ae662;
      }
      if (fVar9 < 182.0 == NAN(fVar9)) {
        fVar10 = 0.49;
      }
      else {
        fVar10 = fVar9 * 0.5;
        if (fVar9 < 179.0 != NAN(fVar9)) goto LAB_0c6ae666;
        if ((180.0 < fVar9) || (fVar8 < 87.0 != NAN(fVar8))) goto LAB_0c6ae18c;
        fVar10 = 0.46;
      }
LAB_0c6ae204:
      fVar10 = fVar9 * fVar10;
      goto LAB_0c6ae18c;
    }
    if ((fVar8 < 90.0 == NAN(fVar8)) && (fVar7 != 30.0 && fVar7 < 30.0 == NAN(fVar7))) {
      fVar10 = 0.49;
      goto LAB_0c6ae662;
    }
    if (fVar9 == 176.0) {
      if (90.0 < fVar8) {
        fVar10 = 91.52;
        goto LAB_0c6ae18c;
      }
      bVar1 = fVar7 < 18.0;
      fVar9 = 91.52;
      fVar10 = 132.0;
    }
    else {
      if (fVar9 != _FUN_0c6ae57c) {
        if (fVar9 == _FUN_0c6ae554) {
          fVar10 = _FUN_0c6ae5b8;
          if (uVar5 < 0x2d) {
            fVar10 = 73.92;
            if (uVar5 < 0x26) {
              fVar10 = 72.24;
            }
          }
          goto LAB_0c6ae18c;
        }
        if (fVar9 != 165.0) {
          if (fVar9 == _FUN_0c6ae568) {
            if ((fVar7 == 20.0 || fVar7 < 20.0 != NAN(fVar7)) ||
               (-1 < (int)((uint)(fVar7 < 23.0) << 0x1f))) {
              fVar10 = 88.399994;
            }
            else {
              fVar10 = 83.3;
              if (0x28 < uVar5) {
                fVar10 = 88.399994;
              }
            }
            goto LAB_0c6ae18c;
          }
          if (fVar9 == 172.0) {
            if (fVar8 == 62.0) {
              fVar10 = 79.12;
              if (5 < uVar5 - 0x28) {
                fVar10 = 89.439995;
              }
            }
            else {
              fVar10 = 89.439995;
            }
            goto LAB_0c6ae18c;
          }
          goto LAB_0c6ae666;
        }
        if (fVar7 == 23.0 || fVar7 < 23.0 != NAN(fVar7)) {
LAB_0c6ae764:
          fVar10 = 85.799995;
          goto LAB_0c6ae18c;
        }
        if ((int)((uint)(fVar7 < 24.0) << 0x1f) < 0) {
          fVar10 = 77.55;
          goto LAB_0c6ae18c;
        }
        if (fVar7 == 25.0 || fVar7 < 25.0 != NAN(fVar7)) goto LAB_0c6ae764;
        bVar1 = fVar7 < 26.0;
        fVar9 = 79.2;
        goto LAB_0c6ae43e;
      }
      if (0x27 < uVar5) goto LAB_0c6ae85c;
      if ((uVar5 < 0x24) || (fVar8 < 65.0 != NAN(fVar8))) {
        fVar10 = 77.85;
        goto LAB_0c6ae18c;
      }
      bVar1 = fVar8 < 66.0;
      fVar9 = 77.85;
      fVar10 = 74.39;
    }
LAB_0c6ae5fe:
    if (!bVar1) {
      fVar10 = fVar9;
    }
  }
  else {
    if (bVar2 == 1) {
      if (fVar9 == _FUN_0c6ae57c) {
LAB_0c6ae85c:
        fVar10 = 69.200005;
        goto LAB_0c6ae18c;
      }
      fVar10 = 0.4753;
    }
    else {
      fVar10 = 0.47;
    }
LAB_0c6ae662:
    fVar10 = fVar9 * fVar10;
LAB_0c6ae666:
    fVar9 = 50.0;
    bVar1 = fVar10 < 50.0;
LAB_0c6ae43e:
    if (bVar1) {
      fVar10 = fVar9;
    }
  }
LAB_0c6ae18c:
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  puVar3[8] = fVar10 / 100.0;
  puVar3[0xc] = 0;
  puVar3[0x17] = 0;
  bthci_send(puVar3 + 0xd,0,0x28);
  func_0x0c4c8980(puVar3 + 0x18,0,0x28,uVar4,iVar6,in_lr);
  return;
}


