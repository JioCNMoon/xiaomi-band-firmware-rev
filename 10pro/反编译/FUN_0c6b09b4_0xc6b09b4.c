// FUN_0c6b09b4 @ 0xc6b09b4  (thumb)

undefined4 FUN_0c6b09b4(void)

{
  undefined4 *unaff_r4;
  undefined4 extraout_s11;
  undefined4 extraout_s12;
  float fVar1;
  
  FUN_0c6af92c();
  unaff_r4[0x26] = extraout_s12;
  unaff_r4[0x27] = extraout_s11;
  if (*(char *)((int)unaff_r4 + 0x1c3) == '\x01') {
    unaff_r4[0x6d] = unaff_r4[0x71];
  }
  else if (*(char *)((int)unaff_r4 + 0x1c3) == '\0') {
    fVar1 = (float)unaff_r4[0x8c] - 65535.0;
    if (fVar1 == 0.0 || fVar1 < 0.0 != NAN(fVar1)) {
      if (fVar1 == -1e-06 || fVar1 < -1e-06 != NAN(fVar1)) goto LAB_0c6b052c;
    }
    else if (-1 < (int)((uint)(fVar1 < 1e-06) << 0x1f)) goto LAB_0c6b052c;
    if (unaff_r4[0x77] == 0 && (uint)(0xb3 < (uint)unaff_r4[0x76]) <= (uint)unaff_r4[0x77]) {
      unaff_r4[0x6d] = 0x477fff00;
    }
  }
LAB_0c6b052c:
  *unaff_r4 = unaff_r4[8];
  unaff_r4[1] = unaff_r4[9];
  return 0;
}


