// FUN_0c48bd90 @ 0xc48bd90  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c48f1ae) */

float FUN_0c48bd90(float param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = ABS(param_1);
  if (0x7f800000 < (uint)fVar3) {
    return param_1 + param_1;
  }
  iVar1 = (int)param_1 >> 0x1f;
  if (fVar3 == INFINITY) {
    return (float)((uint)(-1 < (int)param_1) * (int)param_1);
  }
  if ((int)param_1 < 0x42b17218) {
    if ((-1 < (int)param_1) || ((uint)fVar3 < 0x42cff1b6)) {
      if ((uint)fVar3 < 0x3eb17219) {
        if (((uint)fVar3 < 0x34000000) &&
           (fVar3 = param_1 + 1e+30, fVar3 != 1.0 && fVar3 < 1.0 == NAN(fVar3))) {
          return param_1 + 1.0;
        }
        fVar3 = param_1 * param_1;
        fVar3 = param_1 + -fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * 4.138137e-08 + -1.6533902e-06
                                                              ) + 6.613756e-05) + -0.0027777778) +
                                   0.16666667);
      }
      else {
        if ((uint)fVar3 < 0x3f851592) {
          iVar4 = iVar1 * 2 + 1;
          fVar6 = *(float *)(iVar1 * -4 + 0x2c79f4a8);
          fVar5 = param_1 - *(float *)(iVar1 * -4 + 0x2c79f4a0);
        }
        else {
          iVar4 = (int)(*(float *)(iVar1 * -4 + 0x2c79f498) + param_1 * 1.442695);
          fVar5 = param_1 + -(float)(longlong)iVar4 * 0.6931381;
          fVar6 = (float)(longlong)iVar4 * 9.058001e-06;
        }
        param_1 = fVar5 - fVar6;
        fVar3 = param_1 * param_1;
        fVar3 = param_1 + -((((fVar3 * 4.138137e-08 + -1.6533902e-06) * fVar3 + 6.613756e-05) *
                             fVar3 + -0.0027777778) * fVar3 + 0.16666667) * fVar3;
        if (iVar4 != 0) {
          fVar3 = 1.0 - ((fVar6 - (param_1 * fVar3) / (2.0 - fVar3)) - fVar5);
          if (iVar4 + 0x7d < 0 != SCARRY4(iVar4,0x7d)) {
            return (float)((int)fVar3 + (iVar4 + 100) * 0x800000) * 7.888609e-31;
          }
          return (float)((int)fVar3 + iVar4 * 0x800000);
        }
      }
      return 1.0 - ((param_1 * fVar3) / (fVar3 - 2.0) - param_1);
    }
    fVar3 = 2.524355e-29;
  }
  else {
    fVar3 = 1.5845633e+29;
  }
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar2 = 0x22;
  return fVar3 * fVar3;
}


