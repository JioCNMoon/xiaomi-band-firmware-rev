// FUN_0c6e7a48 @ 0xc6e7a48  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6e7a48(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,int param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  undefined4 in_fpscr;
  int iVar6;
  float fVar7;
  float fVar8;
  float in_s8;
  float in_s9;
  float in_s10;
  float in_s11;
  float in_s12;
  float in_s13;
  float in_s14;
  float in_s15;
  float fVar9;
  int iVar10;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float fStack0000000c;
  float fStack00000010;
  float fStack00000014;
  
  bVar5 = (byte)((uint)in_fpscr >> 0x18);
  bVar3 = !(bool)(bVar5 >> 6 & 1);
  bVar4 = bVar5 >> 7 == (bVar5 >> 4 & 1);
  fVar8 = (float)((ulonglong)unaff_d10 >> 0x20);
  if (param_8 == fVar8 || param_8 < fVar8 != (NAN(param_8) || NAN(fVar8))) {
    if (param_8 == 0.75425273 || param_8 < 0.75425273 != NAN(param_8)) {
      fVar9 = -0.07686987;
    }
    else {
      fVar9 = *(float *)(param_9 + 0x9c);
      if (fVar9 != 8.829693 && fVar9 < 8.829693 == NAN(fVar9)) {
        fVar9 = *(float *)(param_9 + 0x94);
        bVar1 = NAN(fVar9);
        bVar5 = (byte)(((uint)(fVar9 < 0.4147955) << 0x1f) >> 0x18) |
                (byte)(((uint)(fVar9 == 0.4147955) << 0x1e) >> 0x18);
        iVar10 = 0x3e0bcc04;
        iVar6 = -0x426fb3c9;
        goto LAB_0c6e76bc;
      }
      fVar9 = -0.07005212;
    }
  }
  else if (in_s15 == param_1 || in_s15 < param_1 != (NAN(in_s15) || NAN(param_1))) {
    fVar9 = -0.067751825;
  }
  else if (in_s12 == _FUN_0c6e7424 || in_s12 < _FUN_0c6e7424 != (NAN(in_s12) || NAN(_FUN_0c6e7424)))
  {
    fVar9 = *(float *)(param_9 + 0x94);
    bVar1 = NAN(fVar9) || NAN(fRam0c6e7428);
    bVar5 = (byte)(((uint)(fVar9 < fRam0c6e7428) << 0x1f) >> 0x18) |
            (byte)(((uint)(fVar9 == fRam0c6e7428) << 0x1e) >> 0x18);
    iVar10 = 0x3e0c5131;
    iVar6 = -0x43e67882;
LAB_0c6e76bc:
    bVar2 = !(bool)(bVar5 >> 6 & 1);
    bVar1 = (bool)(bVar5 >> 7) == bVar1;
    fVar9 = (float)((uint)(bVar2 && bVar1) * iVar10 + (uint)(!bVar2 || !bVar1) * iVar6);
  }
  else {
    fVar9 = -0.072983354;
  }
  fVar7 = *(float *)(param_9 + 0x34);
  if (fVar7 == 0.28072533 || fVar7 < 0.28072533 != NAN(fVar7)) {
    if (in_s15 != 1.1420342 && in_s15 < 1.1420342 == NAN(in_s15)) {
      if (in_s12 == 3.668116 || in_s12 < 3.668116 != NAN(in_s12)) {
        fVar7 = *(float *)(param_9 + 0x7c);
        bVar1 = fVar7 < 25.5 == NAN(fVar7);
        fVar7 = (float)((uint)(fVar7 != 25.5 && bVar1) * -0x427d9dbb +
                       (uint)(fVar7 == 25.5 || !bVar1) * 0x3df50b31);
      }
      else {
        fVar7 = -0.057474356;
      }
      goto LAB_0c6e7ab2;
    }
    fVar7 = -0.070770234;
LAB_0c6e7708:
    if (param_8 != fVar8 && param_8 < fVar8 == (NAN(param_8) || NAN(fVar8))) {
LAB_0c6e7b80:
      fStack00000014 = -0.046009198;
      goto LAB_0c6e7af2;
    }
LAB_0c6e7714:
    if (param_8 == 0.7191918 || param_8 < 0.7191918 != NAN(param_8)) {
      fStack00000014 = -0.073956296;
      goto LAB_0c6e7af2;
    }
    fVar8 = *(float *)(param_9 + 0x9c);
    if (fVar8 == 8.829693 || fVar8 < 8.829693 != NAN(fVar8)) {
      fStack00000014 = -0.06331376;
      goto LAB_0c6e7af2;
    }
    bVar1 = NAN(in_s15);
    bVar5 = (byte)(((uint)(in_s15 < 0.87089086) << 0x1f) >> 0x18) |
            (byte)(((uint)(in_s15 == 0.87089086) << 0x1e) >> 0x18);
    iVar10 = 0x3deef1fa;
    iVar6 = -0x426f9d67;
  }
  else {
    if (fVar7 == 0.34447855 || fVar7 < 0.34447855 != NAN(fVar7)) {
      if (in_s12 == 2.798035 || in_s12 < 2.798035 != NAN(in_s12)) {
        if (in_s15 == 1.2102689 || in_s15 < 1.2102689 != NAN(in_s15)) {
          fVar7 = -0.068819836;
          goto LAB_0c6e7708;
        }
        fVar7 = 0.11170189;
      }
      else {
        fVar7 = -0.06910678;
      }
    }
    else {
      fVar7 = -0.07445426;
    }
LAB_0c6e7ab2:
    if (param_8 == fVar8 || param_8 < fVar8 != (NAN(param_8) || NAN(fVar8))) goto LAB_0c6e7714;
    if (in_s15 == 1.6753426 || in_s15 < 1.6753426 != NAN(in_s15)) goto LAB_0c6e7b80;
    if (in_s12 != 5.5539656 && in_s12 < 5.5539656 == NAN(in_s12)) {
      fStack00000014 = -0.06332668;
      goto LAB_0c6e7af2;
    }
    bVar1 = NAN(param_7);
    bVar5 = (byte)(((uint)(param_7 < 0.35220256) << 0x1f) >> 0x18) |
            (byte)(((uint)(param_7 == 0.35220256) << 0x1e) >> 0x18);
    iVar6 = 0x3cfadc52;
    iVar10 = 0x3de7ab14;
  }
  bVar2 = !(bool)(bVar5 >> 6 & 1);
  bVar1 = (bool)(bVar5 >> 7) == bVar1;
  fStack00000014 = (float)((uint)(bVar2 && bVar1) * iVar10 + (uint)(!bVar2 || !bVar1) * iVar6);
LAB_0c6e7af2:
  fStack0000000c = param_2 + in_s14 + in_s11 + in_s8 + in_s10 + in_s9;
  fStack00000010 =
       param_6 + in_s13 + param_4 + (float)unaff_d10 + param_3 +
       (float)((ulonglong)unaff_d9 >> 0x20);
  fStack00000014 =
       param_5 + (float)unaff_d9 +
       (float)((uint)(bVar3 && bVar4) * (int)((ulonglong)unaff_d8 >> 0x20) +
              (uint)(!bVar3 || !bVar4) * 0x3daf016f) + fVar9 + fVar7 + fStack00000014;
  FUN_0c6e6fcc(&stack0x0000000c,3);
  start_btmsg_client();
  return;
}


