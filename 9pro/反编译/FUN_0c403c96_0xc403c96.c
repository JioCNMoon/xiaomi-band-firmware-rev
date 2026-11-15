//  @ 0xc403c96  (thumb)

undefined4 FUN_0c403c96(float param_1)

{
  int unaff_r4;
  undefined4 unaff_r6;
  float fVar1;
  float fVar2;
  
  fVar1 = (float)func_0x0c3f44bc();
  param_1 = param_1 - fVar1;
  if (param_1 != 0.4 && param_1 < 0.4 == NAN(param_1)) {
    return 0;
  }
  fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),0);
  fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),2);
  fVar2 = fVar2 - fVar1;
  if (fVar2 == 0.0 || fVar2 < 0.0 != NAN(fVar2)) {
    fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),0);
    fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),2);
    if ((int)((uint)(fVar1 - fVar2 < -0.2) << 0x1f) < 0) {
      return 1;
    }
  }
  else {
    fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),0);
    fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),2);
    fVar2 = fVar2 - fVar1;
    if (fVar2 != 0.2 && fVar2 < 0.2 == NAN(fVar2)) {
      return 1;
    }
  }
  fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),0);
  fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),2);
  fVar2 = fVar2 - fVar1;
  if (fVar2 == 0.0 || fVar2 < 0.0 != NAN(fVar2)) {
    fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),0);
    fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),2);
    if ((int)((uint)(fVar1 - fVar2 < -0.2) << 0x1f) < 0) {
      return 1;
    }
  }
  else {
    fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),0);
    fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),2);
    fVar2 = fVar2 - fVar1;
    if (fVar2 != 0.2 && fVar2 < 0.2 == NAN(fVar2)) {
      return 1;
    }
  }
  fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),0);
  fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),2);
  fVar2 = fVar2 - fVar1;
  if (fVar2 == 0.0 || fVar2 < 0.0 != NAN(fVar2)) {
    fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),0);
    fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),2);
    if (-1 < (int)((uint)(fVar1 - fVar2 < -0.2) << 0x1f)) {
      return unaff_r6;
    }
  }
  else {
    fVar2 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),0);
    fVar1 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),2);
    fVar2 = fVar2 - fVar1;
    if (fVar2 == 0.2 || fVar2 < 0.2 != NAN(fVar2)) {
      return unaff_r6;
    }
  }
  return 1;
}


