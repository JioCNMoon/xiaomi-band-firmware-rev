// FUN_0c684298 @ 0xc684298  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c687222) */

float FUN_0c684298(float param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar4 = ABS(param_1);
  if (0x7f800000 < (uint)fVar4) {
    return param_1 + param_1;
  }
  iVar1 = (int)param_1 >> 0x1f;
  uVar3 = -iVar1;
  if (fVar4 == INFINITY) {
    return (float)((uint)(uVar3 == 0) * (int)param_1);
  }
  if ((int)param_1 < 0x42b17218) {
    if ((uVar3 == 0) || ((uint)fVar4 < 0x42cff1b6)) {
      if ((uint)fVar4 < 0x3eb17219) {
        if (((uint)fVar4 < 0x34000000) &&
           (fVar4 = param_1 + 1e+30, fVar4 != 1.0 && fVar4 < 1.0 == NAN(fVar4))) {
          return param_1 + 1.0;
        }
        fVar4 = param_1 * param_1;
        fVar7 = param_1 + -fVar4 * (fVar4 * (fVar4 * (fVar4 * (fVar4 * 4.138137e-08 + -1.6533902e-06
                                                              ) + 6.613756e-05) + -0.0027777778) +
                                   0.16666667);
        fVar4 = param_1 * fVar7;
      }
      else {
        if ((uint)fVar4 < 0x3f851592) {
          iVar5 = (uVar3 ^ 1) + iVar1;
          fVar8 = *(float *)(iVar1 * -4 + 0x2cd533f0);
          fVar6 = param_1 - *(float *)(iVar1 * -4 + 0x2cd533f8);
        }
        else {
          iVar5 = (int)(*(float *)(iVar1 * -4 + 0x2cd53400) + param_1 * 1.442695);
          fVar6 = param_1 + -(float)(longlong)iVar5 * 0.6931381;
          fVar8 = (float)(longlong)iVar5 * 9.058001e-06;
        }
        param_1 = fVar6 - fVar8;
        fVar4 = param_1 * param_1;
        fVar7 = param_1 + -((((fVar4 * 4.138137e-08 + -1.6533902e-06) * fVar4 + 6.613756e-05) *
                             fVar4 + -0.0027777778) * fVar4 + 0.16666667) * fVar4;
        fVar4 = param_1 * fVar7;
        if (iVar5 != 0) {
          fVar4 = 1.0 - ((fVar8 - fVar4 / (2.0 - fVar7)) - fVar6);
          if (iVar5 + 0x7d < 0 != SCARRY4(iVar5,0x7d)) {
            return (float)((int)fVar4 + (iVar5 + 100) * 0x800000) * 7.888609e-31;
          }
          return (float)((int)fVar4 + iVar5 * 0x800000);
        }
      }
      return 1.0 - (fVar4 / (fVar7 - 2.0) - param_1);
    }
    fVar4 = 2.524355e-29;
  }
  else {
    fVar4 = 1.5845633e+29;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = 0x22;
  return fVar4 * fVar4;
}


