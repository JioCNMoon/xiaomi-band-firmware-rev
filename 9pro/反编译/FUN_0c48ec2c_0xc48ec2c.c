// FUN_0c48ec2c @ 0xc48ec2c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c48f1ae) */

float FUN_0c48ec2c(float param_1)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float in_s15;
  uint uVar4;
  float fVar5;
  
  fVar2 = ABS(param_1);
  if ((uint)fVar2 < 0x4195b844) {
    if ((uint)fVar2 < 0x3eb17219) {
      if ((uint)fVar2 < 0x33000000) {
        return param_1 - ((param_1 + 1e+30) - (param_1 + 1e+30));
      }
      uVar4 = 0;
      goto LAB_0c48ec9a;
    }
    if (0x3f851591 < (uint)fVar2) {
      fVar2 = (float)((uint)(-1 < (int)param_1) * 0x3f000000 +
                     (uint)(-1 >= (int)param_1) * -0x41000000);
      goto LAB_0c48ec64;
    }
    if ((int)param_1 < 0) {
      fVar5 = param_1 + 0.6931381;
      uVar4 = 0xffffffff;
      fVar2 = -9.058001e-06;
    }
    else {
      fVar5 = param_1 - 0.6931381;
      uVar4 = 1;
      fVar2 = 9.058001e-06;
    }
  }
  else {
    if (0x7f800000 < (uint)fVar2) {
      return param_1 + param_1;
    }
    if (fVar2 == INFINITY) {
      return (float)((uint)(-1 < (int)param_1) * (int)param_1 +
                    (uint)(-1 >= (int)param_1) * -0x40800000);
    }
    if ((int)param_1 < 0) {
LAB_0c48ed64:
      if ((int)((uint)(param_1 + 1e-30 < 0.0) << 0x1f) < 0) {
        return -1.0;
      }
      fVar2 = -0.5;
    }
    else {
      if (0x42b17217 < (uint)fVar2) {
        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        *puVar1 = 0x22;
        return INFINITY;
      }
      if ((int)param_1 < 0) goto LAB_0c48ed64;
      fVar2 = 0.5;
    }
LAB_0c48ec64:
    uVar4 = (uint)(fVar2 + param_1 * 1.442695);
    fVar5 = param_1 + -(float)(longlong)(int)uVar4 * 0.6931381;
    fVar2 = (float)(longlong)(int)uVar4 * 9.058001e-06;
  }
  param_1 = fVar5 - fVar2;
  in_s15 = (fVar5 - param_1) - fVar2;
LAB_0c48ec9a:
  fVar3 = param_1 * param_1 * 0.5;
  fVar5 = ((((fVar3 * -2.0109921e-07 + 4.0082177e-06) * fVar3 + -7.9365076e-05) * fVar3 +
           0.0015873016) * fVar3 + -0.033333335) * fVar3 + 1.0;
  fVar2 = -(param_1 * 0.5) * fVar5 + 3.0;
  fVar2 = ((fVar5 - fVar2) / (-param_1 * fVar2 + 6.0)) * fVar3;
  if (uVar4 == 0) {
    return param_1 - (-fVar3 + param_1 * fVar2);
  }
  fVar3 = (-in_s15 + (fVar2 - in_s15) * param_1) - fVar3;
  if (uVar4 == 0xffffffff) {
    return (param_1 - fVar3) * 0.5 + -0.5;
  }
  if (uVar4 == 1) {
    if (-1 < (int)((uint)(param_1 < -0.25) << 0x1f)) {
      return (param_1 - fVar3) * 2.0 + 1.0;
    }
    return (fVar3 - (param_1 + 0.5)) * -2.0;
  }
  if (0x39 < uVar4 + 1) {
    return (float)((int)(1.0 - (fVar3 - param_1)) + uVar4 * 0x800000) - 1.0;
  }
  if (0x16 < (int)uVar4) {
    return (float)((int)((param_1 - (fVar3 + (float)((0x7f - uVar4) * 0x800000))) + 1.0) +
                  uVar4 * 0x800000);
  }
  return (float)((int)((float)(0x3f800000 - (0x1000000 >> (uVar4 & 0xff))) - (fVar3 - param_1)) +
                uVar4 * 0x800000);
}


