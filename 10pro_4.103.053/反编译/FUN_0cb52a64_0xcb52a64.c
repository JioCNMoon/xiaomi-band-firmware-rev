// FUN_0cb52a64 @ 0xcb52a64  (thumb)

undefined4
FUN_0cb52a64(float param_1,float param_2,float param_3,float *param_4,int param_5,float *param_6,
            float *param_7,float *param_8)

{
  float *pfVar1;
  int iVar2;
  short sVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [12];
  float fStack_58;
  float fStack_54;
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (0 < param_5) {
    fVar8 = param_6[5];
    fStack_40 = param_6[6];
    fStack_3c = param_6[4];
    fVar5 = param_6[8];
    fStack_4c = *param_6;
    fVar4 = -(fVar8 * fVar8) + fStack_3c * fVar5;
    fVar7 = -(fStack_40 * fStack_40) + fVar5 * fStack_4c;
    fStack_48 = param_6[1];
    iVar2 = (uint)(fVar4 < fVar7) << 0x1f;
    fVar6 = -(fStack_48 * fStack_48) + fStack_3c * fStack_4c;
    if (-1 < iVar2) {
      fVar7 = fVar4;
    }
    pfVar1 = param_4;
    if (-1 < iVar2) {
      pfVar1 = (float *)0x0;
    }
    if (iVar2 < 0) {
      pfVar1 = (float *)0x1;
    }
    if (fVar6 != fVar7 && fVar6 < fVar7 == (NAN(fVar6) || NAN(fVar7))) {
      pfVar1 = (float *)0x2;
      fVar7 = fVar6;
    }
    if (0.0 < fVar7) {
      uStack_44 = 0;
      uStack_38 = 0;
      uStack_2c = 0;
      uStack_30 = 0;
      uStack_34 = 0;
      uStack_68 = 0;
      if (pfVar1 == (float *)0x0) {
        fStack_70 = -fStack_48;
        fStack_6c = -fStack_40;
        fStack_4c = fStack_3c;
        fStack_48 = fVar8;
        fStack_40 = fVar8;
        fStack_3c = fVar5;
        iVar2 = FUN_0cb52900(&fStack_4c,2,auStack_64);
        if (iVar2 != 0) {
          FUN_0cb529b0(&fStack_4c,2,auStack_64,&fStack_70,&fStack_58);
          *param_7 = 1.0;
          param_7[1] = fStack_58;
          fVar7 = fStack_54;
          goto LAB_0cb52b58;
        }
      }
      else {
        fStack_6c = -fVar8;
        if (pfVar1 == (float *)0x1) {
          fStack_70 = fStack_6c;
          fStack_6c = -fStack_48;
          fStack_3c = fStack_4c;
          fStack_4c = fVar5;
          fStack_48 = fStack_40;
          iVar2 = FUN_0cb52900(&fStack_4c,2,auStack_64);
          if (iVar2 != 0) {
            FUN_0cb529b0(&fStack_4c,2,auStack_64,&fStack_70,&fStack_58);
            *param_7 = fStack_54;
            param_7[1] = 1.0;
            fVar7 = fStack_58;
LAB_0cb52b58:
            fVar5 = *param_7;
            fVar4 = param_7[1] * param_7[1] + fVar5 * fVar5 + fVar7 * fVar7;
            param_7[2] = fVar7;
            fVar7 = (float)FUN_0ca9f204(fVar4);
            *param_7 = fVar5 / fVar7;
            fVar5 = param_7[1];
            fVar7 = (float)FUN_0ca9f204(fVar4);
            param_7[1] = fVar5 / fVar7;
            fVar5 = param_7[2];
            fVar7 = (float)FUN_0ca9f204(fVar4);
            fVar5 = fVar5 / fVar7;
            param_7[2] = fVar5;
            fVar6 = (param_4[1] - param_2) * param_7[1] + *param_7 * (*param_4 - param_1) +
                    fVar5 * (param_4[2] - param_3);
            sVar3 = 0;
            pfVar1 = param_4 + 3;
            fVar7 = fVar6;
            fVar4 = fVar6;
            while( true ) {
              sVar3 = sVar3 + 1;
              if (param_5 <= sVar3) break;
              fVar8 = (pfVar1[1] - param_2) * param_7[1] + *param_7 * (*pfVar1 - param_1) +
                      fVar5 * (pfVar1[2] - param_3);
              fVar4 = (float)FPMaxNum(fVar4,fVar8);
              fVar6 = (float)FPMinNum(fVar6,fVar8);
              fVar7 = fVar7 + fVar8;
              pfVar1 = pfVar1 + 3;
            }
            *param_8 = fVar4 - fVar6;
            param_7[3] = -fVar7 / (float)(longlong)param_5;
            return 1;
          }
        }
        else {
          fStack_70 = -fStack_40;
          fStack_40 = param_6[3];
          iVar2 = FUN_0cb52900(&fStack_4c,2,auStack_64);
          if (iVar2 != 0) {
            FUN_0cb529b0(&fStack_4c,2,auStack_64,&fStack_70,&fStack_58);
            fVar7 = 1.0;
            *param_7 = fStack_58;
            param_7[1] = fStack_54;
            goto LAB_0cb52b58;
          }
        }
      }
    }
  }
  return 0;
}


