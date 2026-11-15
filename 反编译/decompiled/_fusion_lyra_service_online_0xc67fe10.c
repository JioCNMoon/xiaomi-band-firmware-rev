/* _fusion_lyra_service_online @ 0xc67fe10 */

/* WARNING: Possible PIC construction at 0x0c67fe46: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c67fe4a) */

float _fusion_lyra_service_online(float param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 in_lr;
  float fVar5;
  float fVar6;
  float fStack_10;
  float fStack_c;
  
  fVar4 = ABS(param_1);
  if ((uint)fRam0c67fe5c < (uint)fVar4) {
    if (0x7f7fffff < (uint)fVar4) {
      return param_1 - param_1;
    }
    uVar1 = func_0x0c684074(&fStack_10);
    iVar2 = (uVar1 & 1) * -2 + 1;
    in_lr = 0xc67fe4b;
    register0x00000054 = (BADSPACEBASE *)&fStack_10;
    param_1 = fStack_10;
  }
  else {
    iVar2 = 1;
    fStack_c = fRam0c67fe60;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(float *)((int)register0x00000054 + -8) = fVar4;
  fVar3 = ABS(param_1);
  fVar4 = param_1;
  if ((uint)fVar3 < 0x31800000) {
    if ((int)param_1 == 0) {
      if (iVar2 == -1 && fVar3 == 0.0) {
        fVar4 = (float)func_0x0c684870();
        return 1.0 / fVar4;
      }
      if (iVar2 == 1) {
        return param_1;
      }
      return -1.0 / param_1;
    }
  }
  else if ((uint)fRam0c682a14 <= (uint)fVar3) {
    if ((int)param_1 < 0) {
      fVar4 = -param_1;
      fStack_c = -fStack_c;
    }
    fVar4 = (fRam0c682a1c - fStack_c) + (fRam0c682a18 - fVar4);
    fStack_c = fRam0c682a20;
  }
  fVar5 = fVar4 * fVar4;
  fVar6 = fVar5 * fVar5;
  fVar6 = fStack_c +
          (fStack_c +
          (fRam0c682a4c +
           (fRam0c682a44 +
           (fRam0c682a3c + (fRam0c682a34 + (fRam0c682a28 + fVar6 * fRam0c682a24) * fVar6) * fVar6) *
           fVar6) * fVar6 +
          (fRam0c682a50 +
          (fRam0c682a48 +
          (fRam0c682a40 + (fRam0c682a38 + (fRam0c682a30 + fVar6 * fRam0c682a2c) * fVar6) * fVar6) *
          fVar6) * fVar6) * fVar5) * fVar4 * fVar5) * fVar5 + fVar4 * fVar5 * fRam0c682a54;
  fVar5 = fVar4 + fVar6;
  if ((uint)fRam0c682a14 <= (uint)fVar3) {
    return (float)(longlong)(int)(1 - ((int)param_1 >> 0x1e & 2U)) *
           ((float)(longlong)iVar2 +
           -(fVar4 - ((fVar5 * fVar5) / (fVar5 + (float)(longlong)iVar2) - fVar6)) * 2.0);
  }
  if (iVar2 == 1) {
    return fVar5;
  }
  fVar3 = (float)(uRam0c682a58 & (uint)(-1.0 / fVar5));
  return fVar3 + ((float)((uint)fVar5 & uRam0c682a58) * fVar3 + 1.0 +
                 (fVar6 - ((float)((uint)fVar5 & uRam0c682a58) - fVar4)) * fVar3) * (-1.0 / fVar5);
}

