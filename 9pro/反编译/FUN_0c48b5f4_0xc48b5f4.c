// FUN_0c48b5f4 @ 0xc48b5f4  (thumb)

float FUN_0c48b5f4(float param_1)

{
  float fVar1;
  float in_r3;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar4 = ABS(in_r3);
  if ((0x7f800000 < (uint)fVar4) || (fVar1 = ABS(param_1), 0x7f800000 < (uint)fVar1)) {
    return in_r3 + param_1;
  }
  if (in_r3 == 1.0) {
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
        fVar1 = (float)FUN_0c48c2d4();
        if ((uint)fVar4 < 0x3f980000) {
          if ((uint)fVar4 < 0x3f300000) {
            iVar2 = 0;
            fVar1 = (fVar1 * 2.0 + -1.0) / (fVar1 + 2.0);
          }
          else {
            iVar2 = 1;
            fVar1 = (fVar1 - 1.0) / (fVar1 + 1.0);
          }
        }
        else if ((uint)fVar4 < 0x401c0000) {
          iVar2 = 2;
          fVar1 = (fVar1 - 1.5) / (fVar1 * 1.5 + 1.0);
        }
        else {
          iVar2 = 3;
          fVar1 = -1.0 / fVar1;
        }
      }
      fVar5 = fVar1 * fVar1;
      fVar6 = fVar5 * fVar5;
      fVar4 = ((((fVar6 * -0.03653157 + -0.058335703) * fVar6 + -0.07691876) * fVar6 + -0.111111104)
               * fVar6 + -0.2) * fVar6;
      fVar5 = (((((fVar6 * 0.01628582 + 0.04976878) * fVar6 + 0.06661073) * fVar6 + 0.09090887) *
                fVar6 + 0.14285715) * fVar6 + 0.33333334) * fVar5;
      if (iVar2 == -1) {
        return fVar1 + -(fVar5 + fVar4) * fVar1;
      }
      fVar4 = *(float *)(iVar2 * 4 + 0x2c79f4b0) -
              ((-*(float *)(iVar2 * 4 + 0x2c79f4c0) + (fVar5 + fVar4) * fVar1) - fVar1);
      if ((int)param_1 < 0) {
        return -fVar4;
      }
    }
    else {
      if (0x7f800000 < (uint)fVar4) {
        return param_1 + param_1;
      }
      fVar4 = (float)((uint)(0 < (int)param_1) * 0x3fc90fdb + (uint)((int)param_1 < 1) * -0x4036f025
                     );
    }
    return fVar4;
  }
  uVar3 = (int)in_r3 >> 0x1e & 2U | (uint)param_1 >> 0x1f;
  if (fVar1 == 0.0) {
    if (uVar3 == 2) {
      fVar4 = 3.1415927;
    }
    else {
      fVar4 = (float)((uint)(uVar3 == 3) * -0x3fb6f025 + (uint)(uVar3 != 3) * (int)param_1);
    }
  }
  else {
    if (fVar4 == 0.0) {
LAB_0c48b672:
      return (float)((uint)(-1 < (int)param_1) * 0x3fc90fdb +
                    (uint)(-1 >= (int)param_1) * -0x4036f025);
    }
    if (fVar4 == INFINITY) {
      uVar3 = uVar3 - 1;
      if (fVar1 == INFINITY) {
        if (uVar3 < 3) {
          fVar4 = *(float *)(uVar3 * 4 + 0x2c79f450);
        }
        else {
          fVar4 = 0.7853982;
        }
      }
      else if (uVar3 < 3) {
        fVar4 = *(float *)(uVar3 * 4 + 0x2c79f45c);
      }
      else {
        fVar4 = 0.0;
      }
    }
    else {
      if (fVar1 == INFINITY) goto LAB_0c48b672;
      iVar2 = (int)fVar1 - (int)fVar4 >> 0x17;
      if ((int)fVar1 - (int)fVar4 < 0x1e800000) {
        if (((int)in_r3 < 0) && (iVar2 + 0x3c < 0 != SCARRY4(iVar2,0x3c))) {
          fVar4 = 0.0;
        }
        else {
          FUN_0c48c2d4(param_1 / in_r3);
          fVar4 = (float)FUN_0c48c0a0();
        }
      }
      else {
        fVar4 = 1.5707964;
      }
      if (uVar3 == 1) {
        fVar4 = (float)((int)fVar4 + -0x80000000);
      }
      else if (uVar3 == 2) {
        fVar4 = 3.1415927 - (fVar4 + 8.742278e-08);
      }
      else if (uVar3 != 0) {
        fVar4 = (fVar4 + 8.742278e-08) - 3.1415927;
      }
    }
  }
  return fVar4;
}


