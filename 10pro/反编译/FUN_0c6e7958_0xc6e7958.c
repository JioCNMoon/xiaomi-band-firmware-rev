// FUN_0c6e7958 @ 0xc6e7958  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6e7958(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                 float param_6,float param_7,float param_8,int param_9)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  char in_NG;
  bool in_ZR;
  char in_OV;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float in_s8;
  float in_s9;
  float in_s10;
  float in_s11;
  float in_s12;
  float in_s13;
  float in_s14;
  float in_s15;
  float fVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float unaff_s20;
  float fStack0000000c;
  float fStack00000010;
  float fStack00000014;
  
  if (in_ZR || in_NG != in_OV) {
    fVar8 = *(float *)(param_9 + 0x7c);
    bVar1 = fVar8 < 8.5 == NAN(fVar8);
    fStack00000010 =
         (float)((uint)(fVar8 != 8.5 && bVar1) * -0x4291ba6a +
                (uint)(fVar8 == 8.5 || !bVar1) * 0x3dda5cd2);
  }
  else {
    fStack00000010 = 0.11157836;
  }
  if (param_8 == 1.1021796 || param_8 < 1.1021796 != NAN(param_8)) {
    if (param_8 == 0.7919445 || param_8 < 0.7919445 != NAN(param_8)) {
      fVar8 = -1.4478981;
      if (param_8 == 0.75425273 || param_8 < 0.75425273 != NAN(param_8)) {
        fVar6 = -0.08211249;
        goto LAB_0c6e7630;
      }
    }
    else {
      fVar8 = *(float *)(param_9 + 0x9c);
      if (fVar8 == 8.829693 || fVar8 < 8.829693 != NAN(fVar8)) {
        fVar8 = -1.4397571;
      }
      else {
        bVar1 = in_s15 < 1.0360909 == NAN(in_s15);
        fVar8 = (float)((uint)(in_s15 != 1.0360909 && bVar1) * -0x406eedf8 +
                       (uint)(in_s15 == 1.0360909 || !bVar1) * -0x404749ef);
      }
    }
    if (in_s12 == 4.098927 || in_s12 < 4.098927 != NAN(in_s12)) {
      bVar3 = (byte)(((uint)(in_s15 < 1.0360909) << 0x1f) >> 0x18) |
              (byte)(((uint)(in_s15 == 1.0360909) << 0x1e) >> 0x18);
      iVar9 = -0x426b7d74;
      iVar5 = 0x3e39628a;
LAB_0c6e762c:
      bVar1 = !(bool)(bVar3 >> 6 & 1);
      bVar2 = (bool)(bVar3 >> 7) == NAN(in_s15);
      fVar6 = (float)((uint)(bVar1 && bVar2) * iVar5 + (uint)(!bVar1 || !bVar2) * iVar9);
    }
    else {
      fVar6 = -0.078411765;
    }
  }
  else if (in_s15 == param_1 || in_s15 < param_1 != (NAN(in_s15) || NAN(param_1))) {
    fVar8 = -1.4404233;
    fVar6 = -0.07333391;
  }
  else {
    if (in_s12 == _FUN_0c6e7424 || in_s12 < _FUN_0c6e7424 != (NAN(in_s12) || NAN(_FUN_0c6e7424))) {
      fVar8 = *(float *)(param_9 + 0x94);
      bVar1 = fVar8 < 0.47345328 == NAN(fVar8);
      fVar8 = (float)((uint)(fVar8 != 0.47345328 && bVar1) * -0x40713085 +
                     (uint)(fVar8 == 0.47345328 || !bVar1) * -0x4052ce0a);
      bVar3 = (byte)(((uint)(in_s15 < 1.7513585) << 0x1f) >> 0x18) |
              (byte)(((uint)(in_s15 == 1.7513585) << 0x1e) >> 0x18);
      iVar9 = 0x3d7bf06d;
      iVar5 = 0x3e453acf;
      goto LAB_0c6e762c;
    }
    fVar8 = -1.444236;
    fVar6 = -0.07794037;
  }
