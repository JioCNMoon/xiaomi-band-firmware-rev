// FUN_0c0cefd8 @ 0xc0cefd8  (thumb)

undefined4
FUN_0c0cefd8(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5)

{
  float *pfVar1;
  bool bVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (pcRam200ec280 == (char *)0x0) {
    connected(2,0xffffffff,0xa21);
    return 0xffffffff;
  }
  if (pcRam200ec280[0x241] != '\0') {
    uRam200ec228 = CONCAT44(param_2,param_1);
    fRam200ec218 = 0.0;
    fRam200ec21c = param_3;
    fRam200ec220 = param_3;
  }
  FUN_0c67db3c(param_1,param_2,(undefined4)uRam200ec228,uRam200ec228._4_4_);
  fVar6 = (float)FUN_0c67e49c();
  fVar9 = fRam200ec21c;
  if ((int)((uint)(fVar6 < 1.0) << 0x1f) < 0) {
    fVar6 = 1.0;
  }
  else if (fVar6 != 500.0 && fVar6 < 500.0 == NAN(fVar6)) {
    uRam200ec228 = CONCAT44(param_2,param_1);
    fRam200ec218 = 0.0;
    fRam200ec21c = param_3;
    fRam200ec220 = param_3;
    goto LAB_0c0cf07c;
  }
  bVar2 = param_3 < fRam200ec21c == (NAN(param_3) || NAN(fRam200ec21c));
  fVar12 = (float)((uint)bVar2 * 0x3f800000 + (uint)!bVar2 * -0x40800000);
  fVar11 = (float)FUN_0c36f174(param_3 - fRam200ec220);
  fVar10 = fVar6 * 10.0;
  if (fVar11 == fVar10 || fVar11 < fVar10 != (NAN(fVar11) || NAN(fVar10))) {
    fVar11 = (param_3 - fVar9) / fVar6;
    fVar9 = fVar11 * fVar12;
    if (fVar9 != 3.0 && fVar9 < 3.0 == NAN(fVar9)) {
      fVar11 = fVar12 * 3.0;
    }
    fVar9 = 1.0;
    if (fVar11 < fRam200ec218) {
      fVar9 = -1.0;
    }
    fVar11 = (fVar11 - fRam200ec218) / fVar6;
    fVar10 = fVar11 * fVar9;
    bVar2 = fVar10 < 1.0 == NAN(fVar10);
    fVar11 = (float)((uint)(fVar10 != 1.0 && bVar2) * (int)fVar9 +
                    (uint)(fVar10 == 1.0 || !bVar2) * (int)fVar11);
    fVar9 = fVar6 * fRam200ec218;
    fRam200ec218 = fRam200ec218 + fVar6 * fVar11;
    fRam200ec21c = fVar11 * 0.5 * fVar6 * fVar6 + fVar9 + fRam200ec21c;
    uRam200ec228 = CONCAT44(param_2,param_1);
    fRam200ec220 = param_3;
  }
LAB_0c0cf07c:
  pcVar5 = pcRam200ec280;
  pcVar3 = pcRam200ec280 + 1;
  *(float *)(pcRam200ec280 + 0x10) = *(float *)(pcRam200ec280 + 0x10) + fRam200ec21c;
  pcVar5[1] = *pcVar3 + '\x01';
  pcVar3 = pcRam200ec280;
  if ((int)((uint)(param_4 < 1.0) << 0x1f) < 0) {
    fVar9 = 0.15;
  }
  else {
    bVar2 = param_4 < 2.0 == NAN(param_4);
    fVar9 = (float)((uint)(param_4 != 2.0 && bVar2) * 0x3d4ccccd +
                   (uint)(param_4 == 2.0 || !bVar2) * 0x3dcccccd);
  }
  if (pcRam200ec280[0x241] != '\0') {
    *(float *)(pcRam200ec280 + 0x14) = param_3;
  }
  if (pcVar3[2] != '\0') {
    if (pcVar3[1] != 0) {
      fVar6 = *(float *)(pcVar3 + 0x10) / (float)(byte)pcVar3[1];
      *(float *)(pcVar3 + 0x10) = fVar6;
      if (param_5 == 0.0 || param_5 < 0.0 != NAN(param_5)) {
        fVar11 = 230.0;
      }
      else {
        fVar11 = 230.0;
        if (1 < (byte)pcVar3[0x72] - 4) {
          fVar11 = 160.0;
        }
      }
      if (((((fVar6 != -10.0 && fVar6 < -10.0 == NAN(fVar6)) &&
            ((int)((uint)(fVar6 < fVar11 + param_5) << 0x1f) < 0)) &&
           (param_5 = param_5 - fVar11,
           fVar6 != param_5 && fVar6 < param_5 == (NAN(fVar6) || NAN(param_5)))) &&
          ((*pcVar3 != '\0' && (*(int *)(pcVar3 + 8) == 0)))) &&
         ((*(uint *)(pcVar3 + 0x48) < 0xc4 || (pcVar3[0x4d] != '\0')))) {
        *(float *)(pcVar3 + 0x20) =
             *(float *)(pcVar3 + 0x20) +
             fVar9 * (fVar6 - (*(float *)(pcVar3 + 0x20) + *(float *)(pcVar3 + 0xc)));
        fVar9 = (float)FUN_0c36f174(*(undefined4 *)(pcVar3 + 0x1c));
        if (fVar9 == 1e-05 || fVar9 < 1e-05 != NAN(fVar9)) {
          fVar9 = 1.2;
          if (-1 < (int)((uint)(fVar6 < 500.0) << 0x1f)) {
            fVar9 = 1.5;
          }
        }
        else {
          fVar9 = 1.0;
        }
        fVar6 = (float)FUN_0c36f174(*(float *)(pcRam200ec280 + 0x20) -
                                    *(float *)(pcRam200ec280 + 0x28));
        pcVar3 = pcRam200ec280;
        if ((int)((uint)(fVar6 < 1.0) << 0x1f) < 0) {
          fVar6 = *(float *)(pcRam200ec280 + 0x20);
          iVar8 = *(int *)(pcRam200ec280 + 4) + 1;
          *(int *)(pcRam200ec280 + 4) = iVar8;
          if (iVar8 == 1) {
            *(float *)(pcVar3 + 0x24) = fVar6;
          }
          else if (9 < iVar8) {
            pcVar3[4] = '\0';
            pcVar3[5] = '\0';
            pcVar3[6] = '\0';
            pcVar3[7] = '\0';
            fVar6 = (float)FUN_0c36f174(fVar6 - *(float *)(pcVar3 + 0x24));
            if (((int)((uint)(fVar6 < 1.5) << 0x1f) < 0) &&
               (((int)((uint)(param_4 < fVar9) << 0x1f) < 0 ||
                (fVar9 = (float)FUN_0c36f174(param_4 - 1.0),
                (int)((uint)(fVar9 < 1e-05) << 0x1f) < 0)))) {
              pcVar3 = pcRam200ec280;
              cVar7 = '\x01';
              cVar4 = pcRam200ec280[0x4d];
              pcVar3[8] = '\x01';
              pcVar3[9] = '\0';
              pcVar3[10] = '\0';
              pcVar3[0xb] = '\0';
              if (cVar4 != '\0') {
                cVar7 = '\x02';
              }
              pcVar3[0x4d] = cVar7;
            }
          }
        }
        else {
          pcVar3[4] = '\0';
          pcVar3[5] = '\0';
          pcVar3[6] = '\0';
          pcVar3[7] = '\0';
        }
        *(undefined4 *)(pcRam200ec280 + 0x28) = *(undefined4 *)(pcRam200ec280 + 0x20);
      }
      pcVar3 = pcRam200ec280;
      pfVar1 = (float *)(pcRam200ec280 + 0x10);
      fVar9 = *(float *)(pcRam200ec280 + 0x14);
      *(float *)(pcRam200ec280 + 0x14) = *pfVar1;
      *(float *)(pcVar3 + 0x18) = *pfVar1 - fVar9;
    }
    pcVar3 = pcRam200ec280;
    pcVar3[0x10] = '\0';
    pcVar3[0x11] = '\0';
    pcVar3[0x12] = '\0';
    pcVar3[0x13] = '\0';
    pcVar3[1] = '\0';
    pcRam200ec280[2] = '\0';
  }
  return 0;
}


