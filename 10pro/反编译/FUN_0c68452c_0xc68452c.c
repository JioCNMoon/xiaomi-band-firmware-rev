// FUN_0c68452c @ 0xc68452c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c68452c(float param_1,float param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = ABS(param_2);
  if (((uint)fVar4 < 0x7f800001) && (fVar1 = ABS(param_1), (uint)fVar1 < 0x7f800001)) {
    if (param_2 == 1.0) {
      fVar4 = ABS(param_1);
      if ((uint)fVar4 < 0x50800000) {
        if ((uint)fVar4 < 0x3ee00000) {
          if ((uint)fVar4 < 0x31000000) {
            fVar4 = param_1 + 1e+30;
            if (fVar4 != 1.0 && fVar4 < 1.0 == NAN(fVar4)) {
              return param_1;
            }
          }
          iVar2 = -1;
          fVar1 = param_1;
        }
        else {
          fVar1 = (float)FUN_0c68481c();
          if ((uint)_FUN_0c68478c < (uint)fVar4) {
            if ((uint)fVar4 < 0x401c0000) {
              iVar2 = 2;
              fVar1 = (fVar1 - 1.5) / (fVar1 * 1.5 + 1.0);
            }
            else {
              iVar2 = 3;
              fVar1 = -1.0 / fVar1;
            }
          }
          else if ((int)_FUN_0c68478c - 0x680000U < (uint)fVar4) {
            iVar2 = 1;
            fVar1 = (fVar1 - 1.0) / (fVar1 + 1.0);
          }
          else {
            iVar2 = 0;
            fVar1 = (fVar1 * 2.0 + -1.0) / (fVar1 + 2.0);
          }
        }
        fVar4 = fVar1 * fVar1;
        fVar5 = fVar4 * fVar4;
        fVar4 = fVar1 * (((((fVar5 * -0.03653157 + -0.058335703) * fVar5 + -0.07691876) * fVar5 +
                          -0.111111104) * fVar5 + -0.2) * fVar5 +
                        (((((fVar5 * 0.01628582 + 0.04976878) * fVar5 + 0.06661073) * fVar5 +
                          0.09090887) * fVar5 + 0.14285715) * fVar5 + 0.33333334) * fVar4);
        if (iVar2 == -1) {
          return fVar1 - fVar4;
        }
        fVar4 = *(float *)(iVar2 * 4 + 0x2cd53418) -
                ((fVar4 - *(float *)(iVar2 * 4 + 0x2cd53408)) - fVar1);
        if ((int)param_1 < 0) {
          return -fVar4;
        }
      }
      else {
        if (0x7f800000 < (uint)fVar4) {
          return param_1 + param_1;
        }
        fVar4 = (float)((uint)(0 < (int)param_1) * 0x3fc90fdb +
                       (uint)((int)param_1 < 1) * -0x4036f025);
      }
      return fVar4;
    }
    uVar3 = (int)param_2 >> 0x1e & 2U | (uint)param_1 >> 0x1f;
    if (fVar1 == 0.0) {
      if (uVar3 != 2) {
        return (float)((uint)(uVar3 == 3) * -0x3fb6f025 + (uint)(uVar3 != 3) * (int)param_1);
      }
      param_2 = 3.1415927;
    }
    else {
      if (fVar4 == 0.0) {
LAB_0c683d96:
        return (float)((uint)(-1 < (int)param_1) * 0x3fc90fdb +
                      (uint)(-1 >= (int)param_1) * -0x4036f025);
      }
      if (fVar4 == INFINITY) {
        uVar3 = uVar3 - 1;
        if (fVar1 == INFINITY) {
          if (uVar3 < 3) {
            param_2 = *(float *)(uVar3 * 4 + 0x2cd5301c);
          }
          else {
            param_2 = 0.7853982;
          }
        }
        else if (uVar3 < 3) {
          param_2 = *(float *)(uVar3 * 4 + 0x2cd53010);
        }
        else {
          param_2 = 0.0;
        }
      }
      else {
        if (fVar1 == INFINITY) goto LAB_0c683d96;
        iVar2 = (int)fVar1 - (int)fVar4 >> 0x17;
        if ((int)fVar1 - (int)fVar4 < 0x1e800000) {
          if (((int)param_2 < 0) && (iVar2 + 0x3c < 0 != SCARRY4(iVar2,0x3c))) {
            param_2 = 0.0;
          }
          else {
            FUN_0c68481c(param_1 / param_2);
            param_2 = (float)FUN_0c6845f0();
          }
        }
        else {
          param_2 = 1.5707964;
        }
        if (uVar3 == 1) {
          param_2 = (float)((int)param_2 + -0x80000000);
        }
        else if (uVar3 == 2) {
          param_2 = 3.1415927 - (param_2 + 8.742278e-08);
        }
        else if (uVar3 != 0) {
          param_2 = (param_2 + 8.742278e-08) - 3.1415927;
        }
      }
    }
  }
  else {
    param_2 = param_2 + param_1;
  }
  return param_2;
}


