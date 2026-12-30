// FUN_0c6e753c @ 0xc6e753c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6e753c(float param_1,float param_2,float param_3,int param_4,float param_5,float param_6,
                 float param_7,float param_8,int param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  char in_NG;
  bool in_ZR;
  char in_OV;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float in_s8;
  float in_s9;
  float in_s10;
  float in_s11;
  float in_s12;
  float in_s14;
  float in_s15;
  float fVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fStack0000000c;
  float fStack00000010;
  float fStack00000014;
  
  fVar11 = *(float *)(param_9 + 0xec);
  bVar1 = fVar11 < 0.9578799 == NAN(fVar11);
  if (param_3 == param_5 || param_3 < param_5 != (NAN(param_3) || NAN(param_5))) {
    bVar2 = param_7 < 1.6748962 == NAN(param_7);
    fVar15 = (float)((uint)(param_7 != 1.6748962 && bVar2) * 0x3ddb99be +
                    (uint)(param_7 == 1.6748962 || !bVar2) * -0x4262de26);
  }
  else {
    fVar15 = 0.13719232;
  }
  fVar7 = *(float *)(param_9 + 0xc0);
  if (fVar7 == 0.72484446 || fVar7 < 0.72484446 != NAN(fVar7)) {
    fVar7 = *(float *)(param_9 + 0xd4);
    bVar2 = fVar7 < 2.5599933 == NAN(fVar7);
    fVar6 = (float)((uint)(fVar7 != 2.5599933 && bVar2) * 0x3de2ce04 +
                   (uint)(fVar7 == 2.5599933 || !bVar2) * -0x4263b039);
LAB_0c6e75b4:
    fVar7 = *(float *)(param_9 + 0x7c);
    bVar2 = fVar7 < 8.5 == NAN(fVar7);
    fStack00000010 =
         (float)((uint)(fVar7 != 8.5 && bVar2) * -0x4291ba6a +
                (uint)(fVar7 == 8.5 || !bVar2) * 0x3dda5cd2);
  }
  else {
    fVar6 = 0.12066863;
    if (fVar7 == 1.0899601 || fVar7 < 1.0899601 != NAN(fVar7)) goto LAB_0c6e75b4;
    fStack00000010 = 0.11157836;
  }
  if (param_8 == 1.1021796 || param_8 < 1.1021796 != NAN(param_8)) {
    if (param_8 == 0.7919445 || param_8 < 0.7919445 != NAN(param_8)) {
      fVar7 = -1.4478981;
      if (param_8 == 0.75425273 || param_8 < 0.75425273 != NAN(param_8)) {
        fVar9 = -0.08211249;
        goto LAB_0c6e7630;
      }
    }
    else {
      fVar7 = *(float *)(param_9 + 0x9c);
      if (fVar7 == 8.829693 || fVar7 < 8.829693 != NAN(fVar7)) {
        fVar7 = -1.4397571;
      }
      else {
        bVar2 = in_s15 < 1.0360909 == NAN(in_s15);
        fVar7 = (float)((uint)(in_s15 != 1.0360909 && bVar2) * -0x406eedf8 +
                       (uint)(in_s15 == 1.0360909 || !bVar2) * -0x404749ef);
      }
    }
    if (in_s12 == 4.098927 || in_s12 < 4.098927 != NAN(in_s12)) {
      bVar4 = (byte)(((uint)(in_s15 < 1.0360909) << 0x1f) >> 0x18) |
              (byte)(((uint)(in_s15 == 1.0360909) << 0x1e) >> 0x18);
      iVar12 = -0x426b7d74;
      iVar8 = 0x3e39628a;
LAB_0c6e762c:
      bVar2 = !(bool)(bVar4 >> 6 & 1);
      bVar3 = (bool)(bVar4 >> 7) == NAN(in_s15);
      fVar9 = (float)((uint)(bVar2 && bVar3) * iVar8 + (uint)(!bVar2 || !bVar3) * iVar12);
    }
    else {
      fVar9 = -0.078411765;
    }
  }
  else if (in_s15 == param_1 || in_s15 < param_1 != (NAN(in_s15) || NAN(param_1))) {
    fVar7 = -1.4404233;
    fVar9 = -0.07333391;
  }
  else {
    if (in_s12 == _FUN_0c6e7424 || in_s12 < _FUN_0c6e7424 != (NAN(in_s12) || NAN(_FUN_0c6e7424))) {
      fVar7 = *(float *)(param_9 + 0x94);
      bVar2 = fVar7 < 0.47345328 == NAN(fVar7);
      fVar7 = (float)((uint)(fVar7 != 0.47345328 && bVar2) * -0x40713085 +
                     (uint)(fVar7 == 0.47345328 || !bVar2) * -0x4052ce0a);
      bVar4 = (byte)(((uint)(in_s15 < 1.7513585) << 0x1f) >> 0x18) |
              (byte)(((uint)(in_s15 == 1.7513585) << 0x1e) >> 0x18);
      iVar12 = 0x3d7bf06d;
      iVar8 = 0x3e453acf;
      goto LAB_0c6e762c;
    }
    fVar7 = -1.444236;
    fVar9 = -0.07794037;
  }
