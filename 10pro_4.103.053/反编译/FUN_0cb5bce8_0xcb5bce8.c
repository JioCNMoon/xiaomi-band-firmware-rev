// FUN_0cb5bce8 @ 0xcb5bce8  (thumb)

float FUN_0cb5bce8(float param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float extraout_s0;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar2 = iRam2014cde8;
  iVar5 = *(int *)(param_2 + 0x5c);
  iVar3 = iRam2014cde8 + 1;
  iRam2014cde8 = iVar3;
  iRam2014cdec = iVar5;
  *(undefined4 *)(param_2 + 0x5c) = param_3;
  iRam200f130c = param_2;
  *(undefined4 *)(param_2 + 5000) = 0x487ee6eb;
  FUN_0cb5b7e8(0x200f130c);
  iVar1 = iRam200f130c;
  if (iVar3 < 2) {
    fVar9 = *(float *)(iRam200f130c + 0x68);
LAB_0cb5bec8:
    if (param_1 == fVar9 || param_1 < fVar9 != (NAN(param_1) || NAN(fVar9))) {
      fVar8 = 0.0;
    }
    else {
      fVar8 = param_1 - fVar9;
    }
  }
  else {
    fRam200f1308 = param_1 - fRam200f1308;
    fVar9 = *(float *)(iRam200f130c + 0x68);
    fVar8 = fVar9 - fRam200f1300;
    if (fRam200f1308 < 0.0 != NAN(fRam200f1308)) {
      fRam200f1308 = -fRam200f1308;
    }
    if (fVar8 < 0.0 != NAN(fVar8)) {
      fVar8 = -fVar8;
    }
    if ((*(int *)(iRam200f130c + 0x5c) < 0x1f5) && (iVar5 < 0x1f5)) {
      if ((*(int *)(iRam200f130c + 0x5c) < iVar5) &&
         (*(int *)(iRam200f130c + 0x60) + 0x5dc < *(int *)(iRam200f130c + 100))) {
        fVar6 = 0.2;
        fVar7 = 0.8;
        goto LAB_0cb5bd72;
      }
    }
    else {
      fVar6 = 0.28;
      fVar7 = 0.72;
LAB_0cb5bd72:
      fVar9 = fRam200f1300 * fVar6 + fVar9 * fVar7;
    }
    if ((((-1 < (int)((uint)(fRam200f1308 < fVar8) << 0x1f)) ||
         (fVar8 == 3.0 || fVar8 < 3.0 != NAN(fVar8))) ||
        (param_1 == 3.0 || param_1 < 3.0 != NAN(param_1))) ||
       (fVar8 = fRam200f1304, -1 < (int)((uint)(param_1 < 3000.0) << 0x1f))) goto LAB_0cb5bec8;
  }
  iVar4 = *(int *)(iRam200f130c + 0x5c);
  fVar9 = ((float)*(uint *)(iRam200f130c + 0x30) * fVar8) / 1000.0;
  if ((iVar4 + 300 < iVar5) && (1 < iVar3)) {
    fVar9 = fRam200f1304;
  }
  *(undefined4 *)(iRam200f130c + 100) = *(undefined4 *)(iRam200f130c + 0x60);
  fRam200f1300 = *(float *)(iVar1 + 0x68);
  fRam200f1304 = fVar9;
  fRam200f1308 = param_1;
  if (iVar3 == 1) {
    iRam2014cde4 = FUN_0cb5bc8c(iVar4);
    fVar9 = extraout_s0;
  }
  if (((fVar9 < 100.0 != NAN(fVar9)) && (iRam2014cde4 < 100)) && (iVar4 != 0)) {
    fVar8 = fVar9 - (float)(longlong)iRam2014cde4;
    if (fVar8 < 0.0 != NAN(fVar8)) {
      fVar8 = -fVar8;
    }
    if (fVar8 < 25.0 != NAN(fVar8)) goto LAB_0cb5be44;
  }
  iRam2014cde0 = 1;
LAB_0cb5be44:
  if ((iVar3 < 0x51) && (iVar4 < 0x57)) {
    fVar8 = fVar9 - (float)(longlong)iRam2014cde4;
    if (fVar8 < 0.0 != NAN(fVar8)) {
      fVar8 = -fVar8;
    }
    if (((int)((uint)(fVar8 < 25.0) << 0x1f) < 0) && (iRam2014cde0 == 0)) {
      if (iVar3 < 0x14) {
        fVar9 = (float)(longlong)(iRam2014cde4 / 10 + iRam2014cde4) + 0.1;
      }
      else {
        fVar9 = ((float)(longlong)(0x50 - iVar3) / 60.0) * (float)(longlong)iRam2014cde4 +
                ((float)(longlong)(iVar2 + -0x13) / 60.0) * fVar9;
      }
    }
  }
  return fVar9;
}


