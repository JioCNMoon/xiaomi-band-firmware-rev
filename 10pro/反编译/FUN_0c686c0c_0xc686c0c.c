// FUN_0c686c0c @ 0xc686c0c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c687222) */

float FUN_0c686c0c(float param_1)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float in_s15;
  float fVar6;
  
  fVar3 = ABS(param_1);
  uVar4 = (uint)param_1 & 0x80000000;
  if ((uint)fVar3 < 0x4195b844) {
    if ((uint)fVar3 < 0x3eb17219) {
      if ((uint)fVar3 < 0x33000000) {
        return param_1 - ((param_1 + 1e+30) - (param_1 + 1e+30));
      }
      uVar4 = 0;
      goto LAB_0c686c8c;
    }
    if (0x3f851591 < (uint)fVar3) {
      fVar3 = (float)((uint)(uVar4 == 0) * 0x3f000000 + (uint)(uVar4 != 0) * -0x41000000);
      goto LAB_0c686c4a;
    }
    if (uVar4 == 0) {
      fVar6 = param_1 - 0.6931381;
      uVar4 = 1;
      fVar3 = 9.058001e-06;
    }
    else {
      fVar6 = param_1 + 0.6931381;
      uVar4 = 0xffffffff;
      fVar3 = -9.058001e-06;
    }
  }
  else {
    if (0x7f800000 < (uint)fVar3) {
      return param_1 + param_1;
    }
    if (fVar3 == INFINITY) {
      return (float)((uint)(uVar4 == 0) * (int)param_1 + (uint)(uVar4 != 0) * -0x40800000);
    }
    if (uVar4 == 0) {
      if (0x42b17217 < (uint)fVar3) {
        puVar1 = (undefined4 *)FUN_0c1245bc();
        *puVar1 = 0x22;
        return INFINITY;
      }
      fVar3 = 0.5;
    }
    else {
      if ((int)((uint)(param_1 + 1e-30 < 0.0) << 0x1f) < 0) {
        return -1.0;
      }
      fVar3 = -0.5;
    }
LAB_0c686c4a:
    uVar4 = (uint)(fVar3 + param_1 * 1.442695);
    fVar6 = param_1 + -(float)(longlong)(int)uVar4 * 0.6931381;
    fVar3 = (float)(longlong)(int)uVar4 * 9.058001e-06;
  }
  param_1 = fVar6 - fVar3;
  in_s15 = (fVar6 - param_1) - fVar3;
LAB_0c686c8c:
  fVar5 = param_1 * param_1 * 0.5;
  fVar6 = ((((fVar5 * -2.0109921e-07 + 4.0082177e-06) * fVar5 + -7.9365076e-05) * fVar5 +
           0.0015873016) * fVar5 + -0.033333335) * fVar5 + 1.0;
  fVar3 = -(param_1 * 0.5) * fVar6 + 3.0;
  fVar3 = ((fVar6 - fVar3) / (-param_1 * fVar3 + 6.0)) * fVar5;
  if (uVar4 == 0) {
    return param_1 - (-fVar5 + param_1 * fVar3);
  }
  fVar5 = (-in_s15 + (fVar3 - in_s15) * param_1) - fVar5;
  if (uVar4 == 0xffffffff) {
    return (param_1 - fVar5) * 0.5 + -0.5;
  }
  if (uVar4 == 1) {
    if ((int)((uint)(param_1 < -0.25) << 0x1f) < 0) {
      return (fVar5 - (param_1 + 0.5)) * -2.0;
    }
    return (param_1 - fVar5) * 2.0 + 1.0;
  }
  iVar2 = uVar4 * 0x800000;
  if (uVar4 + 1 < 0x3a) {
    if ((int)uVar4 < 0x17) {
      return (float)(iVar2 + (int)((float)(0x3f800000 - (0x1000000 >> (uVar4 & 0xff))) -
                                  (fVar5 - param_1)));
    }
    return (float)((int)((param_1 - (fVar5 + (float)((0x7f - uVar4) * 0x800000))) + 1.0) + iVar2);
  }
  return (float)(iVar2 + (int)(1.0 - (fVar5 - param_1))) - 1.0;
}