LAB_0c6e7630:
  fVar14 = *(float *)(param_9 + 4);
  if (fVar14 == 0.34479365 || fVar14 < 0.34479365 != NAN(fVar14)) {
    if (in_s12 == 3.668116 || in_s12 < 3.668116 != NAN(in_s12)) {
      if (in_s15 == 1.1420342 || in_s15 < 1.1420342 != NAN(in_s15)) {
        fVar14 = -0.06844736;
        goto LAB_0c6e7b90;
      }
      bVar2 = param_7 < 0.5556447 == NAN(param_7);
      fVar14 = (float)((uint)(param_7 != 0.5556447 && bVar2) * 0x3e27ec9d +
                      (uint)(param_7 == 0.5556447 || !bVar2) * 0x3daf016f);
    }
    else {
      fVar14 = -0.07474685;
    }
    goto LAB_0c6e767c;
  }
  if (in_s15 == 1.2102689 || in_s15 < 1.2102689 != NAN(in_s15)) {
    fVar14 = -0.080965996;
LAB_0c6e7b90:
    if (param_8 == 1.09184 || param_8 < 1.09184 != NAN(param_8)) {
LAB_0c6e7b9c:
      if (param_8 == 0.75425273 || param_8 < 0.75425273 != NAN(param_8)) {
        fVar13 = -0.07686987;
      }
      else {
        fVar13 = *(float *)(param_9 + 0x9c);
        if (fVar13 != 8.829693 && fVar13 < 8.829693 == NAN(fVar13)) {
          fVar13 = *(float *)(param_9 + 0x94);
          bVar2 = NAN(fVar13);
          bVar4 = (byte)(((uint)(fVar13 < 0.4147955) << 0x1f) >> 0x18) |
                  (byte)(((uint)(fVar13 == 0.4147955) << 0x1e) >> 0x18);
          iVar12 = 0x3e0bcc04;
          iVar8 = -0x426fb3c9;
          goto LAB_0c6e76bc;
        }
        fVar13 = -0.07005212;
      }
    }
    else {
LAB_0c6e7a74:
      fVar13 = -0.067751825;
    }
  }
  else {
    if (in_s12 == 3.068075 || in_s12 < 3.068075 != NAN(in_s12)) {
      if (in_s15 == 1.8854339 || in_s15 < 1.8854339 != NAN(in_s15)) {
        fVar14 = 0.04009264;
        goto LAB_0c6e767c;
      }
      fVar14 = 0.15693524;
      if (param_8 == 1.09184 || param_8 < 1.09184 != NAN(param_8)) goto LAB_0c6e7b9c;
    }
    else {
      fVar14 = -0.07940147;
LAB_0c6e767c:
      if (param_8 == 1.09184 || param_8 < 1.09184 != NAN(param_8)) goto LAB_0c6e7b9c;
      if (in_s15 == param_1 || in_s15 < param_1 != (NAN(in_s15) || NAN(param_1))) goto LAB_0c6e7a74;
      if (in_s12 != _FUN_0c6e7424 && in_s12 < _FUN_0c6e7424 == (NAN(in_s12) || NAN(_FUN_0c6e7424)))
      {
        fVar13 = -0.072983354;
        goto LAB_0c6e76c0;
      }
    }
    fVar13 = *(float *)(param_9 + 0x94);
    bVar2 = NAN(fVar13) || NAN(fRam0c6e7428);
    bVar4 = (byte)(((uint)(fVar13 < fRam0c6e7428) << 0x1f) >> 0x18) |
            (byte)(((uint)(fVar13 == fRam0c6e7428) << 0x1e) >> 0x18);
    iVar12 = 0x3e0c5131;
    iVar8 = -0x43e67882;
LAB_0c6e76bc:
    bVar3 = !(bool)(bVar4 >> 6 & 1);
    bVar2 = (bool)(bVar4 >> 7) == bVar2;
    fVar13 = (float)((uint)(bVar3 && bVar2) * iVar12 + (uint)(!bVar3 || !bVar2) * iVar8);
  }
