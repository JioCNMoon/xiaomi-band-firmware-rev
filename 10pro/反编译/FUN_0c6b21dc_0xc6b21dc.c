// FUN_0c6b21dc @ 0xc6b21dc  (thumb)

void FUN_0c6b21dc(void)

{
  int unaff_r4;
  undefined1 unaff_r5;
  int unaff_r6;
  int in_fpscr;
  float in_s9;
  float in_s10;
  float in_s11;
  float fVar1;
  float fVar2;
  float in_s15;
  
  if ((in_fpscr < 0) &&
     (fVar1 = (in_s11 + in_s9 + in_s10) * 0.4, fVar2 = *(float *)(unaff_r4 + unaff_r6 * 4 + 0x24),
     fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2)))) {
    if (unaff_r6 == 2) {
      if ((in_s15 != 500.0 && in_s15 < 500.0 == NAN(in_s15)) &&
         ((ushort)(*(short *)(unaff_r4 + 0x20) - 0x321U) < 499)) goto LAB_0c6b2226;
    }
    *(undefined1 *)(unaff_r4 + 4) = unaff_r5;
  }
  else {
LAB_0c6b2226:
    *(char *)(unaff_r4 + 4) = (char)unaff_r6;
  }
  FUN_0c6b1150();
  *(undefined1 *)(unaff_r4 + 2) = 0;
  return;
}


