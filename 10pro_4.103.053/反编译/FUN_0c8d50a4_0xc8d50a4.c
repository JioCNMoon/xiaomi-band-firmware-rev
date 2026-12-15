// FUN_0c8d50a4 @ 0xc8d50a4  (thumb)

void FUN_0c8d50a4(void)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  bool bVar8;
  longlong lVar9;
  
  iVar2 = FUN_0c8d9fc0(cRam20117641);
  lVar9 = CONCAT44(lRam20117770._4_4_,(undefined4)lRam20117770);
  if (iVar2 == 0) {
    if (uRam20117638 != uRam2011763c) {
      uVar5 = uRam20117638;
      lVar9 = CONCAT44(lRam20117770._4_4_,(undefined4)lRam20117770);
      if (cRam20117750 != '\0') {
        if (cRam20117758 != '\0') {
          lVar9 = FUN_0c8fad8c();
          lVar1 = lVar9 - CONCAT44(lRam20117770._4_4_,(undefined4)lRam20117770);
          fVar4 = (float)FUN_0ca9dc3c((int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
          iVar2 = iRam20117644;
          uVar5 = uRam20117638;
          fVar4 = fVar4 / 1000.0;
          if ((int)((uint)(fVar4 < 0.0) << 0x1f) < 0) {
            fVar4 = 0.0;
          }
          lRam20117770 = lVar9;
          if (0.0 < fRam2011776c) {
            if ((int)((uint)(fRam20117764 < fRam20117768) << 0x1f) < 0) {
              fRam20117764 = fRam2011776c * fVar4 + fRam20117764;
              if ((int)((uint)(fRam20117764 < fRam20117768) << 0x1f) < 0) {
LAB_0c8d525e:
                if (0.5 < fRam20117764) {
                  fVar4 = (float)FUN_0caa3a48((fRam20117764 - 0.5599107) / 0.17883277);
                  fVar4 = fVar4 + 0.28466892;
                }
                else {
                  fVar4 = (fRam20117764 + fRam20117764) * (fRam20117764 + fRam20117764);
                }
                fVar4 = fVar4 / 12.0;
                if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
                  uVar5 = 0;
                }
                else if ((int)((uint)(fVar4 < 1.0) << 0x1f) < 0) {
                  fVar4 = (float)FPRoundInt(fVar4 * 2000.0,0x20,4,0);
                  uVar5 = (uint)(0.0 < fVar4) * (int)fVar4;
                }
                else {
                  uVar5 = 2000;
                }
                lVar9 = lRam20117770;
                if (-1 < iVar2) {
                  FUN_0ca27b7c(iVar2,0x2814,uVar5);
                  uRam20117630 = uVar5;
                  if (cRam2011762c == '\0') {
                    uRam20117630 = 0;
                  }
                  uRam2011763c = uVar5;
                  lVar9 = lRam20117770;
                  if (cRam20117800 != '\0') {
                    FUN_0ca4ef40(6,0,0x2cccc710,0x2cccd450,0x2ce00198,uVar5);
                    lVar9 = lRam20117770;
                  }
                }
                goto LAB_0c8d515e;
              }
            }
            else {
              fRam20117764 = fRam20117764 - fRam2011776c * fVar4;
              if (fRam20117764 != fRam20117768 &&
                  fRam20117764 < fRam20117768 == (NAN(fRam20117764) || NAN(fRam20117768)))
              goto LAB_0c8d525e;
            }
          }
          fRam20117764 = fRam20117768;
          if (-1 < iRam20117644) {
            FUN_0ca27b7c(iRam20117644,0x2814,uRam20117638);
            uRam20117630 = uVar5;
            if (cRam2011762c == '\0') {
              uRam20117630 = 0;
            }
            uRam2011763c = uVar5;
            lVar9 = lRam20117770;
            if (cRam20117800 != '\0') {
              FUN_0ca4ef40(6,0,0x2cccc710,0x2cccd450,0x2ce00198,uVar5);
              lVar9 = lRam20117770;
            }
          }
          goto LAB_0c8d5168;
        }
        iVar2 = FUN_0c8fb964();
        if (iVar2 == 0) {
          uVar3 = FUN_0c8fbab4(uRam2011763c,uRam20117638);
        }
        else {
          uVar3 = 0;
          if (uRam2011763c != uRam20117638) {
            if (uRam2011763c < uRam20117638) {
              iVar2 = 0;
              puVar7 = (uint *)0x2ce001ac;
              do {
                uVar3 = *puVar7;
                if (uRam2011763c <= uVar3) {
                  if (uRam2011763c < uVar3) {
                    if (uVar3 < uRam20117638) {
                      uVar3 = uVar3 - uRam2011763c;
                    }
                    else {
                      uVar3 = uRam20117638 - uRam2011763c;
                    }
                    goto LAB_0c8d5112;
                  }
                  if (iVar2 != 0x27) {
                    uVar3 = *(uint *)((iVar2 + 1) * 4 + 0x2ce001ac);
                    if (uVar3 < uRam20117638) {
                      uVar3 = uVar3 - uRam2011763c;
                    }
                    else {
                      uVar3 = uRam20117638 - uRam2011763c;
                    }
                    goto LAB_0c8d5112;
                  }
                  break;
                }
                iVar2 = iVar2 + 1;
                puVar7 = puVar7 + 1;
              } while (iVar2 != 0x28);
            }
            else {
              uVar3 = 0x27;
              puVar7 = (uint *)0x2ce0024c;
              do {
                puVar7 = puVar7 + -1;
                uVar5 = *puVar7;
                if (uVar5 <= uRam2011763c) {
                  if (uVar5 < uRam2011763c) {
                    uVar3 = uRam20117638;
                    if (uRam20117638 < uVar5) {
                      uVar3 = uVar5;
                    }
                    uVar3 = uRam2011763c - uVar3;
                  }
                  else if (uVar3 != 0) {
                    uVar5 = *(uint *)((uVar3 - 1) * 4 + 0x2ce001ac);
                    uVar3 = uRam20117638;
                    if (uRam20117638 < uVar5) {
                      uVar3 = uVar5;
                    }
                    uVar3 = uRam2011763c - uVar3;
                  }
                  goto LAB_0c8d5112;
                }
                bVar8 = uVar3 != 0;
                uVar3 = uVar3 - 1;
              } while (bVar8);
            }
            uVar3 = 0;
          }
        }
LAB_0c8d5112:
        lVar9 = CONCAT44(lRam20117770._4_4_,(undefined4)lRam20117770);
        uVar6 = uRam20117638 - uRam2011763c;
        if ((int)uVar6 < 0) {
          uVar6 = -uVar6;
        }
        uVar5 = uRam20117638;
        if (uVar3 < uVar6) {
          if ((int)uRam20117638 <= (int)uRam2011763c) {
            uVar3 = -uVar3;
          }
          uVar3 = uVar3 + uRam2011763c;
          if (-1 < iRam20117644) {
            FUN_0ca27b7c(iRam20117644,0x2814,uVar3);
            uRam20117630 = uVar3;
            if (cRam2011762c == '\0') {
              uRam20117630 = 0;
            }
            uRam2011763c = uVar3;
            lVar9 = CONCAT44(lRam20117770._4_4_,(undefined4)lRam20117770);
            if (cRam20117800 != '\0') {
              FUN_0ca4ef40(6,0,0x2cccc710,0x2cccd450,0x2ce00198,uVar3);
              lVar9 = CONCAT44(lRam20117770._4_4_,(undefined4)lRam20117770);
            }
          }
          goto LAB_0c8d515e;
        }
      }
      uRam20117638 = uVar5;
      if (-1 < iRam20117644) {
        FUN_0ca27b7c(iRam20117644,0x2814,uVar5);
        uRam20117630 = uVar5;
        if (cRam2011762c == '\0') {
          uRam20117630 = 0;
        }
        uRam2011763c = uVar5;
        lVar9 = CONCAT44(lRam20117770._4_4_,(undefined4)lRam20117770);
        if (cRam20117800 != '\0') {
          FUN_0ca4ef40(6,0,0x2cccc710,0x2cccd450,0x2ce00198,uVar5);
          lVar9 = CONCAT44(lRam20117770._4_4_,(undefined4)lRam20117770);
        }
      }
      goto LAB_0c8d5168;
    }
    FUN_0c280a18(0x201176f0);
  }
  else {
LAB_0c8d5168:
    lRam20117770 = lVar9;
    FUN_0c280a18(0x201176f0);
  }
  cRam20117750 = '\0';
  lVar9 = lRam20117770;
  if (((cRam20117641 == '\x02') && (cRam20117750 = '\0', cRam2011762c != '\0')) &&
     (cRam20117640 == '\0')) {
    if (cRam20117648 == '\0') {
      cRam20117788 = cRam20117648;
      iVar2 = FUN_0c283c3c(uRam20117628,0x2011764c,0x2cd93f24,0xc8d4b55);
      lVar9 = lRam20117770;
      if (-1 < iVar2) {
        cRam20117648 = 1;
        uRam201176c8 = FUN_0c8fad8c();
        iVar2 = FUN_0c8fb964();
        if (iVar2 == 0) {
          uRam201176d0 = FUN_0c8fba34();
        }
        else {
          uRam201176d0 = 500;
        }
        uRam201176e0 = 0;
        uRam201176d8 = 0;
        uRam201176e8 = 0;
        FUN_0ca4ef40(6,0,0x2cccc6d8,0x2cccd450,0x2ce0043c);
        return;
      }
    }
    lRam20117770._4_4_ = (undefined4)((ulonglong)lVar9 >> 0x20);
    lRam20117770._0_4_ = (undefined4)lVar9;
    return;
  }
LAB_0c8d515e:
  lRam20117770._4_4_ = (undefined4)((ulonglong)lVar9 >> 0x20);
  lRam20117770._0_4_ = (undefined4)lVar9;
  return;
}


