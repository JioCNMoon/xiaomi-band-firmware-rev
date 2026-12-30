// FUN_0c6ae14c @ 0xc6ae14c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6ae14c(undefined4 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 unaff_r7;
  undefined4 in_lr;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  *param_1 = 0x3fb33333;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[6] = 0;
  fVar6 = *(float *)(param_2 + 4);
  bVar2 = param_2[0x10];
  if (fVar6 == 0.0) {
    fVar7 = (float)((uint)(bVar2 == 1) * 0x429b199a + (uint)(bVar2 != 1) * 0x42a48000);
    goto LAB_0c6ae18c;
  }
  if (bVar2 == 0) {
    fVar5 = *(float *)(param_2 + 8);
    fVar4 = fVar5 / ((fVar6 / 100.0) * (fVar6 / 100.0));
    uVar3 = (uint)*param_2;
    fVar7 = fVar6 * 0.52;
    if (uVar3 < 0x1d) {
      if (fVar5 < _FUN_0c6ae4a8 != (NAN(fVar5) || NAN(_FUN_0c6ae4a8))) {
        if ((fVar5 == 56.0 || fVar5 < 56.0 != NAN(fVar5)) ||
           (-1 < (int)((uint)(fVar5 < 60.0) << 0x1f))) goto LAB_0c6ae2a2;
        if (fVar6 < _FUN_0c6ae568 != (NAN(fVar6) || NAN(_FUN_0c6ae568))) {
LAB_0c6ae3f0:
          if (fVar6 == 165.0) {
            if (fVar5 == 58.0) {
              fVar7 = 80.85;
              goto LAB_0c6ae18c;
            }
            if ((int)((uint)(fVar4 < 19.5) << 0x1f) < 0) {
              fVar7 = 79.2;
              goto LAB_0c6ae18c;
            }
            if (fVar4 == 27.0 || fVar4 < 27.0 != NAN(fVar4)) goto LAB_0c6ae18c;
            bVar1 = fVar4 < 29.0;
            fVar6 = 80.85;
            goto LAB_0c6ae43e;
          }
          if (fVar6 == 175.0 || fVar6 < 175.0 != NAN(fVar6)) goto LAB_0c6ae3b4;
LAB_0c6ae344:
          fVar7 = 0.47;
          goto LAB_0c6ae204;
        }
        if (171.0 < fVar6) {
LAB_0c6ae2a2:
          if (fVar6 < 178.0 == NAN(fVar6)) {
            if (fVar6 == 180.0) {
              if (fVar5 == 67.0) {
                fVar7 = 77.4;
                goto LAB_0c6ae18c;
              }
            }
            else if (fVar6 == 179.0) {
              if (fVar5 == 69.0) {
                fVar7 = 87.71;
                goto LAB_0c6ae18c;
              }
            }
            else if (((fVar6 == 182.0) &&
                     (fVar5 < _FUN_0c6ae4e4 == (NAN(fVar5) || NAN(_FUN_0c6ae4e4)))) &&
                    (fVar5 <= 71.0)) {
              fVar7 = 81.9;
              goto LAB_0c6ae18c;
            }
            fVar7 = 0.5;
            goto LAB_0c6ae204;
          }
          if (fVar6 == 176.0) {
            if (fVar5 == 55.0) {
              fVar7 = 114.399994;
              goto LAB_0c6ae18c;
            }
            goto LAB_0c6ae344;
          }
          if (fVar6 != 175.0) goto LAB_0c6ae3f0;
          fVar7 = _FUN_0c6ae590;
          if (fVar5 == _FUN_0c6ae4f8) goto LAB_0c6ae18c;
          if (fVar5 == _FUN_0c6ae4e4) {
LAB_0c6ae81a:
            fVar7 = 85.75;
            goto LAB_0c6ae18c;
          }
          if (fVar5 < 60.0 == NAN(fVar5)) {
            if (fVar5 <= 61.0) goto LAB_0c6ae81a;
            if ((fVar5 < 63.0 == NAN(fVar5)) && (fVar5 <= 65.0)) {
              fVar7 = 80.5;
              goto LAB_0c6ae18c;
            }
          }
          else if (fVar5 == 55.0) {
            fVar7 = 78.75;
            goto LAB_0c6ae18c;
          }
LAB_0c6ae3b4:
          if (fVar6 == 169.0) {
            fVar7 = (float)((uint)(fVar5 == 52.0) * 0x42a59eb9 +
                           (uint)(fVar5 != 52.0) * _FUN_0c6ae50c);
            goto LAB_0c6ae18c;
          }
          if (fVar6 == 163.0) {
            fVar7 = _FUN_0c6ae5a4;
            if (fVar5 < 60.0 != NAN(fVar5)) goto LAB_0c6ae18c;
            bVar2 = (byte)(((uint)(fVar5 == 62.0) << 0x1e) >> 0x18) |
                    (byte)(((uint)(62.0 <= fVar5) << 0x1d) >> 0x18);
            fVar7 = 74.98;
            fVar6 = _FUN_0c6ae5a4;
          }
          else {
            if (fVar6 == 172.0) {
              if (fVar4 == 24.0 || fVar4 < 24.0 != NAN(fVar4)) {
                fVar7 = 92.880005;
                goto LAB_0c6ae18c;
              }
              bVar1 = fVar4 < 25.0;
              fVar6 = 92.880005;
              fVar7 = 91.159996;
              goto LAB_0c6ae5fe;
            }
            if (fVar6 != _FUN_0c6ae57c) goto LAB_0c6ae62a;
            bVar2 = (byte)(((uint)(fVar5 == 62.0) << 0x1e) >> 0x18) |
                    (byte)(((uint)(62.0 <= fVar5) << 0x1d) >> 0x18);
            fVar6 = 77.85;
            fVar7 = 76.12;
          }
          if ((bool)(bVar2 >> 5 & 1) && !(bool)(bVar2 >> 6)) {
            fVar7 = fVar6;
          }
          goto LAB_0c6ae18c;
        }
        if (fVar4 != 20.0 && fVar4 < 20.0 == NAN(fVar4)) {
          if ((int)((uint)(fVar4 < 21.0) << 0x1f) < 0) {
            fVar7 = 0.45;
            goto LAB_0c6ae204;
          }
          goto LAB_0c6ae2a2;
        }
LAB_0c6ae62a:
        if (fVar6 == _FUN_0c6ae568) {
          if (fVar4 == 21.0 || fVar4 < 21.0 != NAN(fVar4)) {
            fVar7 = 91.8;
            goto LAB_0c6ae18c;
          }
          bVar1 = fVar4 < 22.0;
          fVar6 = 91.8;
          fVar7 = 88.399994;
          goto LAB_0c6ae5fe;
        }
        fVar7 = 0.54;
        goto LAB_0c6ae662;
      }
      if (fVar6 < 182.0 == NAN(fVar6)) {
        fVar7 = 0.49;
      }
      else {
        fVar7 = fVar6 * 0.5;
        if (fVar6 < 179.0 != NAN(fVar6)) goto LAB_0c6ae666;
        if ((180.0 < fVar6) || (fVar5 < 87.0 != NAN(fVar5))) goto LAB_0c6ae18c;
        fVar7 = 0.46;
      }
LAB_0c6ae204:
      fVar7 = fVar6 * fVar7;
      goto LAB_0c6ae18c;
    }
    if ((fVar5 < 90.0 == NAN(fVar5)) && (fVar4 != 30.0 && fVar4 < 30.0 == NAN(fVar4))) {
      fVar7 = 0.49;
      goto LAB_0c6ae662;
    }
    if (fVar6 == 176.0) {
      if (90.0 < fVar5) {
        fVar7 = 91.52;
        goto LAB_0c6ae18c;
      }
      bVar1 = fVar4 < 18.0;
      fVar6 = 91.52;
      fVar7 = 132.0;
    }
    else {
      if (fVar6 != _FUN_0c6ae57c) {
        if (fVar6 == _FUN_0c6ae554) {
          fVar7 = _FUN_0c6ae5b8;
          if (uVar3 < 0x2d) {
            fVar7 = 73.92;
            if (uVar3 < 0x26) {
              fVar7 = 72.24;
            }
          }
          goto LAB_0c6ae18c;
        }
        if (fVar6 != 165.0) {
          if (fVar6 == _FUN_0c6ae568) {
            if ((fVar4 == 20.0 || fVar4 < 20.0 != NAN(fVar4)) ||
               (-1 < (int)((uint)(fVar4 < 23.0) << 0x1f))) {
              fVar7 = 88.399994;
            }
            else {
              fVar7 = 83.3;
              if (0x28 < uVar3) {
                fVar7 = 88.399994;
              }
            }
            goto LAB_0c6ae18c;
          }
          if (fVar6 == 172.0) {
            if (fVar5 == 62.0) {
              fVar7 = 79.12;
              if (5 < uVar3 - 0x28) {
                fVar7 = 89.439995;
              }
            }
            else {
              fVar7 = 89.439995;
            }
            goto LAB_0c6ae18c;
          }
          goto LAB_0c6ae666;
        }
        if (fVar4 == 23.0 || fVar4 < 23.0 != NAN(fVar4)) {
LAB_0c6ae764:
          fVar7 = 85.799995;
          goto LAB_0c6ae18c;
        }
        if ((int)((uint)(fVar4 < 24.0) << 0x1f) < 0) {
          fVar7 = 77.55;
          goto LAB_0c6ae18c;
        }
        if (fVar4 == 25.0 || fVar4 < 25.0 != NAN(fVar4)) goto LAB_0c6ae764;
        bVar1 = fVar4 < 26.0;
        fVar6 = 79.2;
        goto LAB_0c6ae43e;
      }
      if (0x27 < uVar3) goto LAB_0c6ae85c;
      if ((uVar3 < 0x24) || (fVar5 < 65.0 != NAN(fVar5))) {
        fVar7 = 77.85;
        goto LAB_0c6ae18c;
      }
      bVar1 = fVar5 < 66.0;
      fVar6 = 77.85;
      fVar7 = 74.39;
    }
LAB_0c6ae5fe:
    if (!bVar1) {
      fVar7 = fVar6;
    }
  }
  else {
    if (bVar2 == 1) {
      if (fVar6 == _FUN_0c6ae57c) {
LAB_0c6ae85c:
        fVar7 = 69.200005;
        goto LAB_0c6ae18c;
      }
      fVar7 = 0.4753;
    }
    else {
      fVar7 = 0.47;
    }
LAB_0c6ae662:
    fVar7 = fVar6 * fVar7;
LAB_0c6ae666:
    fVar6 = 50.0;
    bVar1 = fVar7 < 50.0;
LAB_0c6ae43e:
    if (bVar1) {
      fVar7 = fVar6;
    }
  }
LAB_0c6ae18c:
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[8] = fVar7 / 100.0;
  param_1[0xc] = 0;
  param_1[0x17] = 0;
  bthci_send(param_1 + 0xd,0,0x28);
  func_0x0c4c8980(param_1 + 0x18,0,0x28,param_4,unaff_r7,in_lr);
  return;
}


