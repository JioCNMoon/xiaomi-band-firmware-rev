//  @ 0xc403aac  (thumb)

int FUN_0c403aac(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != 2) {
    return param_2;
  }
  fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x68));
  if (fVar3 != 2.0) {
    return 2;
  }
  fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x68),1);
  if (fVar3 == 2.0) {
    iVar1 = 0xe;
    cVar2 = '\0';
    do {
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x70),iVar1);
      if ((int)((uint)(fVar3 < 2.0) << 0x1f) < 0) {
        fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x70),iVar1 + -1);
        if ((fVar3 == 2.0) &&
           (fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x6c),iVar1), fVar3 == 1.0)) {
          fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x6c),iVar1 + -1);
          fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x6c),iVar1);
          if (fVar3 != fVar4 && fVar3 < fVar4 == (NAN(fVar3) || NAN(fVar4))) {
            cVar2 = cVar2 + '\x01';
          }
        }
      }
      iVar1 = iVar1 + -2;
    } while (iVar1 != 0);
    if (cVar2 != '\a') {
      fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x5c),0);
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x5c),2);
      fVar4 = fVar4 - fVar3;
      if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
        fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x5c),0);
        fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x5c),2);
        if ((int)((uint)(fVar3 - fVar4 < -0.4) << 0x1f) < 0) {
          return 0;
        }
      }
      else {
        fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x5c),0);
        fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x5c),2);
        fVar4 = fVar4 - fVar3;
        if (fVar4 != 0.4 && fVar4 < 0.4 == NAN(fVar4)) {
          return 0;
        }
      }
      fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x60),0);
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x60),2);
      fVar4 = fVar4 - fVar3;
      if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
        fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x60),0);
        fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x60),2);
        if ((int)((uint)(fVar3 - fVar4 < -0.4) << 0x1f) < 0) {
          return 0;
        }
      }
      else {
        fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x60),0);
        fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x60),2);
        fVar4 = fVar4 - fVar3;
        if (fVar4 != 0.4 && fVar4 < 0.4 == NAN(fVar4)) {
          return 0;
        }
      }
      fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 100),0);
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 100),2);
      fVar4 = fVar4 - fVar3;
      if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
        fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 100),0);
        fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 100),2);
        if ((int)((uint)(fVar3 - fVar4 < -0.4) << 0x1f) < 0) {
          return 0;
        }
      }
      else {
        fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 100),0);
        fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 100),2);
        fVar4 = fVar4 - fVar3;
        if (fVar4 != 0.4 && fVar4 < 0.4 == NAN(fVar4)) {
          return 0;
        }
      }
      fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x5c),0);
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x5c),2);
      fVar4 = fVar4 - fVar3;
      if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
        fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x5c),0);
        fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x5c),2);
        if ((int)((uint)(fVar3 - fVar4 < -0.2) << 0x1f) < 0) {
          return 1;
        }
      }
      else {
        fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x5c),0);
        fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x5c),2);
        fVar4 = fVar4 - fVar3;
        if (fVar4 != 0.2 && fVar4 < 0.2 == NAN(fVar4)) {
          return 1;
        }
      }
      fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x60),0);
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x60),2);
      fVar4 = fVar4 - fVar3;
      if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
        fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x60),0);
        fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x60),2);
        if ((int)((uint)(fVar3 - fVar4 < -0.2) << 0x1f) < 0) {
          return 1;
        }
      }
      else {
        fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x60),0);
        fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 0x60),2);
        fVar4 = fVar4 - fVar3;
        if (fVar4 != 0.2 && fVar4 < 0.2 == NAN(fVar4)) {
          return 1;
        }
      }
      fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 100),0);
      fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 100),2);
      fVar4 = fVar4 - fVar3;
      if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
        fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 100),0);
        fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 100),2);
        if (-1 < (int)((uint)(fVar3 - fVar4 < -0.2) << 0x1f)) {
          return 2;
        }
      }
      else {
        fVar4 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 100),0);
        fVar3 = (float)func_0x0c3f44bc(*(undefined4 *)(param_1 + 100),2);
        fVar4 = fVar4 - fVar3;
        if (fVar4 == 0.2 || fVar4 < 0.2 != NAN(fVar4)) {
          return 2;
        }
      }
      return 1;
    }
    return 2;
  }
  return 2;
}


