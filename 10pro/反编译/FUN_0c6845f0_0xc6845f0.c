// FUN_0c6845f0 @ 0xc6845f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c6845f0(float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = ABS(param_1);
  if ((uint)fVar2 < 0x50800000) {
    if ((uint)fVar2 < 0x3ee00000) {
      if ((uint)fVar2 < 0x31000000) {
        fVar2 = param_1 + 1e+30;
        if (fVar2 != 1.0 && fVar2 < 1.0 == NAN(fVar2)) {
          return param_1;
        }
      }
      iVar1 = -1;
      fVar3 = param_1;
    }
    else {
      fVar3 = (float)FUN_0c68481c();
      if ((uint)_FUN_0c68478c < (uint)fVar2) {
        if ((uint)fVar2 < 0x401c0000) {
          iVar1 = 2;
          fVar3 = (fVar3 - 1.5) / (fVar3 * 1.5 + 1.0);
        }
        else {
          iVar1 = 3;
          fVar3 = -1.0 / fVar3;
        }
      }
      else if ((int)_FUN_0c68478c - 0x680000U < (uint)fVar2) {
        iVar1 = 1;
        fVar3 = (fVar3 - 1.0) / (fVar3 + 1.0);
      }
      else {
        iVar1 = 0;
        fVar3 = (fVar3 * 2.0 + -1.0) / (fVar3 + 2.0);
      }
    }
    fVar2 = fVar3 * fVar3;
    fVar4 = fVar2 * fVar2;
    fVar2 = fVar3 * (((((fVar4 * -0.03653157 + -0.058335703) * fVar4 + -0.07691876) * fVar4 +
                      -0.111111104) * fVar4 + -0.2) * fVar4 +
                    (((((fVar4 * 0.01628582 + 0.04976878) * fVar4 + 0.06661073) * fVar4 + 0.09090887
                      ) * fVar4 + 0.14285715) * fVar4 + 0.33333334) * fVar2);
    if (iVar1 == -1) {
      return fVar3 - fVar2;
    }
    fVar2 = *(float *)(iVar1 * 4 + 0x2cd53418) -
            ((fVar2 - *(float *)(iVar1 * 4 + 0x2cd53408)) - fVar3);
    if ((int)param_1 < 0) {
      return -fVar2;
    }
  }
  else {
    if (0x7f800000 < (uint)fVar2) {
      return param_1 + param_1;
    }
    fVar2 = (float)((uint)(0 < (int)param_1) * 0x3fc90fdb + (uint)((int)param_1 < 1) * -0x4036f025);
  }
  return fVar2;
}