LAB_0c6e7630:
  fVar11 = *(float *)(param_9 + 4);
  if (fVar11 == 0.34479365 || fVar11 < 0.34479365 != NAN(fVar11)) {
    if (in_s12 == 3.668116 || in_s12 < 3.668116 != NAN(in_s12)) {
      if (in_s15 == 1.1420342 || in_s15 < 1.1420342 != NAN(in_s15)) {
        fVar11 = -0.06844736;
        goto LAB_0c6e7b90;
      }
      bVar1 = param_7 < 0.5556447 == NAN(param_7);
      fVar11 = (float)((uint)(param_7 != 0.5556447 && bVar1) * 0x3e27ec9d +
                      (uint)(param_7 == 0.5556447 || !bVar1) * 0x3daf016f);
    }
    else {
      fVar11 = -0.07474685;
    }
    goto LAB_0c6e767c;
  }
  if (in_s15 == 1.2102689 || in_s15 < 1.2102689 != NAN(in_s15)) {
    fVar11 = -0.080965996;
LAB_0c6e7b90:
    if (param_8 == 1.09184 || param_8 < 1.09184 != NAN(param_8)) {
LAB_0c6e7b9c:
      if (param_8 == 0.75425273 || param_8 < 0.75425273 != NAN(param_8)) {
        fVar10 = -0.07686987;
      }
      else {
        fVar10 = *(float *)(param_9 + 0x9c);
        if (fVar10 != 8.829693 && fVar10 < 8.829693 == NAN(fVar10)) {
          fVar10 = *(float *)(param_9 + 0x94);
          bVar1 = NAN(fVar10);
          bVar3 = (byte)(((uint)(fVar10 < 0.4147955) << 0x1f) >> 0x18) |
                  (byte)(((uint)(fVar10 == 0.4147955) << 0x1e) >> 0x18);
          iVar9 = 0x3e0bcc04;
          iVar5 = -0x426fb3c9;
          goto LAB_0c6e76bc;
        }
        fVar10 = -0.07005212;
      }
    }
    else {
LAB_0c6e7a74:
      fVar10 = -0.067751825;
    }
  }
  else {
    if (in_s12 == 3.068075 || in_s12 < 3.068075 != NAN(in_s12)) {
      if (in_s15 == 1.8854339 || in_s15 < 1.8854339 != NAN(in_s15)) {
        fVar11 = 0.04009264;
        goto LAB_0c6e767c;
      }
      fVar11 = 0.15693524;
      if (param_8 == 1.09184 || param_8 < 1.09184 != NAN(param_8)) goto LAB_0c6e7b9c;
    }
    else {
      fVar11 = -0.07940147;
LAB_0c6e767c:
      if (param_8 == 1.09184 || param_8 < 1.09184 != NAN(param_8)) goto LAB_0c6e7b9c;
      if (in_s15 == param_1 || in_s15 < param_1 != (NAN(in_s15) || NAN(param_1))) goto LAB_0c6e7a74;
      if (in_s12 != _FUN_0c6e7424 && in_s12 < _FUN_0c6e7424 == (NAN(in_s12) || NAN(_FUN_0c6e7424)))
      {
        fVar10 = -0.072983354;
        goto LAB_0c6e76c0;
      }
    }
    fVar10 = *(float *)(param_9 + 0x94);
    bVar1 = NAN(fVar10) || NAN(fRam0c6e7428);
    bVar3 = (byte)(((uint)(fVar10 < fRam0c6e7428) << 0x1f) >> 0x18) |
            (byte)(((uint)(fVar10 == fRam0c6e7428) << 0x1e) >> 0x18);
    iVar9 = 0x3e0c5131;
    iVar5 = -0x43e67882;
LAB_0c6e76bc:
    bVar2 = !(bool)(bVar3 >> 6 & 1);
    bVar1 = (bool)(bVar3 >> 7) == bVar1;
    fVar10 = (float)((uint)(bVar2 && bVar1) * iVar9 + (uint)(!bVar2 || !bVar1) * iVar5);
  }
