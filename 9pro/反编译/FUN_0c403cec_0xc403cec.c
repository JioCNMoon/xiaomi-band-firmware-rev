//  @ 0xc403cec  (thumb)

undefined4 FUN_0c403cec(float param_1)

{
  int unaff_r4;
  undefined4 unaff_r6;
  float fVar1;
  float fVar2;
  float in_s15;
  float unaff_s16;
  
  if (-1 < (int)((uint)(unaff_s16 - param_1 < in_s15) << 0x1f)) {
    fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),0);
    fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),2);
    fVar1 = fVar1 - fVar2;
    if (fVar1 == 0.0 || fVar1 < 0.0 != NAN(fVar1)) {
      fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),0);
      fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),2);
      if ((int)((uint)(fVar2 - fVar1 < -0.2) << 0x1f) < 0) {
        return 1;
      }
    }
    else {
      fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),0);
      fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),2);
      fVar1 = fVar1 - fVar2;
      if (fVar1 != 0.2 && fVar1 < 0.2 == NAN(fVar1)) {
        return 1;
      }
    }
    fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),0);
    fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),2);
    fVar1 = fVar1 - fVar2;
    if (fVar1 == 0.0 || fVar1 < 0.0 != NAN(fVar1)) {
      fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),0);
      fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),2);
      if (-1 < (int)((uint)(fVar2 - fVar1 < -0.2) << 0x1f)) {
        return unaff_r6;
      }
    }
    else {
      fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),0);
      fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),2);
      fVar1 = fVar1 - fVar2;
      if (fVar1 == 0.2 || fVar1 < 0.2 != NAN(fVar1)) {
        return unaff_r6;
      }
    }
  }
  return 1;
}


