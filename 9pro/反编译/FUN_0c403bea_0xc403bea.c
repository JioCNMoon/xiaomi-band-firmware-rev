//  @ 0xc403bea  (thumb)

undefined4 FUN_0c403bea(void)

{
  int unaff_r4;
  undefined4 unaff_r6;
  char in_NG;
  float fVar1;
  float fVar2;
  
  if (in_NG != '\0') {
    return 0;
  }
  fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),0);
  fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),2);
  fVar1 = fVar1 - fVar2;
  if (fVar1 == 0.0 || fVar1 < 0.0 != NAN(fVar1)) {
    fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),0);
    fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),2);
    if ((int)((uint)(fVar2 - fVar1 < -0.4) << 0x1f) < 0) {
      return 0;
    }
  }
  else {
    fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),0);
    fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),2);
    fVar1 = fVar1 - fVar2;
    if (fVar1 != 0.4 && fVar1 < 0.4 == NAN(fVar1)) {
      return 0;
    }
  }
  fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),0);
  fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),2);
  fVar1 = fVar1 - fVar2;
  if (fVar1 == 0.0 || fVar1 < 0.0 != NAN(fVar1)) {
    fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),0);
    fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),2);
    if ((int)((uint)(fVar2 - fVar1 < -0.2) << 0x1f) < 0) {
      return 1;
    }
  }
  else {
    fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),0);
    fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),2);
    fVar1 = fVar1 - fVar2;
    if (fVar1 != 0.2 && fVar1 < 0.2 == NAN(fVar1)) {
      return 1;
    }
  }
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
  return 1;
}