LAB_0c6e76c0:
  fVar4 = *(float *)(param_9 + 0x34);
  if (fVar4 == 0.28072533 || fVar4 < 0.28072533 != NAN(fVar4)) {
    if (in_s15 != 1.1420342 && in_s15 < 1.1420342 == NAN(in_s15)) {
      if (in_s12 == 3.668116 || in_s12 < 3.668116 != NAN(in_s12)) {
        fVar4 = *(float *)(param_9 + 0x7c);
        bVar1 = fVar4 < 25.5 == NAN(fVar4);
        fVar4 = (float)((uint)(fVar4 != 25.5 && bVar1) * -0x427d9dbb +
                       (uint)(fVar4 == 25.5 || !bVar1) * 0x3df50b31);
      }
      else {
        fVar4 = -0.057474356;
      }
      goto LAB_0c6e7ab2;
    }
    fVar4 = -0.070770234;
LAB_0c6e7708:
    if (param_8 != 1.09184 && param_8 < 1.09184 == NAN(param_8)) goto LAB_0c6e7b80;
LAB_0c6e7714:
    if (param_8 == 0.7191918 || param_8 < 0.7191918 != NAN(param_8)) {
      fStack00000014 = -0.073956296;
      goto LAB_0c6e7af2;
    }
    fVar7 = *(float *)(param_9 + 0x9c);
    if (fVar7 == 8.829693 || fVar7 < 8.829693 != NAN(fVar7)) {
      fStack00000014 = -0.06331376;
      goto LAB_0c6e7af2;
    }
    bVar1 = NAN(in_s15);
    bVar3 = (byte)(((uint)(in_s15 < 0.87089086) << 0x1f) >> 0x18) |
            (byte)(((uint)(in_s15 == 0.87089086) << 0x1e) >> 0x18);
    iVar9 = 0x3deef1fa;
    iVar5 = -0x426f9d67;
  }
  else {
    if (fVar4 == 0.34447855 || fVar4 < 0.34447855 != NAN(fVar4)) {
      if (in_s12 == 2.798035 || in_s12 < 2.798035 != NAN(in_s12)) {
        if (in_s15 == 1.2102689 || in_s15 < 1.2102689 != NAN(in_s15)) {
          fVar4 = -0.068819836;
          goto LAB_0c6e7708;
        }
        fVar4 = 0.11170189;
      }
      else {
        fVar4 = -0.06910678;
      }
    }
    else {
      fVar4 = -0.07445426;
    }
LAB_0c6e7ab2:
    if (param_8 == 1.09184 || param_8 < 1.09184 != NAN(param_8)) goto LAB_0c6e7714;
    if (in_s15 == 1.6753426 || in_s15 < 1.6753426 != NAN(in_s15)) {
LAB_0c6e7b80:
      fStack00000014 = -0.046009198;
      goto LAB_0c6e7af2;
    }
    if (in_s12 != 5.5539656 && in_s12 < 5.5539656 == NAN(in_s12)) {
      fStack00000014 = -0.06332668;
      goto LAB_0c6e7af2;
    }
    bVar1 = NAN(param_7);
    bVar3 = (byte)(((uint)(param_7 < 0.35220256) << 0x1f) >> 0x18) |
            (byte)(((uint)(param_7 == 0.35220256) << 0x1e) >> 0x18);
    iVar5 = 0x3cfadc52;
    iVar9 = 0x3de7ab14;
  }
  bVar2 = !(bool)(bVar3 >> 6 & 1);
  bVar1 = (bool)(bVar3 >> 7) == bVar1;
  fStack00000014 = (float)((uint)(bVar2 && bVar1) * iVar9 + (uint)(!bVar2 || !bVar1) * iVar5);
LAB_0c6e7af2:
  fStack0000000c = param_2 + in_s14 + in_s11 + in_s8 + in_s10 + in_s9;
  fStack00000010 = param_6 + in_s13 + param_4 + unaff_s20 + param_3 + fStack00000010;
  fStack00000014 = fVar6 + fVar8 + fVar11 + fVar10 + fVar4 + fStack00000014;
  FUN_0c6e6fcc(&stack0x0000000c,3);
  start_btmsg_client();
  return;
}


