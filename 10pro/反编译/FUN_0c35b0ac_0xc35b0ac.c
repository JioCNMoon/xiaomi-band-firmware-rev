// FUN_0c35b0ac @ 0xc35b0ac  (thumb)

void FUN_0c35b0ac(void)

{
  int iVar1;
  float *pfVar2;
  float *unaff_r4;
  float *unaff_r5;
  float *unaff_r6;
  int *unaff_r7;
  float *unaff_r8;
  float *unaff_r9;
  char in_NG;
  char in_OV;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 unaff_d10;
  
  do {
    fVar6 = (float)((ulonglong)unaff_d9 >> 0x20);
    if (in_NG != in_OV) {
      unaff_d8 = CONCAT44(fVar6 - (float)((ulonglong)unaff_d8 >> 0x20),(int)unaff_d8);
    }
    FUN_0c67ddfc((int)((ulonglong)unaff_d8 >> 0x20));
    iVar1 = FUN_0c67e3cc();
    fVar8 = (float)unaff_d9;
    if (iVar1 == 0) goto LAB_0c35b182;
    fVar5 = (float)((ulonglong)unaff_d10 >> 0x20);
    fVar5 = ((float)unaff_d8 / fVar5 + fVar5) * fVar8;
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  while( true ) {
                    do {
                      do {
                        pfVar2 = (float *)unaff_r7[5];
                        unaff_r5 = unaff_r5 + 4;
                        *unaff_r4 = fVar5;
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
                        fVar7 = (float)unaff_d10;
                        fVar4 = (fVar6 + *unaff_r5 * *unaff_r5 + unaff_r5[1] * unaff_r5[1] +
                                 unaff_r5[2] * unaff_r5[2] + unaff_r5[3] * unaff_r5[3] +
                                 *unaff_r9 * *unaff_r9 + unaff_r9[1] * unaff_r9[1] +
                                 unaff_r9[2] * unaff_r9[2] + unaff_r9[3] * unaff_r9[3] +
                                 *unaff_r8 * *unaff_r8 + unaff_r8[1] * unaff_r8[1] +
                                 unaff_r8[2] * unaff_r8[2] + unaff_r8[3] * unaff_r8[3] +
                                 *unaff_r6 * *unaff_r6 + unaff_r6[1] * unaff_r6[1] +
                                 unaff_r6[2] * unaff_r6[2] + unaff_r6[3] * unaff_r6[3]) * fVar7;
                        fVar5 = fVar6;
                      } while (fVar4 == 0.0);
                      fVar5 = (fVar4 / fVar4 + fVar4) * fVar8;
                      fVar3 = fVar5 - fVar4;
                      if (fVar3 < 0.0 != NAN(fVar3)) {
                        fVar3 = fVar6 - fVar3;
                      }
                      FUN_0c67ddfc(fVar3);
                      iVar1 = FUN_0c67e3cc();
                    } while (iVar1 == 0);
                    fVar3 = (fVar4 / fVar5 + fVar5) * fVar8;
                    unaff_d10 = CONCAT44(fVar3,fVar7);
                    fVar5 = fVar3 - fVar5;
                    if (fVar5 < 0.0 != NAN(fVar5)) {
                      fVar5 = fVar6 - fVar5;
                    }
                    FUN_0c67ddfc(fVar5);
                    iVar1 = FUN_0c67e3cc();
                    if (iVar1 != 0) break;
LAB_0c35b182:
                    fVar5 = (float)((ulonglong)unaff_d10 >> 0x20);
                  }
                  fVar5 = (fVar4 / fVar3 + fVar3) * fVar8;
                  fVar3 = fVar5 - fVar3;
                  if (fVar3 < 0.0 != NAN(fVar3)) {
                    fVar3 = fVar6 - fVar3;
                  }
                  unaff_d10 = CONCAT44(fVar3,fVar7);
                  FUN_0c67ddfc(fVar3);
                  iVar1 = FUN_0c67e3cc();
                } while (iVar1 == 0);
                fVar3 = (fVar4 / fVar5 + fVar5) * fVar8;
                unaff_d10 = CONCAT44(fVar3,fVar7);
                fVar5 = fVar3 - fVar5;
                if (fVar5 < 0.0 != NAN(fVar5)) {
                  fVar5 = fVar6 - fVar5;
                }
                FUN_0c67ddfc(fVar5);
                iVar1 = FUN_0c67e3cc();
                if (iVar1 == 0) goto LAB_0c35b182;
                fVar5 = (fVar4 / fVar3 + fVar3) * fVar8;
                fVar3 = fVar5 - fVar3;
                if (fVar3 < 0.0 != NAN(fVar3)) {
                  fVar3 = fVar6 - fVar3;
                }
                unaff_d10 = CONCAT44(fVar3,fVar7);
                FUN_0c67ddfc(fVar3);
                iVar1 = FUN_0c67e3cc();
              } while (iVar1 == 0);
              fVar3 = (fVar4 / fVar5 + fVar5) * fVar8;
              unaff_d10 = CONCAT44(fVar3,fVar7);
              fVar5 = fVar3 - fVar5;
              if (fVar5 < 0.0 != NAN(fVar5)) {
                fVar5 = fVar6 - fVar5;
              }
              FUN_0c67ddfc(fVar5);
              iVar1 = FUN_0c67e3cc();
              if (iVar1 == 0) goto LAB_0c35b182;
              fVar5 = (fVar4 / fVar3 + fVar3) * fVar8;
              fVar3 = fVar5 - fVar3;
              if (fVar3 < 0.0 != NAN(fVar3)) {
                fVar3 = fVar6 - fVar3;
              }
              unaff_d10 = CONCAT44(fVar3,fVar7);
              FUN_0c67ddfc(fVar3);
              iVar1 = FUN_0c67e3cc();
            } while (iVar1 == 0);
            fVar3 = (fVar4 / fVar5 + fVar5) * fVar8;
            unaff_d10 = CONCAT44(fVar3,fVar7);
            fVar5 = fVar3 - fVar5;
            if (fVar5 < 0.0 != NAN(fVar5)) {
              fVar5 = fVar6 - fVar5;
            }
            FUN_0c67ddfc(fVar5);
            iVar1 = FUN_0c67e3cc();
            if (iVar1 == 0) goto LAB_0c35b182;
            fVar5 = (fVar4 / fVar3 + fVar3) * fVar8;
            fVar3 = fVar5 - fVar3;
            if (fVar3 < 0.0 != NAN(fVar3)) {
              fVar3 = fVar6 - fVar3;
            }
            unaff_d10 = CONCAT44(fVar3,fVar7);
            FUN_0c67ddfc(fVar3);
            iVar1 = FUN_0c67e3cc();
          } while (iVar1 == 0);
          fVar3 = (fVar4 / fVar5 + fVar5) * fVar8;
          unaff_d10 = CONCAT44(fVar3,fVar7);
          fVar5 = fVar3 - fVar5;
          if (fVar5 < 0.0 != NAN(fVar5)) {
            fVar5 = fVar6 - fVar5;
          }
          FUN_0c67ddfc(fVar5);
          iVar1 = FUN_0c67e3cc();
          if (iVar1 == 0) goto LAB_0c35b182;
          fVar5 = (fVar4 / fVar3 + fVar3) * fVar8;
          fVar3 = fVar5 - fVar3;
          if (fVar3 < 0.0 != NAN(fVar3)) {
            fVar3 = fVar6 - fVar3;
          }
          unaff_d10 = CONCAT44(fVar3,fVar7);
          FUN_0c67ddfc(fVar3);
          iVar1 = FUN_0c67e3cc();
        } while (iVar1 == 0);
        fVar3 = (fVar4 / fVar5 + fVar5) * fVar8;
        unaff_d10 = CONCAT44(fVar3,fVar7);
        fVar5 = fVar3 - fVar5;
        if (fVar5 < 0.0 != NAN(fVar5)) {
          fVar5 = fVar6 - fVar5;
        }
        FUN_0c67ddfc(fVar5);
        iVar1 = FUN_0c67e3cc();
        if (iVar1 == 0) goto LAB_0c35b182;
        fVar5 = (fVar4 / fVar3 + fVar3) * fVar8;
        fVar3 = fVar5 - fVar3;
        if (fVar3 < 0.0 != NAN(fVar3)) {
          fVar3 = fVar6 - fVar3;
        }
        unaff_d10 = CONCAT44(fVar3,fVar7);
        FUN_0c67ddfc(fVar3);
        iVar1 = FUN_0c67e3cc();
      } while (iVar1 == 0);
      fVar3 = (fVar4 / fVar5 + fVar5) * fVar8;
      fVar5 = fVar3 - fVar5;
      if (fVar5 < 0.0 != NAN(fVar5)) {
        fVar5 = fVar6 - fVar5;
      }
      FUN_0c67ddfc(fVar5);
      iVar1 = FUN_0c67e3cc();
      fVar5 = fVar3;
    } while (iVar1 == 0);
    fVar8 = (fVar4 / fVar3 + fVar3) * fVar8;
    unaff_d10 = CONCAT44(fVar8,fVar7);
    fVar8 = fVar8 - fVar3;
    unaff_d8 = CONCAT44(fVar8,fVar4);
    in_NG = fVar8 < 0.0;
    in_OV = NAN(fVar8);
  } while( true );
}


