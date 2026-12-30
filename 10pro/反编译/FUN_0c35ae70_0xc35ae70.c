// FUN_0c35ae70 @ 0xc35ae70  (thumb)

void FUN_0c35ae70(void)

{
  byte bVar1;
  int iVar2;
  float *pfVar3;
  float *unaff_r4;
  float *unaff_r5;
  float *unaff_r6;
  int *unaff_r7;
  float *unaff_r8;
  float *unaff_r9;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  undefined8 unaff_d8;
  float fVar6;
  undefined8 unaff_d9;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined8 unaff_d10;
  float fVar10;
  
  do {
    bVar1 = (byte)(in_fpscr >> 0x18);
    fVar7 = (float)((ulonglong)unaff_d9 >> 0x20);
    if (bVar1 >> 7 != (bVar1 >> 4 & 1)) {
      unaff_d8 = CONCAT44(fVar7 - (float)((ulonglong)unaff_d8 >> 0x20),(int)unaff_d8);
    }
    FUN_0c67ddfc((int)((ulonglong)unaff_d8 >> 0x20));
    iVar2 = FUN_0c67e3cc();
    fVar9 = (float)unaff_d9;
    if (iVar2 == 0) goto LAB_0c35b182;
    fVar5 = (float)unaff_d8;
    fVar10 = (float)((ulonglong)unaff_d10 >> 0x20);
    fVar6 = (fVar5 / fVar10 + fVar10) * fVar9;
    uVar8 = (undefined4)unaff_d10;
    fVar10 = fVar6 - fVar10;
    if (fVar10 < 0.0 != NAN(fVar10)) {
      fVar10 = fVar7 - fVar10;
    }
    unaff_d10 = CONCAT44(fVar10,uVar8);
    FUN_0c67ddfc(fVar10);
    iVar2 = FUN_0c67e3cc();
    if (iVar2 != 0) {
      fVar10 = (fVar5 / fVar6 + fVar6) * fVar9;
      unaff_d10 = CONCAT44(fVar10,uVar8);
      fVar6 = fVar10 - fVar6;
      if (fVar6 < 0.0 != NAN(fVar6)) {
        fVar6 = fVar7 - fVar6;
      }
      FUN_0c67ddfc(fVar6);
      iVar2 = FUN_0c67e3cc();
      if (iVar2 == 0) goto LAB_0c35b182;
      fVar6 = (fVar5 / fVar10 + fVar10) * fVar9;
      fVar10 = fVar6 - fVar10;
      if (fVar10 < 0.0 != NAN(fVar10)) {
        fVar10 = fVar7 - fVar10;
      }
      unaff_d10 = CONCAT44(fVar10,uVar8);
      FUN_0c67ddfc(fVar10);
      iVar2 = FUN_0c67e3cc();
      if (iVar2 != 0) {
        fVar10 = (fVar5 / fVar6 + fVar6) * fVar9;
        unaff_d10 = CONCAT44(fVar10,uVar8);
        fVar6 = fVar10 - fVar6;
        if (fVar6 < 0.0 != NAN(fVar6)) {
          fVar6 = fVar7 - fVar6;
        }
        FUN_0c67ddfc(fVar6);
        iVar2 = FUN_0c67e3cc();
        if (iVar2 == 0) goto LAB_0c35b182;
        fVar6 = (fVar5 / fVar10 + fVar10) * fVar9;
        fVar10 = fVar6 - fVar10;
        if (fVar10 < 0.0 != NAN(fVar10)) {
          fVar10 = fVar7 - fVar10;
        }
        unaff_d10 = CONCAT44(fVar10,uVar8);
        FUN_0c67ddfc(fVar10);
        iVar2 = FUN_0c67e3cc();
        if (iVar2 != 0) {
          fVar10 = (fVar5 / fVar6 + fVar6) * fVar9;
          unaff_d10 = CONCAT44(fVar10,uVar8);
          fVar6 = fVar10 - fVar6;
          if (fVar6 < 0.0 != NAN(fVar6)) {
            fVar6 = fVar7 - fVar6;
          }
          FUN_0c67ddfc(fVar6);
          iVar2 = FUN_0c67e3cc();
          if (iVar2 == 0) goto LAB_0c35b182;
          fVar6 = (fVar5 / fVar10 + fVar10) * fVar9;
          fVar10 = fVar6 - fVar10;
          if (fVar10 < 0.0 != NAN(fVar10)) {
            fVar10 = fVar7 - fVar10;
          }
          unaff_d10 = CONCAT44(fVar10,uVar8);
          FUN_0c67ddfc(fVar10);
          iVar2 = FUN_0c67e3cc();
          if (iVar2 != 0) {
            fVar10 = (fVar5 / fVar6 + fVar6) * fVar9;
            unaff_d10 = CONCAT44(fVar10,uVar8);
            fVar6 = fVar10 - fVar6;
            if (fVar6 < 0.0 != NAN(fVar6)) {
              fVar6 = fVar7 - fVar6;
            }
            FUN_0c67ddfc(fVar6);
            iVar2 = FUN_0c67e3cc();
            if (iVar2 == 0) goto LAB_0c35b182;
            fVar6 = (fVar5 / fVar10 + fVar10) * fVar9;
            fVar10 = fVar6 - fVar10;
            if (fVar10 < 0.0 != NAN(fVar10)) {
              fVar10 = fVar7 - fVar10;
            }
            unaff_d10 = CONCAT44(fVar10,uVar8);
            FUN_0c67ddfc(fVar10);
            iVar2 = FUN_0c67e3cc();
            if (iVar2 != 0) {
              fVar10 = (fVar5 / fVar6 + fVar6) * fVar9;
              fVar6 = fVar10 - fVar6;
              if (fVar6 < 0.0 != NAN(fVar6)) {
                fVar6 = fVar7 - fVar6;
              }
              FUN_0c67ddfc(fVar6);
              iVar2 = FUN_0c67e3cc();
              fVar6 = fVar10;
              if (iVar2 != 0) {
                fVar6 = (fVar5 / fVar10 + fVar10) * fVar9;
                unaff_d10 = CONCAT44(fVar6,uVar8);
                fVar10 = fVar6 - fVar10;
                if (fVar10 < 0.0 != NAN(fVar10)) {
                  fVar10 = fVar7 - fVar10;
                }
                FUN_0c67ddfc(fVar10);
                iVar2 = FUN_0c67e3cc();
                if (iVar2 == 0) goto LAB_0c35b182;
                fVar6 = (fVar5 / fVar6 + fVar6) * fVar9;
              }
            }
          }
        }
      }
    }
    do {
      while( true ) {
        do {
          do {
            pfVar3 = (float *)unaff_r7[5];
            unaff_r5 = unaff_r5 + 4;
            *unaff_r4 = fVar6;
            unaff_r4 = unaff_r4 + 1;
            unaff_r9 = unaff_r9 + 4;
            unaff_r8 = unaff_r8 + 4;
            unaff_r6 = unaff_r6 + 4;
            if (pfVar3 == unaff_r5) {
              unaff_r9 = pfVar3 + 0xa0;
              unaff_r4 = (float *)(unaff_r7[4] + 0x28);
              if ((float *)unaff_r7[3] == unaff_r9) {
                iVar2 = *unaff_r7;
                unaff_r4 = (float *)(unaff_r7[1] + 400);
                if (unaff_r7[2] == iVar2 + 0x1900) {
                  return;
                }
                unaff_r7[2] = unaff_r7[2];
                unaff_r7[3] = iVar2 + 0x32a0;
                *unaff_r7 = iVar2 + 0x1900;
                unaff_r7[1] = (int)unaff_r4;
                unaff_r9 = (float *)(iVar2 + 0x19a0);
              }
              unaff_r7[4] = (int)unaff_r4;
              unaff_r7[5] = (int)unaff_r9;
              unaff_r5 = unaff_r9 + -0x28;
              unaff_r8 = unaff_r9 + 0x28;
              unaff_r6 = unaff_r9 + 0x50;
            }
            fVar10 = (float)unaff_d10;
            fVar5 = (fVar7 + *unaff_r5 * *unaff_r5 + unaff_r5[1] * unaff_r5[1] +
                     unaff_r5[2] * unaff_r5[2] + unaff_r5[3] * unaff_r5[3] + *unaff_r9 * *unaff_r9 +
                     unaff_r9[1] * unaff_r9[1] + unaff_r9[2] * unaff_r9[2] +
                     unaff_r9[3] * unaff_r9[3] + *unaff_r8 * *unaff_r8 + unaff_r8[1] * unaff_r8[1] +
                     unaff_r8[2] * unaff_r8[2] + unaff_r8[3] * unaff_r8[3] + *unaff_r6 * *unaff_r6 +
                     unaff_r6[1] * unaff_r6[1] + unaff_r6[2] * unaff_r6[2] +
                    unaff_r6[3] * unaff_r6[3]) * fVar10;
            fVar6 = fVar7;
          } while (fVar5 == 0.0);
          fVar6 = (fVar5 / fVar5 + fVar5) * fVar9;
          fVar4 = fVar6 - fVar5;
          if (fVar4 < 0.0 != NAN(fVar4)) {
            fVar4 = fVar7 - fVar4;
          }
          FUN_0c67ddfc(fVar4);
          iVar2 = FUN_0c67e3cc();
        } while (iVar2 == 0);
        fVar4 = (fVar5 / fVar6 + fVar6) * fVar9;
        unaff_d10 = CONCAT44(fVar4,fVar10);
        fVar6 = fVar4 - fVar6;
        if (fVar6 < 0.0 != NAN(fVar6)) {
          fVar6 = fVar7 - fVar6;
        }
        FUN_0c67ddfc(fVar6);
        iVar2 = FUN_0c67e3cc();
        if (iVar2 != 0) break;
LAB_0c35b182:
        fVar6 = (float)((ulonglong)unaff_d10 >> 0x20);
      }
      fVar6 = (fVar5 / fVar4 + fVar4) * fVar9;
      fVar4 = fVar6 - fVar4;
      if (fVar4 < 0.0 != NAN(fVar4)) {
        fVar4 = fVar7 - fVar4;
      }
      unaff_d10 = CONCAT44(fVar4,fVar10);
      FUN_0c67ddfc(fVar4);
      iVar2 = FUN_0c67e3cc();
    } while (iVar2 == 0);
    fVar9 = (fVar5 / fVar6 + fVar6) * fVar9;
    unaff_d10 = CONCAT44(fVar9,fVar10);
    fVar9 = fVar9 - fVar6;
    unaff_d8 = CONCAT44(fVar9,fVar5);
    in_fpscr = (uint)(fVar9 < 0.0) << 0x1f | (uint)NAN(fVar9) << 0x1c;
  } while( true );
}


