// FUN_0cb0bb44 @ 0xcb0bb44  (thumb)

float FUN_0cb0bb44(int param_1)

{
  uint uVar1;
  byte bVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  byte bVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x8c);
  fVar9 = *(float *)(param_1 + 0xa8);
  if (uVar1 == 0) {
    if (fVar9 == 6.0 || fVar9 < 6.0 != NAN(fVar9)) goto LAB_0cb0bc7a;
LAB_0cb0bbf2:
    fVar8 = *(float *)(param_1 + 0xa4);
    fVar9 = fVar8;
  }
  else {
    uVar7 = 0;
    fVar8 = 0.0;
    bVar6 = 0;
    pfVar5 = (float *)(param_1 + 0x14);
    fVar10 = fVar8;
    do {
      uVar4 = 0;
      fVar11 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      fVar12 = 0.0;
      bVar2 = 0;
      pfVar3 = (float *)(param_1 + 0x14);
LAB_0cb0bba0:
      do {
        fVar13 = fVar11 - *pfVar3;
        if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) {
          if (fVar13 == -6.0 || fVar13 < -6.0 != NAN(fVar13)) {
            uVar4 = uVar4 + 1;
            pfVar3 = pfVar3 + 1;
            if (uVar4 == uVar1) break;
            goto LAB_0cb0bba0;
          }
LAB_0cb0bb8e:
          fVar12 = fVar12 + pfVar3[0xf];
          bVar2 = bVar2 + 1;
        }
        else if ((int)((uint)(fVar13 < 6.0) << 0x1f) < 0) goto LAB_0cb0bb8e;
        uVar4 = uVar4 + 1;
        pfVar3 = pfVar3 + 1;
      } while (uVar4 != uVar1);
      if (bVar6 < bVar2) {
        fVar10 = fVar12 / (float)bVar2;
        fVar8 = fVar11;
        bVar6 = bVar2;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != uVar1);
    if (fVar9 != 6.0 && fVar9 < 6.0 == NAN(fVar9)) goto LAB_0cb0bbf2;
    if (bVar6 < 5) {
LAB_0cb0bc7a:
      fVar9 = *(float *)(param_1 + 0xa4);
      fVar8 = 0.0;
    }
    else {
      if (fVar10 == 4.8 || fVar10 < 4.8 != NAN(fVar10)) goto LAB_0cb0bc7a;
      fVar9 = *(float *)(param_1 + 0xa4);
    }
  }
  if (*(char *)(param_1 + 0xb6) == '\0') {
    if ((fVar9 < 70.0 == NAN(fVar9)) && (fVar9 <= 110.0)) goto LAB_0cb0bc32;
  }
  else if ((int)((uint)(fVar9 < 80.0) << 0x1f) < 0) {
LAB_0cb0bc32:
    fVar9 = (float)FUN_0cb0a824(fVar8,param_1,*(undefined1 *)(param_1 + 0xb1));
    return (float)((uint)(0.0 < fVar9) * (int)fVar9 & 0xff);
  }
  return 0.0;
}


