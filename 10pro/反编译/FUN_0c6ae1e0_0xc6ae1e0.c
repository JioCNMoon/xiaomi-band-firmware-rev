// FUN_0c6ae1e0 @ 0xc6ae1e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6ae1e0(void)

{
  bool bVar1;
  byte bVar2;
  uint in_r3;
  int unaff_r4;
  bool in_ZR;
  bool in_CY;
  float in_s9;
  float in_s10;
  float in_s11;
  float in_s13;
  float in_s15;
  float fVar3;
  undefined4 in_stack_00000000;
  
  if (in_CY && !in_ZR) {
    if ((in_s10 < 90.0 == NAN(in_s10)) && (in_s9 != 30.0 && in_s9 < 30.0 == NAN(in_s9))) {
      fVar3 = 0.49;
      goto LAB_0c6ae662;
    }
    if (in_s11 == 176.0) {
      if (90.0 < in_s10) {
        in_s15 = 91.52;
        goto LAB_0c6ae18c;
      }
      bVar1 = in_s9 < 18.0;
      fVar3 = 91.52;
      in_s15 = 132.0;
    }
    else {
      if (in_s11 != _FUN_0c6ae57c) {
        if (in_s11 == _FUN_0c6ae554) {
          in_s15 = _FUN_0c6ae5b8;
          if (in_r3 < 0x2d) {
            in_s15 = 73.92;
            if (in_r3 < 0x26) {
              in_s15 = 72.24;
            }
          }
          goto LAB_0c6ae18c;
        }
        if (in_s11 != 165.0) {
          if (in_s11 == _FUN_0c6ae568) {
            if ((in_s9 == 20.0 || in_s9 < 20.0 != NAN(in_s9)) ||
               (-1 < (int)((uint)(in_s9 < 23.0) << 0x1f))) {
              in_s15 = 88.399994;
            }
            else {
              in_s15 = 83.3;
              if (0x28 < in_r3) {
                in_s15 = 88.399994;
              }
            }
            goto LAB_0c6ae18c;
          }
          if (in_s11 == 172.0) {
            if (in_s10 == 62.0) {
              in_s15 = 79.12;
              if (5 < in_r3 - 0x28) {
                in_s15 = 89.439995;
              }
            }
            else {
              in_s15 = 89.439995;
            }
            goto LAB_0c6ae18c;
          }
          goto LAB_0c6ae666;
        }
        if (in_s9 == 23.0 || in_s9 < 23.0 != NAN(in_s9)) {
LAB_0c6ae764:
          in_s15 = 85.799995;
          goto LAB_0c6ae18c;
        }
        if ((int)((uint)(in_s9 < 24.0) << 0x1f) < 0) {
          in_s15 = 77.55;
          goto LAB_0c6ae18c;
        }
        if (in_s9 == 25.0 || in_s9 < 25.0 != NAN(in_s9)) goto LAB_0c6ae764;
        bVar1 = in_s9 < 26.0;
        fVar3 = 79.2;
        goto LAB_0c6ae43e;
      }
      if (0x27 < in_r3) {
        in_s15 = 69.200005;
        goto LAB_0c6ae18c;
      }
      if ((in_r3 < 0x24) || (in_s10 < 65.0 != NAN(in_s10))) {
        in_s15 = 77.85;
        goto LAB_0c6ae18c;
      }
      bVar1 = in_s10 < 66.0;
      fVar3 = 77.85;
      in_s15 = 74.39;
    }
LAB_0c6ae5fe:
    if (!bVar1) {
      in_s15 = fVar3;
    }
  }
  else {
    if (in_s10 < _FUN_0c6ae4a8 == (NAN(in_s10) || NAN(_FUN_0c6ae4a8))) {
      if (in_s11 < 182.0 == NAN(in_s11)) {
        fVar3 = 0.49;
      }
      else {
        in_s15 = in_s11 * 0.5;
        if (in_s11 < 179.0 != NAN(in_s11)) goto LAB_0c6ae666;
        if ((180.0 < in_s11) || (in_s10 < 87.0 != NAN(in_s10))) goto LAB_0c6ae18c;
        fVar3 = 0.46;
      }
LAB_0c6ae204:
      in_s15 = in_s11 * fVar3;
      goto LAB_0c6ae18c;
    }
    if ((in_s10 == 56.0 || in_s10 < 56.0 != NAN(in_s10)) ||
       (-1 < (int)((uint)(in_s10 < 60.0) << 0x1f))) goto LAB_0c6ae2a2;
    if (in_s11 < _FUN_0c6ae568 != (NAN(in_s11) || NAN(_FUN_0c6ae568))) {
LAB_0c6ae3f0:
      if (in_s11 == 165.0) {
        if (in_s10 == 58.0) {
          in_s15 = 80.85;
          goto LAB_0c6ae18c;
        }
        if ((int)((uint)(in_s9 < 19.5) << 0x1f) < 0) {
          in_s15 = 79.2;
          goto LAB_0c6ae18c;
        }
        if (in_s9 == 27.0 || in_s9 < 27.0 != NAN(in_s9)) goto LAB_0c6ae18c;
        bVar1 = in_s9 < 29.0;
        fVar3 = 80.85;
        goto LAB_0c6ae43e;
      }
      if (in_s11 == 175.0 || in_s11 < 175.0 != NAN(in_s11)) goto LAB_0c6ae3b4;
LAB_0c6ae344:
      fVar3 = 0.47;
      goto LAB_0c6ae204;
    }
    if (171.0 < in_s11) {
LAB_0c6ae2a2:
      if (in_s11 < 178.0 == NAN(in_s11)) {
        if (in_s11 == 180.0) {
          if (in_s10 == 67.0) {
            in_s15 = 77.4;
            goto LAB_0c6ae18c;
          }
        }
        else if (in_s11 == 179.0) {
          if (in_s10 == 69.0) {
            in_s15 = 87.71;
            goto LAB_0c6ae18c;
          }
        }
        else if (((in_s11 == 182.0) &&
                 (in_s10 < _FUN_0c6ae4e4 == (NAN(in_s10) || NAN(_FUN_0c6ae4e4)))) &&
                (in_s10 <= 71.0)) {
          in_s15 = 81.9;
          goto LAB_0c6ae18c;
        }
        fVar3 = 0.5;
        goto LAB_0c6ae204;
      }
      if (in_s11 == 176.0) {
        if (in_s10 == 55.0) {
          in_s15 = 114.399994;
          goto LAB_0c6ae18c;
        }
        goto LAB_0c6ae344;
      }
      if (in_s11 != 175.0) goto LAB_0c6ae3f0;
      in_s15 = _FUN_0c6ae590;
      if (in_s10 == _FUN_0c6ae4f8) goto LAB_0c6ae18c;
      if (in_s10 == _FUN_0c6ae4e4) {
LAB_0c6ae81a:
        in_s15 = 85.75;
        goto LAB_0c6ae18c;
      }
      if (in_s10 < 60.0 == NAN(in_s10)) {
        if (in_s10 <= 61.0) goto LAB_0c6ae81a;
        if ((in_s10 < 63.0 == NAN(in_s10)) && (in_s10 <= 65.0)) {
          in_s15 = 80.5;
          goto LAB_0c6ae18c;
        }
      }
      else if (in_s10 == 55.0) {
        in_s15 = 78.75;
        goto LAB_0c6ae18c;
      }
LAB_0c6ae3b4:
      if (in_s11 == 169.0) {
        in_s15 = (float)((uint)(in_s10 == 52.0) * 0x42a59eb9 +
                        (uint)(in_s10 != 52.0) * _FUN_0c6ae50c);
        goto LAB_0c6ae18c;
      }
      if (in_s11 == 163.0) {
        in_s15 = _FUN_0c6ae5a4;
        if (in_s10 < 60.0 != NAN(in_s10)) goto LAB_0c6ae18c;
        bVar2 = (byte)(((uint)(in_s10 == 62.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(62.0 <= in_s10) << 0x1d) >> 0x18);
        in_s15 = 74.98;
        fVar3 = _FUN_0c6ae5a4;
      }
      else {
        if (in_s11 == 172.0) {
          if (in_s9 == 24.0 || in_s9 < 24.0 != NAN(in_s9)) {
            in_s15 = 92.880005;
            goto LAB_0c6ae18c;
          }
          bVar1 = in_s9 < 25.0;
          fVar3 = 92.880005;
          in_s15 = 91.159996;
          goto LAB_0c6ae5fe;
        }
        if (in_s11 != _FUN_0c6ae57c) goto LAB_0c6ae62a;
        bVar2 = (byte)(((uint)(in_s10 == 62.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(62.0 <= in_s10) << 0x1d) >> 0x18);
        fVar3 = 77.85;
        in_s15 = 76.12;
      }
      if ((bool)(bVar2 >> 5 & 1) && !(bool)(bVar2 >> 6)) {
        in_s15 = fVar3;
      }
      goto LAB_0c6ae18c;
    }
    if (in_s9 != 20.0 && in_s9 < 20.0 == NAN(in_s9)) {
      if ((int)((uint)(in_s9 < 21.0) << 0x1f) < 0) {
        fVar3 = 0.45;
        goto LAB_0c6ae204;
      }
      goto LAB_0c6ae2a2;
    }
LAB_0c6ae62a:
    if (in_s11 == _FUN_0c6ae568) {
      if (in_s9 == 21.0 || in_s9 < 21.0 != NAN(in_s9)) {
        in_s15 = 91.8;
        goto LAB_0c6ae18c;
      }
      bVar1 = in_s9 < 22.0;
      fVar3 = 91.8;
      in_s15 = 88.399994;
      goto LAB_0c6ae5fe;
    }
    fVar3 = 0.54;
LAB_0c6ae662:
    in_s15 = in_s11 * fVar3;
LAB_0c6ae666:
    fVar3 = 50.0;
    bVar1 = in_s15 < 50.0;
LAB_0c6ae43e:
    if (bVar1) {
      in_s15 = fVar3;
    }
  }
LAB_0c6ae18c:
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  *(float *)(unaff_r4 + 0x20) = in_s15 / in_s13;
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r4 + 0x5c) = 0;
  bthci_send(unaff_r4 + 0x34,0,0x28);
  func_0x0c4c8980(unaff_r4 + 0x60,0,0x28,in_stack_00000000);
  return;
}


