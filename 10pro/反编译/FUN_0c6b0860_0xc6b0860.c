// FUN_0c6b0860 @ 0xc6b0860  (thumb)

undefined4 FUN_0c6b0860(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  float in_s10;
  undefined4 in_s11;
  undefined4 extraout_s11;
  float in_s12;
  float extraout_s12;
  float in_s13;
  float in_s14;
  float fVar3;
  float fVar4;
  undefined4 unaff_s18;
  
  unaff_r4[0x1a] = in_s12;
  if ((unaff_r4[0x76] == 0 && unaff_r4[0x77] == 0) ||
     (unaff_r4[0x7b] != 0 || (uint)unaff_r4[0x7b] < (uint)(0x3c < (uint)unaff_r4[0x7a]))) {
    uVar1 = unaff_r4[6];
    uVar2 = unaff_r4[7];
  }
  else {
    uVar1 = unaff_r4[8];
    uVar2 = unaff_r4[9];
  }
  unaff_r4[2] = uVar1;
  unaff_r4[3] = uVar2;
  unaff_r4[0x65] = unaff_r4[99];
  fVar3 = in_s14 - in_s10;
  if (fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) {
    if (fVar3 != -1e-06 && fVar3 < -1e-06 == NAN(fVar3)) goto LAB_0c6b093e;
FUN_0c6b08a4:
    unaff_r4[0x3e] = unaff_s18;
    unaff_r4[0x3d] = param_4;
  }
  else {
    if (-1 < (int)((uint)(fVar3 < 1e-06) << 0x1f)) goto FUN_0c6b08a4;
LAB_0c6b093e:
    if (*(char *)(unaff_r4 + 0x17) != '\0') {
      if (*(char *)((int)unaff_r4 + 0x61) == '\0') {
        if ((unaff_r4[0x76] == 0 && unaff_r4[0x77] == 0) ||
           (unaff_r4[0x7b] != 0 || (uint)unaff_r4[0x7b] < (uint)(0x3c < (uint)unaff_r4[0x7a]))) {
          uVar1 = unaff_r4[6];
          uVar2 = unaff_r4[7];
        }
        else {
          uVar1 = unaff_r4[8];
          uVar2 = unaff_r4[9];
        }
        *(undefined2 *)(unaff_r4 + 0x18) = 0x100;
        unaff_r4[0x1c] = in_s12;
        unaff_r4[4] = uVar1;
        unaff_r4[5] = uVar2;
        unaff_r4[0x1b] = param_4;
        if (unaff_r4[0x19] + 1 < param_4) {
          fVar3 = in_s12 + in_s13;
          fVar4 = (float)unaff_r4[0x1a];
          if (fVar4 != fVar3 && fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3))) {
            *(char *)(unaff_r4 + 0x17) = *(char *)(unaff_r4 + 0x17) + '\x01';
            goto LAB_0c6b0996;
          }
        }
        goto LAB_0c6b0a28;
      }
      goto FUN_0c6b08a4;
    }
    if (param_4 < 6) goto FUN_0c6b08a4;
    if ((unaff_r4[0x76] == 0 && unaff_r4[0x77] == 0) ||
       (unaff_r4[0x7b] != 0 || (uint)unaff_r4[0x7b] < (uint)(0x3c < (uint)unaff_r4[0x7a]))) {
      uVar1 = unaff_r4[6];
      uVar2 = unaff_r4[7];
    }
    else {
      uVar1 = unaff_r4[8];
      uVar2 = unaff_r4[9];
    }
    unaff_r4[4] = uVar1;
    unaff_r4[5] = uVar2;
    *(undefined2 *)(unaff_r4 + 0x18) = 0x100;
    unaff_r4[0x1b] = param_4;
    unaff_r4[0x1c] = in_s12;
    if (unaff_r4[0x19] + 1 < param_4) {
      fVar3 = in_s12 + in_s13;
      fVar4 = (float)unaff_r4[0x1a];
      if (fVar4 == fVar3 || fVar4 < fVar3 != (NAN(fVar4) || NAN(fVar3))) goto LAB_0c6b0a28;
      *(undefined1 *)(unaff_r4 + 0x17) = 1;
LAB_0c6b0996:
      *(undefined1 *)((int)unaff_r4 + 0x5f) = 0;
      *(undefined1 *)((int)unaff_r4 + 0x62) = 2;
      unaff_r4[0x3f] = param_3;
      if (*(char *)((int)unaff_r4 + 0x1c1) == '\0') {
        FUN_0c6af92c();
        in_s11 = extraout_s11;
        in_s12 = extraout_s12;
      }
    }
    else {
LAB_0c6b0a28:
      *(undefined1 *)((int)unaff_r4 + 0x5e) = 1;
      unaff_r4[100] = unaff_r4[0x67];
      *(undefined1 *)((int)unaff_r4 + 0x62) = 3;
    }
  }
  unaff_r4[0x26] = in_s12;
  unaff_r4[0x27] = in_s11;
  if (*(char *)((int)unaff_r4 + 0x1c3) == '\x01') {
    unaff_r4[0x6d] = unaff_r4[0x71];
  }
  else if (*(char *)((int)unaff_r4 + 0x1c3) == '\0') {
    fVar3 = (float)unaff_r4[0x8c] - 65535.0;
    if (fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) {
      if (fVar3 == -1e-06 || fVar3 < -1e-06 != NAN(fVar3)) goto LAB_0c6b052c;
    }
    else if (-1 < (int)((uint)(fVar3 < 1e-06) << 0x1f)) goto LAB_0c6b052c;
    if (unaff_r4[0x77] == 0 && (uint)(0xb3 < (uint)unaff_r4[0x76]) <= (uint)unaff_r4[0x77]) {
      unaff_r4[0x6d] = 0x477fff00;
    }
  }
LAB_0c6b052c:
  *unaff_r4 = unaff_r4[8];
  unaff_r4[1] = unaff_r4[9];
  return 0;
}


