// FUN_0c6ae678 @ 0xc6ae678  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6ae678(void)

{
  bool bVar1;
  uint in_r3;
  int unaff_r4;
  float in_s9;
  float in_s10;
  float in_s11;
  float in_s13;
  float fVar2;
  float in_s14;
  float in_s15;
  float fVar3;
  undefined4 in_stack_00000000;
  
  if ((in_s10 < in_s14 == (NAN(in_s10) || NAN(in_s14))) &&
     (in_s9 != 30.0 && in_s9 < 30.0 == NAN(in_s9))) {
    in_s15 = in_s11 * 0.49;
LAB_0c6ae666:
    fVar2 = 50.0;
    bVar1 = in_s15 < 50.0;
LAB_0c6ae43e:
    fVar3 = in_s15;
    if (bVar1) {
      fVar3 = fVar2;
    }
  }
  else {
    if (in_s11 == 176.0) {
      if (in_s14 < in_s10) {
        fVar3 = 91.52;
        goto LAB_0c6ae18c;
      }
      bVar1 = in_s9 < 18.0;
      fVar2 = 91.52;
      fVar3 = 132.0;
    }
    else {
      if (in_s11 != _FUN_0c6ae57c) {
        if (in_s11 == _FUN_0c6ae554) {
          fVar3 = _FUN_0c6ae5b8;
          if (in_r3 < 0x2d) {
            fVar3 = 73.92;
            if (in_r3 < 0x26) {
              fVar3 = 72.24;
            }
          }
          goto LAB_0c6ae18c;
        }
        if (in_s11 != 165.0) {
          if (in_s11 == _FUN_0c6ae568) {
            if ((in_s9 == 20.0 || in_s9 < 20.0 != NAN(in_s9)) ||
               (-1 < (int)((uint)(in_s9 < 23.0) << 0x1f))) {
              fVar3 = 88.399994;
            }
            else {
              fVar3 = 83.3;
              if (0x28 < in_r3) {
                fVar3 = 88.399994;
              }
            }
            goto LAB_0c6ae18c;
          }
          if (in_s11 == 172.0) {
            if (in_s10 == 62.0) {
              fVar3 = 79.12;
              if (5 < in_r3 - 0x28) {
                fVar3 = 89.439995;
              }
            }
            else {
              fVar3 = 89.439995;
            }
            goto LAB_0c6ae18c;
          }
          goto LAB_0c6ae666;
        }
        if (in_s9 != 23.0 && in_s9 < 23.0 == NAN(in_s9)) {
          fVar3 = fRam0c6ae5bc;
          if ((int)((uint)(in_s9 < 24.0) << 0x1f) < 0) goto LAB_0c6ae18c;
          if (in_s9 != 25.0 && in_s9 < 25.0 == NAN(in_s9)) {
            bVar1 = in_s9 < 26.0;
            fVar2 = 79.2;
            goto LAB_0c6ae43e;
          }
        }
        fVar3 = 85.799995;
        goto LAB_0c6ae18c;
      }
      if (0x27 < in_r3) {
        fVar3 = 69.200005;
        goto LAB_0c6ae18c;
      }
      if ((in_r3 < 0x24) || (in_s10 < 65.0 != NAN(in_s10))) {
        fVar3 = 77.85;
        goto LAB_0c6ae18c;
      }
      bVar1 = in_s10 < 66.0;
      fVar2 = 77.85;
      fVar3 = 74.39;
    }
    if (!bVar1) {
      fVar3 = fVar2;
    }
  }
LAB_0c6ae18c:
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  *(float *)(unaff_r4 + 0x20) = fVar3 / in_s13;
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r4 + 0x5c) = 0;
  bthci_send(unaff_r4 + 0x34,0,0x28);
  func_0x0c4c8980(unaff_r4 + 0x60,0,0x28,in_stack_00000000);
  return;
}


