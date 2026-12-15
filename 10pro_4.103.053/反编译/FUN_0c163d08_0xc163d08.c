// FUN_0c163d08 @ 0xc163d08  (thumb)

void FUN_0c163d08(int param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float afStack_1c [2];
  
  FUN_0c16168c(param_3,&fStack_28,&fStack_24,&fStack_20,afStack_1c);
  if (param_1 == 1) {
    fVar1 = *param_2;
    fVar2 = param_2[1];
    if ((int)((uint)(fVar1 < fStack_28) << 0x1f) < 0) {
      fStack_28 = fVar1;
    }
    if ((int)((uint)(fVar2 < fStack_24) << 0x1f) < 0) {
      fStack_24 = fVar2;
    }
    if (fVar1 != fStack_20 && fVar1 < fStack_20 == (NAN(fVar1) || NAN(fStack_20))) {
      fStack_20 = fVar1;
    }
    if (fVar2 != afStack_1c[0] && fVar2 < afStack_1c[0] == (NAN(fVar2) || NAN(afStack_1c[0]))) {
      afStack_1c[0] = fVar2;
    }
    FUN_0c1619cc(param_3);
  }
  else if (param_1 == 4) {
    FUN_0c162154(param_3);
  }
  else if (param_1 == 0) {
    fVar1 = *param_2;
    fVar2 = param_2[1];
    if ((int)((uint)(fVar1 < fStack_28) << 0x1f) < 0) {
      fStack_28 = fVar1;
    }
    if ((int)((uint)(fVar2 < fStack_24) << 0x1f) < 0) {
      fStack_24 = fVar2;
    }
    if (fVar1 != fStack_20 && fVar1 < fStack_20 == (NAN(fVar1) || NAN(fStack_20))) {
      fStack_20 = fVar1;
    }
    if (fVar2 != afStack_1c[0] && fVar2 < afStack_1c[0] == (NAN(fVar2) || NAN(afStack_1c[0]))) {
      afStack_1c[0] = fVar2;
    }
    FUN_0c161800(param_3);
  }
  FUN_0c16162c(fStack_28,fStack_24,fStack_20,afStack_1c[0],param_3);
  return;
}


