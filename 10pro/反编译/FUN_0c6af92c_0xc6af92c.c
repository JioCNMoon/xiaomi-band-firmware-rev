// FUN_0c6af92c @ 0xc6af92c  (thumb)

undefined4
FUN_0c6af92c(float param_1,float param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  
  if (param_3 != 0) {
    *(float *)(param_3 + 0x1b4) = param_1;
    param_1 = param_1 - *(float *)(param_3 + 0x1b0);
    if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
      iVar1 = (uint)(param_1 < -5.0) << 0x1f;
      if (iVar1 < 0) {
        param_6 = 1;
      }
      if (-1 < iVar1) {
        param_6 = 0;
      }
    }
    else if (param_1 == 5.0 || param_1 < 5.0 != NAN(param_1)) {
      param_6 = 0;
    }
    else {
      param_6 = 1;
    }
    if (param_6 != 0) {
      if (param_2 == 0.0 || param_2 < 0.0 != NAN(param_2)) {
        iVar1 = (uint)(param_2 < -5.0) << 0x1f;
        if (iVar1 < 0) {
          param_6 = 1;
        }
        if (-1 < iVar1) {
          param_6 = 0;
        }
      }
      else if (param_2 == 5.0 || param_2 < 5.0 != NAN(param_2)) {
        param_6 = 0;
      }
      else {
        param_6 = 1;
      }
      if (param_6 != 0) {
        fVar3 = param_1 * 5.0;
        if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
          param_1 = -param_1;
        }
        *(float *)(param_3 + 0x1b4) = fVar3 / param_1 + *(float *)(param_3 + 0x1b0);
      }
    }
    fVar4 = *(float *)(param_3 + 0x1b4);
    fVar3 = *(float *)(param_3 + 0x1b8);
    if (-1 < (int)((uint)(fVar4 < *(float *)(param_3 + 0x1b8)) << 0x1f)) {
      fVar3 = fVar4;
    }
    *(float *)(param_3 + 0x1b8) = fVar3;
    fVar3 = *(float *)(param_3 + 0x1bc);
    bVar2 = fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3));
    *(uint *)(param_3 + 0x1bc) =
         (uint)(fVar4 != fVar3 && bVar2) * (int)fVar3 +
         (uint)(fVar4 == fVar3 || !bVar2) * (int)fVar4;
    *(float *)(param_3 + 0x1b0) = fVar4;
    return 0;
  }
  return 1;
}