LAB_0c6e76c0:
  fVar5 = *(float *)(param_9 + 0x34);
  if (fVar5 == 0.28072533 || fVar5 < 0.28072533 != NAN(fVar5)) {
    if (in_s15 != 1.1420342 && in_s15 < 1.1420342 == NAN(in_s15)) {
      if (in_s12 == 3.668116 || in_s12 < 3.668116 != NAN(in_s12)) {
        fVar5 = *(float *)(param_9 + 0x7c);
        bVar2 = fVar5 < 25.5 == NAN(fVar5);
        fVar5 = (float)((uint)(fVar5 != 25.5 && bVar2) * -0x427d9dbb +
                       (uint)(fVar5 == 25.5 || !bVar2) * 0x3df50b31);
      }
      else {
        fVar5 = -0.057474356;
      }
      goto LAB_0c6e7ab2;
    }
    fVar5 = -0.070770234;
LAB_0c6e7708:
    if (param_8 != 1.09184 && param_8 < 1.09184 == NAN(param_8)) goto LAB_0c6e7b80;
LAB_0c6e7714:
    if (param_8 == 0.7191918 || param_8 < 0.7191918 != NAN(param_8)) {
      fStack00000014 = -0.073956296;
      goto LAB_0c6e7af2;
    }
    fVar10 = *(float *)(param_9 + 0x9c);
    if (fVar10 == 8.829693 || fVar10 < 8.829693 != NAN(fVar10)) {
      fStack00000014 = -0.06331376;
      goto LAB_0c6e7af2;
    }
    bVar2 = NAN(in_s15);
    bVar4 = (byte)(((uint)(in_s15 < 0.87089086) << 0x1f) >> 0x18) |
            (byte)(((uint)(in_s15 == 0.87089086) << 0x1e) >> 0x18);
    iVar12 = 0x3deef1fa;
    iVar8 = -0x426f9d67;
  }
  else {
    if (fVar5 == 0.34447855 || fVar5 < 0.34447855 != NAN(fVar5)) {
      if (in_s12 == 2.798035 || in_s12 < 2.798035 != NAN(in_s12)) {
        if (in_s15 == 1.2102689 || in_s15 < 1.2102689 != NAN(in_s15)) {
          fVar5 = -0.068819836;
          goto LAB_0c6e7708;
        }
        fVar5 = 0.11170189;
      }
      else {
        fVar5 = -0.06910678;
      }
    }
    else {
      fVar5 = -0.07445426;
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
    bVar2 = NAN(param_7);
    bVar4 = (byte)(((uint)(param_7 < 0.35220256) << 0x1f) >> 0x18) |
            (byte)(((uint)(param_7 == 0.35220256) << 0x1e) >> 0x18);
    iVar8 = 0x3cfadc52;
    iVar12 = 0x3de7ab14;
  }
  bVar3 = !(bool)(bVar4 >> 6 & 1);
  bVar2 = (bool)(bVar4 >> 7) == bVar2;
  fStack00000014 = (float)((uint)(bVar3 && bVar2) * iVar12 + (uint)(!bVar3 || !bVar2) * iVar8);
LAB_0c6e7af2:
  fStack0000000c = param_2 + in_s14 + in_s11 + in_s8 + in_s10 + in_s9;
  fStack00000010 =
       param_6 + (float)((uint)(!in_ZR && in_NG == in_OV) * 0x3e00ea63 +
                        (uint)(in_ZR || in_NG != in_OV) * param_4) +
       (float)((uint)(fVar11 != 0.9578799 && bVar1) * 0x3e2265eb +
              (uint)(fVar11 == 0.9578799 || !bVar1) * -0x42a425a3) + fVar15 + fVar6 + fStack00000010
  ;
  fStack00000014 = fVar9 + fVar7 + fVar14 + fVar13 + fVar5 + fStack00000014;
  FUN_0c6e6fcc(&stack0x0000000c,3);
  start_btmsg_client();
  return;
}


