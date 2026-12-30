// FUN_0c4b2a74 @ 0xc4b2a74  (thumb)

int FUN_0c4b2a74(float *param_1)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  short sVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float afStack_58 [4];
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar2 = afStack_58;
  if (param_1 == (float *)0x0) {
    iVar1 = 1;
  }
  else {
    afStack_58[1] = *param_1;
    afStack_58[2] = param_1[1];
    afStack_58[3] = param_1[2];
    fStack_48 = param_1[3];
    fStack_3c = afStack_58[1] * afStack_58[2];
    fStack_44 = param_1[4];
    fStack_40 = param_1[5];
    fStack_38 = afStack_58[1] * afStack_58[3];
    fStack_34 = afStack_58[1] * fStack_48;
    fStack_2c = afStack_58[1] * fStack_40;
    fStack_28 = afStack_58[2] * afStack_58[3];
    fStack_24 = afStack_58[2] * fStack_48;
    fStack_1c = afStack_58[2] * fStack_40;
    fStack_18 = afStack_58[3] * fStack_48;
    fStack_10 = afStack_58[3] * fStack_40;
    fStack_4 = fStack_44 * fStack_40;
    afStack_58[0] = 1.0;
    fStack_30 = afStack_58[1] * fStack_44;
    fStack_20 = afStack_58[2] * fStack_44;
    fStack_14 = afStack_58[3] * fStack_44;
    fStack_c = fStack_48 * fStack_44;
    fStack_8 = fStack_48 * fStack_40;
    sVar4 = 0x16;
    fVar7 = 0.0;
    pfVar3 = (float *)0x2c7adbdc;
    do {
      fVar5 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      fVar6 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      sVar4 = sVar4 + -1;
      fVar7 = fVar7 + fVar5 * fVar6;
    } while (sVar4 != 0);
    iVar1 = (int)(short)(int)fVar7;
  }
  return iVar1;
}


