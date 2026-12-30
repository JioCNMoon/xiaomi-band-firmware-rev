// FUN_0c487ef4 @ 0xc487ef4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c48a3e2) */
/* WARNING: Removing unreachable block (ram,0x0c48a4a4) */

float FUN_0c487ef4(float param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uStack_10;
  undefined4 uStack_c;
  float fStack_8;
  
  fStack_8 = ABS(param_1);
  if (0x3f490fda < (uint)fStack_8) {
    if ((uint)fStack_8 < 0x7f800000) {
      uVar1 = FUN_0c490524(&uStack_10);
      fVar3 = (float)FUN_0c48a3b8(uStack_10,uStack_c,(uVar1 & 1) * -2 + 1);
      return fVar3;
    }
    return param_1 - param_1;
  }
  fVar4 = 0.0;
  fVar2 = ABS(param_1);
  fVar3 = param_1;
  if ((uint)fVar2 < 0x31800000) {
    if ((int)param_1 == 0) {
      if (((uint)fVar2 | 2) != 0) {
        return param_1;
      }
      fVar3 = (float)FUN_0c48c2d4();
      return 1.0 / fVar3;
    }
  }
  else if (0x3f2ca13f < (uint)fVar2) {
    if ((int)param_1 < 0) {
      fVar3 = -param_1;
      fVar4 = -0.0;
    }
    fVar3 = (3.7748947e-08 - fVar4) + (0.7853981 - fVar3);
  }
  fVar4 = fVar3 * fVar3;
  fVar5 = fVar4 * fVar4;
  fVar5 = ((((((fVar5 * -1.8558638e-05 + 7.8179444e-05) * fVar5 + 0.00058804126) * fVar5 +
             0.003592079) * fVar5 + 0.021869488) * fVar5 + 0.13333334 +
           (((((fVar5 * 2.5907306e-05 + 7.140725e-05) * fVar5 + 0.00024646314) * fVar5 +
             0.0014562095) * fVar5 + 0.00886324) * fVar5 + 0.053968254) * fVar4) * fVar3 * fVar4 +
          0.0) * fVar4 + 0.0 + fVar3 * fVar4 * 0.33333334;
  fVar4 = fVar3 + fVar5;
  if ((uint)fVar2 < 0x3f2ca140) {
    return fVar4;
  }
  return (float)(longlong)(int)(1 - ((int)param_1 >> 0x1e & 2U)) *
         (-(fVar3 - ((fVar4 * fVar4) / (fVar4 + 1.0) - fVar5)) * 2.0 + 1.0);
}


