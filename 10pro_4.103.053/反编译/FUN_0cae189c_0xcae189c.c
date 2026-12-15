// FUN_0cae189c @ 0xcae189c  (thumb)

undefined4 FUN_0cae189c(float param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  
  iVar1 = iRam2013ea58;
  if (iRam2013ea58 == 0) {
    FUN_0caed17c(2,0xffffffff,0x6dd);
    return 0xffffffff;
  }
  if ((int)((uint)(param_3 < 0.9) << 0x1f) < 0) {
    fVar6 = 1.5;
    fVar5 = 0.7;
    if (-1 < (int)((uint)(param_3 < 0.8) << 0x1f)) {
      fVar5 = 0.8;
    }
  }
  else {
    fVar6 = 2.0;
    fVar5 = 0.8;
  }
  fVar4 = param_2 * 3.6;
  if ((fVar4 == 30.0 || fVar4 < 30.0 != NAN(fVar4)) &&
     ((-1 < (int)((uint)(param_2 < 0.8) << 0x1f) ||
      (param_1 == 3.0 || param_1 < 3.0 != NAN(param_1))))) {
    iVar3 = *(int *)(*(int *)(iRam2013ea58 + 0x468) + 0x1c);
    if (iVar3 < 1) goto LAB_0cae1926;
    iVar3 = iVar3 + -1;
  }
  else {
    iVar3 = 10;
  }
  *(int *)(*(int *)(iRam2013ea58 + 0x468) + 0x1c) = iVar3;
LAB_0cae1926:
  iVar3 = *(int *)(iVar1 + 0x468);
  if (((*(int *)(iVar3 + 8) < 0x15) || (param_1 == 2.0 || param_1 < 2.0 != NAN(param_1))) ||
     (*(int *)(iVar3 + 0x1c) != 0)) {
    *(float *)(iVar3 + 0x30) = param_2;
    *(undefined4 *)(*(int *)(iVar1 + 0x468) + 0x48) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0x468) + 0x34) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0x468) + 0x18) = 0;
  }
  else {
    if (param_2 != 1e-06 && param_2 < 1e-06 == NAN(param_2)) {
      if ((int)((uint)(*(float *)(iVar3 + 0x30) < 1e-06) << 0x1f) < 0) {
        *(float *)(iVar3 + 0x30) = param_2;
      }
      iVar3 = *(int *)(iVar1 + 0x468);
      fVar4 = param_2 - *(float *)(iVar3 + 0x30);
      if (fVar4 == 1e-06 || fVar4 < 1e-06 != NAN(fVar4)) {
        if ((int)((uint)(fVar4 < -1e-06) << 0x1f) < 0) {
          if (0 < *(int *)(iVar3 + 0x18)) {
            *(undefined4 *)(iVar3 + 0x48) = 0;
            *(undefined4 *)(*(int *)(iVar1 + 0x468) + 0x34) = 0;
            *(undefined4 *)(*(int *)(iVar1 + 0x468) + 0x18) = 0;
          }
          *(int *)(*(int *)(iVar1 + 0x468) + 0x18) = *(int *)(*(int *)(iVar1 + 0x468) + 0x18) + -1;
          iVar3 = *(int *)(iVar1 + 0x468);
          if (*(int *)(iVar3 + 0x18) == -1) {
            *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar3 + 0x58);
            *(undefined4 *)(*(int *)(iVar1 + 0x468) + 0x4c) =
                 *(undefined4 *)(*(int *)(iVar1 + 0x468) + 0x30);
          }
        }
      }
      else {
        if (*(int *)(iVar3 + 0x18) < 0) {
          *(undefined4 *)(iVar3 + 0x48) = 0;
          *(undefined4 *)(*(int *)(iVar1 + 0x468) + 0x34) = 0;
          *(undefined4 *)(*(int *)(iVar1 + 0x468) + 0x18) = 0;
        }
        *(int *)(*(int *)(iVar1 + 0x468) + 0x18) = *(int *)(*(int *)(iVar1 + 0x468) + 0x18) + 1;
        iVar3 = *(int *)(iVar1 + 0x468);
        if (*(int *)(iVar3 + 0x18) == 1) {
          *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar3 + 0x58);
          *(undefined4 *)(*(int *)(iVar1 + 0x468) + 0x50) =
               *(undefined4 *)(*(int *)(iVar1 + 0x468) + 0x30);
        }
      }
      *(float *)(*(int *)(iVar1 + 0x468) + 0x34) =
           *(float *)(*(int *)(iVar1 + 0x468) + 0x34) + fVar4;
      *(float *)(*(int *)(iVar1 + 0x468) + 0x30) = param_2;
    }
    iVar3 = *(int *)(iVar1 + 0x468);
    *(float *)(iVar3 + 0x48) = *(float *)(iVar3 + 0x48) + (param_1 - *(float *)(iVar3 + 0x24));
  }
  iVar3 = *(int *)(iVar1 + 0x468);
  fVar4 = *(float *)(iVar3 + 0x34);
  if (fVar4 == fVar6 || fVar4 < fVar6 != (NAN(fVar4) || NAN(fVar6))) {
    if (-1 < (int)((uint)(fVar4 < -fVar6) << 0x1f)) {
      return 0;
    }
  }
  else {
    fVar6 = *(float *)(iVar3 + 0x48);
    if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
      return 0;
    }
  }
  iVar2 = *(int *)(iVar3 + 0x18);
  if (0x18 < iVar2 * iVar2) {
    if (iVar2 < 1) {
      *(float *)(iVar3 + 0x50) = param_2;
      iVar3 = *(int *)(iVar1 + 0x468);
      fVar6 = *(float *)(iVar3 + 0x50);
      fVar7 = *(float *)(iVar3 + 0x4c);
      fVar4 = *(float *)(iVar3 + 0x54) - fVar6;
    }
    else {
      *(float *)(iVar3 + 0x4c) = param_2;
      iVar3 = *(int *)(iVar1 + 0x468);
      fVar7 = *(float *)(iVar3 + 0x4c);
      fVar6 = *(float *)(iVar3 + 0x50);
      fVar4 = fVar7 - *(float *)(iVar3 + 0x54);
    }
    fVar4 = fVar4 / (fVar7 - fVar6);
    if ((fVar4 != fVar5 && fVar4 < fVar5 == (NAN(fVar4) || NAN(fVar5))) &&
       ((int)((uint)(param_3 < 0.4) << 0x1f) < 0)) {
      **(undefined1 **)(iVar1 + 0x468) = 0;
      iVar1 = iRam2013ea58;
      *(undefined4 *)(*(int *)(iRam2013ea58 + 0x468) + 8) = 0;
      *(undefined4 *)(*(int *)(iVar1 + 0x468) + 0x14) = 0;
      uVar8 = FUN_0ca9d35c(param_2);
      **(undefined8 **)(iVar1 + 0x46c) = uVar8;
      *(float *)(*(int *)(iVar1 + 0x468) + 0x44) =
           param_2 - *(float *)(*(int *)(iVar1 + 0x468) + 0x28);
    }
  }
  iVar1 = iRam2013ea58;
  *(undefined4 *)(*(int *)(iRam2013ea58 + 0x468) + 0x48) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x468) + 0x34) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x468) + 0x18) = 0;
  return 0;
}


