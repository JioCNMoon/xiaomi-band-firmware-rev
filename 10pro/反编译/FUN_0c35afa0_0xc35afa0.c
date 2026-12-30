// FUN_0c35afa0 @ 0xc35afa0  (thumb)

void FUN_0c35afa0(void)

{
  int iVar1;
  float *pfVar2;
  undefined4 *unaff_r4;
  float *unaff_r5;
  float *unaff_r6;
  int *unaff_r7;
  float *unaff_r8;
  float *unaff_r9;
  float fVar3;
  float fVar4;
  ulonglong unaff_d8;
  float fVar5;
  float fVar6;
  undefined8 unaff_d9;
  float fVar7;
  undefined4 uVar8;
  ulonglong unaff_d10;
  float fVar9;
  
  do {
    fVar3 = (float)unaff_d8;
    fVar9 = (float)(unaff_d10 >> 0x20);
    fVar5 = fVar9 - (float)(unaff_d8 >> 0x20);
    fVar7 = (float)((ulonglong)unaff_d9 >> 0x20);
    if (fVar5 < 0.0 != NAN(fVar5)) {
      fVar5 = fVar7 - fVar5;
    }
    FUN_0c67ddfc(fVar5);
    iVar1 = FUN_0c67e3cc();
    fVar5 = (float)unaff_d9;
    if (iVar1 == 0) goto LAB_0c35b182;
    fVar6 = (fVar3 / fVar9 + fVar9) * fVar5;
    unaff_d8 = CONCAT44(fVar6,fVar3);
    uVar8 = (undefined4)unaff_d10;
    fVar9 = fVar6 - fVar9;
    if (fVar9 < 0.0 != NAN(fVar9)) {
      fVar9 = fVar7 - fVar9;
    }
    unaff_d10 = CONCAT44(fVar9,uVar8);
    FUN_0c67ddfc(fVar9);
    iVar1 = FUN_0c67e3cc();
    if (iVar1 != 0) {
      fVar9 = (fVar3 / fVar6 + fVar6) * fVar5;
      unaff_d10 = CONCAT44(fVar9,uVar8);
      fVar6 = fVar9 - fVar6;
      if (fVar6 < 0.0 != NAN(fVar6)) {
        fVar6 = fVar7 - fVar6;
      }
      FUN_0c67ddfc(fVar6);
      iVar1 = FUN_0c67e3cc();
      if (iVar1 == 0) goto LAB_0c35b182;
      fVar6 = (fVar3 / fVar9 + fVar9) * fVar5;
      fVar9 = fVar6 - fVar9;
      if (fVar9 < 0.0 != NAN(fVar9)) {
        fVar9 = fVar7 - fVar9;
      }
      unaff_d10 = CONCAT44(fVar9,uVar8);
      FUN_0c67ddfc(fVar9);
      iVar1 = FUN_0c67e3cc();
      if (iVar1 == 0) {
        unaff_d8 = (ulonglong)(uint)fVar6 << 0x20;
      }
      else {
        fVar9 = (fVar3 / fVar6 + fVar6) * fVar5;
        unaff_d8 = CONCAT44(fVar9,fVar3);
        fVar6 = fVar9 - fVar6;
        if (fVar6 < 0.0 != NAN(fVar6)) {
          fVar6 = fVar7 - fVar6;
        }
        FUN_0c67ddfc(fVar6);
        iVar1 = FUN_0c67e3cc();
        if (iVar1 != 0) {
          fVar6 = (fVar3 / fVar9 + fVar9) * fVar5;
          unaff_d10 = CONCAT44(fVar6,uVar8);
          fVar9 = fVar6 - fVar9;
          if (fVar9 < 0.0 != NAN(fVar9)) {
            fVar9 = fVar7 - fVar9;
          }
          FUN_0c67ddfc(fVar9);
          iVar1 = FUN_0c67e3cc();
          if (iVar1 == 0) goto LAB_0c35b182;
          unaff_d8 = (ulonglong)(uint)((fVar3 / fVar6 + fVar6) * fVar5) << 0x20;
        }
      }
    }
    do {
      do {
        do {
          do {
            while( true ) {
              do {
                while( true ) {
                  pfVar2 = (float *)unaff_r7[5];
                  unaff_r5 = unaff_r5 + 4;
                  *unaff_r4 = (int)(unaff_d8 >> 0x20);
                  unaff_r4 = unaff_r4 + 1;
                  unaff_r9 = unaff_r9 + 4;
                  unaff_r8 = unaff_r8 + 4;
                  unaff_r6 = unaff_r6 + 4;
                  if (pfVar2 == unaff_r5) {
                    unaff_r9 = pfVar2 + 0xa0;
                    unaff_r4 = (undefined4 *)(unaff_r7[4] + 0x28);
                    if ((float *)unaff_r7[3] == unaff_r9) {
                      iVar1 = *unaff_r7;
                      unaff_r4 = (undefined4 *)(unaff_r7[1] + 400);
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
                  fVar9 = (float)unaff_d10;
                  fVar3 = (fVar7 + *unaff_r5 * *unaff_r5 + unaff_r5[1] * unaff_r5[1] +
                           unaff_r5[2] * unaff_r5[2] + unaff_r5[3] * unaff_r5[3] +
                           *unaff_r9 * *unaff_r9 + unaff_r9[1] * unaff_r9[1] +
                           unaff_r9[2] * unaff_r9[2] + unaff_r9[3] * unaff_r9[3] +
                           *unaff_r8 * *unaff_r8 + unaff_r8[1] * unaff_r8[1] +
                           unaff_r8[2] * unaff_r8[2] + unaff_r8[3] * unaff_r8[3] +
                           *unaff_r6 * *unaff_r6 + unaff_r6[1] * unaff_r6[1] +
                           unaff_r6[2] * unaff_r6[2] + unaff_r6[3] * unaff_r6[3]) * fVar9;
                  if (fVar3 != 0.0) break;
                  unaff_d8 = (ulonglong)(uint)fVar7 << 0x20;
                }
                fVar4 = (fVar3 / fVar3 + fVar3) * fVar5;
                unaff_d8 = CONCAT44(fVar4,fVar3);
                fVar6 = fVar4 - fVar3;
                if (fVar6 < 0.0 != NAN(fVar6)) {
                  fVar6 = fVar7 - fVar6;
                }
                FUN_0c67ddfc(fVar6);
                iVar1 = FUN_0c67e3cc();
              } while (iVar1 == 0);
              fVar6 = (fVar3 / fVar4 + fVar4) * fVar5;
              unaff_d10 = CONCAT44(fVar6,fVar9);
              fVar4 = fVar6 - fVar4;
              if (fVar4 < 0.0 != NAN(fVar4)) {
                fVar4 = fVar7 - fVar4;
              }
              FUN_0c67ddfc(fVar4);
              iVar1 = FUN_0c67e3cc();
              if (iVar1 != 0) break;
LAB_0c35b182:
              unaff_d8 = unaff_d10 & 0xffffffff00000000;
            }
            fVar4 = (fVar3 / fVar6 + fVar6) * fVar5;
            unaff_d8 = CONCAT44(fVar4,fVar3);
            fVar6 = fVar4 - fVar6;
            if (fVar6 < 0.0 != NAN(fVar6)) {
              fVar6 = fVar7 - fVar6;
            }
            unaff_d10 = CONCAT44(fVar6,fVar9);
            FUN_0c67ddfc(fVar6);
            iVar1 = FUN_0c67e3cc();
          } while (iVar1 == 0);
          fVar6 = (fVar3 / fVar4 + fVar4) * fVar5;
          unaff_d10 = CONCAT44(fVar6,fVar9);
          fVar4 = fVar6 - fVar4;
          if (fVar4 < 0.0 != NAN(fVar4)) {
            fVar4 = fVar7 - fVar4;
          }
          FUN_0c67ddfc(fVar4);
          iVar1 = FUN_0c67e3cc();
          if (iVar1 == 0) goto LAB_0c35b182;
          fVar4 = (fVar3 / fVar6 + fVar6) * fVar5;
          unaff_d8 = CONCAT44(fVar4,fVar3);
          fVar6 = fVar4 - fVar6;
          if (fVar6 < 0.0 != NAN(fVar6)) {
            fVar6 = fVar7 - fVar6;
          }
          unaff_d10 = CONCAT44(fVar6,fVar9);
          FUN_0c67ddfc(fVar6);
          iVar1 = FUN_0c67e3cc();
        } while (iVar1 == 0);
        fVar6 = (fVar3 / fVar4 + fVar4) * fVar5;
        unaff_d10 = CONCAT44(fVar6,fVar9);
        fVar4 = fVar6 - fVar4;
        if (fVar4 < 0.0 != NAN(fVar4)) {
          fVar4 = fVar7 - fVar4;
        }
        FUN_0c67ddfc(fVar4);
        iVar1 = FUN_0c67e3cc();
        if (iVar1 == 0) goto LAB_0c35b182;
        fVar4 = (fVar3 / fVar6 + fVar6) * fVar5;
        unaff_d8 = CONCAT44(fVar4,fVar3);
        fVar6 = fVar4 - fVar6;
        if (fVar6 < 0.0 != NAN(fVar6)) {
          fVar6 = fVar7 - fVar6;
        }
        unaff_d10 = CONCAT44(fVar6,fVar9);
        FUN_0c67ddfc(fVar6);
        iVar1 = FUN_0c67e3cc();
      } while (iVar1 == 0);
      fVar6 = (fVar3 / fVar4 + fVar4) * fVar5;
      unaff_d10 = CONCAT44(fVar6,fVar9);
      fVar4 = fVar6 - fVar4;
      if (fVar4 < 0.0 != NAN(fVar4)) {
        fVar4 = fVar7 - fVar4;
      }
      FUN_0c67ddfc(fVar4);
      iVar1 = FUN_0c67e3cc();
      if (iVar1 == 0) goto LAB_0c35b182;
      fVar4 = (fVar3 / fVar6 + fVar6) * fVar5;
      unaff_d8 = CONCAT44(fVar4,fVar3);
      fVar6 = fVar4 - fVar6;
      if (fVar6 < 0.0 != NAN(fVar6)) {
        fVar6 = fVar7 - fVar6;
      }
      unaff_d10 = CONCAT44(fVar6,fVar9);
      FUN_0c67ddfc(fVar6);
      iVar1 = FUN_0c67e3cc();
    } while (iVar1 == 0);
    unaff_d10 = CONCAT44((fVar3 / fVar4 + fVar4) * fVar5,fVar9);
  } while( true );
}


