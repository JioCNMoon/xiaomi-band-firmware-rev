//  @ 0xc403ae2  (thumb)

undefined4 FUN_0c403ae2(void)

{
  int unaff_r4;
  int iVar1;
  undefined4 unaff_r6;
  char cVar2;
  float fVar3;
  float fVar4;
  float unaff_s16;
  
  fVar3 = (float)func_0x0c3f44bc();
  if (fVar3 != unaff_s16) {
    return unaff_r6;
  }
  iVar1 = 0xe;
  cVar2 = '\0';
  do {
    fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x70),iVar1);
    if ((int)((uint)(fVar3 < unaff_s16) << 0x1f) < 0) {
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x70),iVar1 + -1);
      if ((fVar3 == unaff_s16) &&
         (fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x6c),iVar1), fVar3 == 1.0)) {
        fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x6c),iVar1 + -1);
        fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x6c),iVar1);
        if (fVar3 != fVar4 && fVar3 < fVar4 == (NAN(fVar3) || NAN(fVar4))) {
          cVar2 = cVar2 + '\x01';
        }
      }
    }
    iVar1 = iVar1 + -2;
  } while (iVar1 != 0);
  if (cVar2 != '\a') {
    fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),0);
    fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),2);
    fVar4 = fVar4 - fVar3;
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),0);
      fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),2);
      if ((int)((uint)(fVar3 - fVar4 < -0.4) << 0x1f) < 0) {
        return 0;
      }
    }
    else {
      fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),0);
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),2);
      fVar4 = fVar4 - fVar3;
      if (fVar4 != 0.4 && fVar4 < 0.4 == NAN(fVar4)) {
        return 0;
      }
    }
    fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),0);
    fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),2);
    fVar4 = fVar4 - fVar3;
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),0);
      fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),2);
      if ((int)((uint)(fVar3 - fVar4 < -0.4) << 0x1f) < 0) {
        return 0;
      }
    }
    else {
      fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),0);
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),2);
      fVar4 = fVar4 - fVar3;
      if (fVar4 != 0.4 && fVar4 < 0.4 == NAN(fVar4)) {
        return 0;
      }
    }
    fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),0);
    fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),2);
    fVar4 = fVar4 - fVar3;
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),0);
      fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),2);
      if ((int)((uint)(fVar3 - fVar4 < -0.4) << 0x1f) < 0) {
        return 0;
      }
    }
    else {
      fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),0);
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),2);
      fVar4 = fVar4 - fVar3;
      if (fVar4 != 0.4 && fVar4 < 0.4 == NAN(fVar4)) {
        return 0;
      }
    }
    fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),0);
    fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),2);
    fVar4 = fVar4 - fVar3;
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),0);
      fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),2);
      if ((int)((uint)(fVar3 - fVar4 < -0.2) << 0x1f) < 0) {
        return 1;
      }
    }
    else {
      fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),0);
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x5c),2);
      fVar4 = fVar4 - fVar3;
      if (fVar4 != 0.2 && fVar4 < 0.2 == NAN(fVar4)) {
        return 1;
      }
    }
    fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),0);
    fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),2);
    fVar4 = fVar4 - fVar3;
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),0);
      fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),2);
      if ((int)((uint)(fVar3 - fVar4 < -0.2) << 0x1f) < 0) {
        return 1;
      }
    }
    else {
      fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),0);
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x60),2);
      fVar4 = fVar4 - fVar3;
      if (fVar4 != 0.2 && fVar4 < 0.2 == NAN(fVar4)) {
        return 1;
      }
    }
    fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),0);
    fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),2);
    fVar4 = fVar4 - fVar3;
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),0);
      fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),2);
      if (-1 < (int)((uint)(fVar3 - fVar4 < -0.2) << 0x1f)) {
        return unaff_r6;
      }
    }
    else {
      fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),0);
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 100),2);
      fVar4 = fVar4 - fVar3;
      if (fVar4 == 0.2 || fVar4 < 0.2 != NAN(fVar4)) {
        return unaff_r6;
      }
    }
    return 1;
  }
  return unaff_r6;
}


