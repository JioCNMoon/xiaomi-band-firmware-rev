// FUN_0c35af5c @ 0xc35af5c  (thumb)

void FUN_0c35af5c(void)

{
  int iVar1;
  float *pfVar2;
  float *unaff_r4;
  float *unaff_r5;
  float *unaff_r6;
  int *unaff_r7;
  float *unaff_r8;
  float *unaff_r9;
  char in_ZR;
  float fVar3;
  float unaff_s16;
  float fVar4;
  undefined8 unaff_d9;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  undefined8 unaff_d10;
  float fVar8;
  
  do {
    fVar5 = (float)((ulonglong)unaff_d9 >> 0x20);
    fVar7 = (float)unaff_d9;
    if (in_ZR != '\0') goto LAB_0c35b182;
    fVar8 = (float)((ulonglong)unaff_d10 >> 0x20);
    fVar4 = (unaff_s16 / fVar8 + fVar8) * fVar7;
    uVar6 = (undefined4)unaff_d10;
    fVar8 = fVar4 - fVar8;
    if (fVar8 < 0.0 != NAN(fVar8)) {
      fVar8 = fVar5 - fVar8;
    }
    unaff_d10 = CONCAT44(fVar8,uVar6);
    FUN_0c67ddfc(fVar8);
    iVar1 = FUN_0c67e3cc();
    if (iVar1 != 0) {
      fVar8 = (unaff_s16 / fVar4 + fVar4) * fVar7;
      unaff_d10 = CONCAT44(fVar8,uVar6);
      fVar4 = fVar8 - fVar4;
      if (fVar4 < 0.0 != NAN(fVar4)) {
        fVar4 = fVar5 - fVar4;
      }
      FUN_0c67ddfc(fVar4);
      iVar1 = FUN_0c67e3cc();
      if (iVar1 == 0) goto LAB_0c35b182;
      fVar4 = (unaff_s16 / fVar8 + fVar8) * fVar7;
      fVar8 = fVar4 - fVar8;
      if (fVar8 < 0.0 != NAN(fVar8)) {
        fVar8 = fVar5 - fVar8;
      }
      unaff_d10 = CONCAT44(fVar8,uVar6);
      FUN_0c67ddfc(fVar8);
      iVar1 = FUN_0c67e3cc();
      if (iVar1 != 0) {
        fVar8 = (unaff_s16 / fVar4 + fVar4) * fVar7;
        unaff_d10 = CONCAT44(fVar8,uVar6);
        fVar4 = fVar8 - fVar4;
        if (fVar4 < 0.0 != NAN(fVar4)) {
          fVar4 = fVar5 - fVar4;
        }
        FUN_0c67ddfc(fVar4);
        iVar1 = FUN_0c67e3cc();
        if (iVar1 == 0) goto LAB_0c35b182;
        fVar4 = (unaff_s16 / fVar8 + fVar8) * fVar7;
        fVar8 = fVar4 - fVar8;
        if (fVar8 < 0.0 != NAN(fVar8)) {
          fVar8 = fVar5 - fVar8;
        }
        unaff_d10 = CONCAT44(fVar8,uVar6);
        FUN_0c67ddfc(fVar8);
        iVar1 = FUN_0c67e3cc();
        if (iVar1 != 0) {
          fVar8 = (unaff_s16 / fVar4 + fVar4) * fVar7;
          fVar4 = fVar8 - fVar4;
          if (fVar4 < 0.0 != NAN(fVar4)) {
            fVar4 = fVar5 - fVar4;
          }
          FUN_0c67ddfc(fVar4);
          iVar1 = FUN_0c67e3cc();
          fVar4 = fVar8;
          if (iVar1 != 0) {
            fVar4 = (unaff_s16 / fVar8 + fVar8) * fVar7;
            unaff_d10 = CONCAT44(fVar4,uVar6);
            fVar8 = fVar4 - fVar8;
            if (fVar8 < 0.0 != NAN(fVar8)) {
              fVar8 = fVar5 - fVar8;
            }
            FUN_0c67ddfc(fVar8);
            iVar1 = FUN_0c67e3cc();
            if (iVar1 == 0) goto LAB_0c35b182;
            fVar4 = (unaff_s16 / fVar4 + fVar4) * fVar7;
          }
        }
      }
    }
    do {
      do {
        do {
          while( true ) {
            do {
              do {
                pfVar2 = (float *)unaff_r7[5];
                unaff_r5 = unaff_r5 + 4;
                *unaff_r4 = fVar4;
                unaff_r4 = unaff_r4 + 1;
                unaff_r9 = unaff_r9 + 4;
                unaff_r8 = unaff_r8 + 4;
                unaff_r6 = unaff_r6 + 4;
                if (pfVar2 == unaff_r5) {
                  unaff_r9 = pfVar2 + 0xa0;
                  unaff_r4 = (float *)(unaff_r7[4] + 0x28);
                  if ((float *)unaff_r7[3] == unaff_r9) {
                    iVar1 = *unaff_r7;
                    unaff_r4 = (float *)(unaff_r7[1] + 400);
                    if (unaff_r7[2] == iVar1 + 0x1900) {
                      return;
                    }
                    unaff_r7[2] = unaff_r7[2];
                    unaff_r7[3] = iVar1 + 0x32a0;
                    *unaff_r7 = iVar1 + 0x1900;
                    unaff_r7[1] = (int)unaff_r4;
                    unaff_r9 = (float *)(iVar1 + 0x19a0);
                  }
                  unaff_r7[4] = (int)unaff_r4;
                  unaff_r7[5] = (int)unaff_r9;
                  unaff_r5 = unaff_r9 + -0x28;
                  unaff_r8 = unaff_r9 + 0x28;
                  unaff_r6 = unaff_r9 + 0x50;
                }
                fVar8 = (float)unaff_d10;
                unaff_s16 = (fVar5 + *unaff_r5 * *unaff_r5 + unaff_r5[1] * unaff_r5[1] +
                             unaff_r5[2] * unaff_r5[2] + unaff_r5[3] * unaff_r5[3] +
                             *unaff_r9 * *unaff_r9 + unaff_r9[1] * unaff_r9[1] +
                             unaff_r9[2] * unaff_r9[2] + unaff_r9[3] * unaff_r9[3] +
                             *unaff_r8 * *unaff_r8 + unaff_r8[1] * unaff_r8[1] +
                             unaff_r8[2] * unaff_r8[2] + unaff_r8[3] * unaff_r8[3] +
                             *unaff_r6 * *unaff_r6 + unaff_r6[1] * unaff_r6[1] +
                             unaff_r6[2] * unaff_r6[2] + unaff_r6[3] * unaff_r6[3]) * fVar8;
                fVar4 = fVar5;
              } while (unaff_s16 == 0.0);
              fVar4 = (unaff_s16 / unaff_s16 + unaff_s16) * fVar7;
              fVar3 = fVar4 - unaff_s16;
              if (fVar3 < 0.0 != NAN(fVar3)) {
                fVar3 = fVar5 - fVar3;
              }
              FUN_0c67ddfc(fVar3);
              iVar1 = FUN_0c67e3cc();
            } while (iVar1 == 0);
            fVar3 = (unaff_s16 / fVar4 + fVar4) * fVar7;
            unaff_d10 = CONCAT44(fVar3,fVar8);
            fVar4 = fVar3 - fVar4;
            if (fVar4 < 0.0 != NAN(fVar4)) {
              fVar4 = fVar5 - fVar4;
            }
            FUN_0c67ddfc(fVar4);
            iVar1 = FUN_0c67e3cc();
            if (iVar1 != 0) break;
LAB_0c35b182:
            fVar4 = (float)((ulonglong)unaff_d10 >> 0x20);
          }
          fVar4 = (unaff_s16 / fVar3 + fVar3) * fVar7;
          fVar3 = fVar4 - fVar3;
          if (fVar3 < 0.0 != NAN(fVar3)) {
            fVar3 = fVar5 - fVar3;
          }
          unaff_d10 = CONCAT44(fVar3,fVar8);
          FUN_0c67ddfc(fVar3);
          iVar1 = FUN_0c67e3cc();
        } while (iVar1 == 0);
        fVar3 = (unaff_s16 / fVar4 + fVar4) * fVar7;
        unaff_d10 = CONCAT44(fVar3,fVar8);
        fVar4 = fVar3 - fVar4;
        if (fVar4 < 0.0 != NAN(fVar4)) {
          fVar4 = fVar5 - fVar4;
        }
        FUN_0c67ddfc(fVar4);
        iVar1 = FUN_0c67e3cc();
        if (iVar1 == 0) goto LAB_0c35b182;
        fVar4 = (unaff_s16 / fVar3 + fVar3) * fVar7;
        fVar3 = fVar4 - fVar3;
        if (fVar3 < 0.0 != NAN(fVar3)) {
          fVar3 = fVar5 - fVar3;
        }
        unaff_d10 = CONCAT44(fVar3,fVar8);
        FUN_0c67ddfc(fVar3);
        iVar1 = FUN_0c67e3cc();
      } while (iVar1 == 0);
      fVar3 = (unaff_s16 / fVar4 + fVar4) * fVar7;
      unaff_d10 = CONCAT44(fVar3,fVar8);
      fVar4 = fVar3 - fVar4;
      if (fVar4 < 0.0 != NAN(fVar4)) {
        fVar4 = fVar5 - fVar4;
      }
      FUN_0c67ddfc(fVar4);
      iVar1 = FUN_0c67e3cc();
      if (iVar1 == 0) goto LAB_0c35b182;
      fVar4 = (unaff_s16 / fVar3 + fVar3) * fVar7;
      fVar3 = fVar4 - fVar3;
      if (fVar3 < 0.0 != NAN(fVar3)) {
        fVar3 = fVar5 - fVar3;
      }
      unaff_d10 = CONCAT44(fVar3,fVar8);
      FUN_0c67ddfc(fVar3);
      iVar1 = FUN_0c67e3cc();
    } while (iVar1 == 0);
    fVar7 = (unaff_s16 / fVar4 + fVar4) * fVar7;
    unaff_d10 = CONCAT44(fVar7,fVar8);
    fVar7 = fVar7 - fVar4;
    if (fVar7 < 0.0 != NAN(fVar7)) {
      fVar7 = fVar5 - fVar7;
    }
    FUN_0c67ddfc(fVar7);
    iVar1 = FUN_0c67e3cc();
    in_ZR = iVar1 == 0;
  } while( true );
}


