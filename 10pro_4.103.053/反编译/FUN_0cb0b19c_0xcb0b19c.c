// FUN_0cb0b19c @ 0xcb0b19c  (thumb)

float FUN_0cb0b19c(float param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_fpscr;
  float fVar4;
  
  if (-1 < in_fpscr) {
    if (((byte)((uint)in_fpscr >> 0x1c) & 1) != 0) {
      return 0.0;
    }
    if (param_2 == 30.0 || param_2 < 30.0 != NAN(param_2)) {
      if (param_3 == 30.0 || param_3 < 30.0 != NAN(param_3)) {
        return 0.0;
      }
      if (param_3 == 200.0 || param_3 < 200.0 != NAN(param_3)) {
        return 0.0;
      }
      if (param_1 == param_3 || param_1 < param_3 != (NAN(param_1) || NAN(param_3))) {
        return 0.0;
      }
    }
    else if ((param_3 == 200.0 || param_3 < 200.0 != NAN(param_3)) ||
            (param_1 == param_3 || param_1 < param_3 != (NAN(param_1) || NAN(param_3)))) {
      if (param_2 == 200.0 || param_2 < 200.0 != NAN(param_2)) {
        return 0.0;
      }
      if (param_1 == param_2 || param_1 < param_2 != (NAN(param_1) || NAN(param_2))) {
        return 0.0;
      }
      uVar3 = (uint)cRam2ce47c6a;
      FUN_0ca9d35c(param_2);
      FUN_0c561638(2,0x2cd112cc,0x2cd112d4,uVar3,0x2cd112cc);
      fVar4 = param_1 - param_2;
      if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
        uVar3 = (uint)(fVar4 != -11.0 && fVar4 < -11.0 == NAN(fVar4));
      }
      else {
        iVar2 = (uint)(fVar4 < 11.0) << 0x1f;
        if (iVar2 < 0) {
          uVar3 = 1;
        }
        if (-1 < iVar2) {
          uVar3 = 0;
        }
      }
      if (uVar3 != 0) {
        return param_1;
      }
      return param_2;
    }
    iVar2 = (int)cRam2ce47c6a;
    FUN_0ca9d35c(param_3);
    FUN_0c561638(2,0x2cd112cc,0x2cd112bc,iVar2,0x2cd112cc);
    fVar4 = param_1 - param_3;
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      if (fVar4 == -11.0 || fVar4 < -11.0 != NAN(fVar4)) {
        return param_3;
      }
    }
    else {
      iVar1 = (uint)(fVar4 < 11.0) << 0x1f;
      if (iVar1 < 0) {
        iVar2 = 1;
      }
      if (-1 < iVar1) {
        iVar2 = 0;
      }
      if (iVar2 == 0) {
        return param_3;
      }
    }
  }
  return param_1;
}


