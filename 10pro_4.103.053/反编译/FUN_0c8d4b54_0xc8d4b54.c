// FUN_0c8d4b54 @ 0xc8d4b54  (thumb)

void FUN_0c8d4b54(undefined4 param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  longlong lVar15;
  undefined8 uVar16;
  
  if (param_2 != 0) {
    return;
  }
  lVar1 = lRam201176c8;
  lVar3 = lRam201176e8;
  if (param_3 != 0) {
    iVar4 = FUN_0c8d9fc0(uRam20117641);
    lVar3 = CONCAT44(lRam201176e8._4_4_,(int)lRam201176e8);
    if (iVar4 == 0) {
      iVar4 = norflash_calib_seq_pattern_valid_4();
      if (iVar4 == 2) {
        iVar4 = FUN_0c8d94a8();
        lVar3 = CONCAT44(lRam201176e8._4_4_,(int)lRam201176e8);
        if ((iVar4 != 0) &&
           (lVar1 = CONCAT44(lRam201176c8._4_4_,(undefined4)lRam201176c8), cRam20117798 == '\x01'))
        goto LAB_0c8d4b7c;
      }
      lVar3 = CONCAT44(lRam201176e8._4_4_,(int)lRam201176e8);
      fRam20117808 = *(float *)(param_3 + 8);
      lVar1 = CONCAT44(lRam201176c8._4_4_,(undefined4)lRam201176c8);
      if (-1 < (int)((uint)(fRam20117808 < 0.0) << 0x1f)) {
        iVar4 = FUN_0c8d94a8();
        lVar3 = CONCAT44(lRam201176e8._4_4_,(int)lRam201176e8);
        if ((iVar4 == 0) ||
           (lVar1 = CONCAT44(lRam201176c8._4_4_,(undefined4)lRam201176c8), cRam20117798 != '\x01'))
        {
          fVar14 = fRam20117808;
          if ((int)((uint)(fRam20117808 < 0.0) << 0x1f) < 0) {
            fVar14 = 0.0;
          }
          if (((cRam20117788 == '\0') || (fRam20117790 <= fVar14)) || (fVar14 <= fRam20117794)) {
            fVar12 = fVar14 + fRam20117780;
            fVar11 = (fRam20117778 + 1.0) * fVar14;
            fVar13 = (1.0 - fRam2011777c) * fVar14;
            bVar10 = fVar11 < fVar12 == (NAN(fVar11) || NAN(fVar12));
            fRam20117790 = (float)((uint)(fVar11 != fVar12 && bVar10) * (int)fVar11 +
                                  (uint)(fVar11 == fVar12 || !bVar10) * (int)fVar12);
            fRam20117794 = fVar14 - fRam20117784;
            if ((int)((uint)(fVar13 < fVar14 - fRam20117784) << 0x1f) < 0) {
              fRam20117794 = fVar13;
            }
            if (fRam20117794 == 0.0 || fRam20117794 < 0.0 != NAN(fRam20117794)) {
              fRam20117794 = 0.0;
            }
            cRam20117788 = '\x01';
            fRam2011778c = fVar14;
          }
          fVar14 = fRam2011778c;
          iVar4 = FUN_0c8fb964();
          if (iVar4 == 0) {
            iVar4 = norflash_calib_seq_pattern_valid_4();
            if (iVar4 == 1) {
              uVar5 = FUN_0c8fbc74((uint)(0.0 < fVar14) * (int)fVar14);
            }
            else {
              uVar5 = FUN_0c8fbb4c(fVar14);
            }
          }
          else {
            fVar14 = (float)FPRoundInt(fVar14,0x20,4,0);
            uVar5 = FUN_0c8d4ac0((uint)(0.0 < fVar14) * (int)fVar14);
          }
          if (cRam20117800 != '\0') {
            uVar16 = FUN_0ca9d35c(fRam20117808);
            uVar6 = norflash_calib_seq_pattern_valid_4();
            FUN_0ca4ef40(6,0,0x2cccc628,0x2cccd450,0x2ce00430,uVar5,uVar16,uVar6);
          }
          uVar9 = uRam201176dc - uRam201176e0 * uVar5;
          if ((int)uVar9 < 0) {
            uVar9 = -uVar9;
          }
          iVar4 = FUN_0c8fb964();
          if (iVar4 == 0) {
            iVar4 = FUN_0c8fba94();
          }
          else {
            iVar4 = 10;
          }
          if (uRam201176e0 * iVar4 < uVar9) {
            FUN_0ca4ef40(6,0,0x2cccc664,0x2cccd450,0x2ce00430,uRam201176dc,uRam201176e0,uVar5);
            uRam201176d8 = 0;
            uRam201176dc = 0;
            lRam201176e8._0_4_ = 0;
            lRam201176e8._4_4_ = 0;
            uRam201176e0 = 0;
            lRam201176c8 = FUN_0c8fad8c();
            iVar4 = FUN_0c8fb964();
            if (iVar4 == 0) {
              uRam201176d0 = FUN_0c8fba84();
            }
            else {
              uRam201176d0 = 200;
            }
          }
          lVar15 = FUN_0c8fad8c();
          lVar1 = CONCAT44(lRam201176e8._4_4_,(int)lRam201176e8);
          uRam201176dc = uRam201176dc + uVar5;
          uRam201176e0 = uRam201176e0 + 1;
          lVar2 = lVar1;
          lVar3 = lVar15;
          if ((int)lRam201176e8 != 0 || lRam201176e8._4_4_ != 0) {
            lVar2 = lVar15 - lVar1;
            lVar3 = lVar1;
          }
          iVar8 = (int)((ulonglong)lVar2 >> 0x20);
          iVar4 = (int)uRam201176d0 >> 0x1f;
          bVar10 = (uint)lVar2 < uRam201176d0;
          uRam201176d8 = uVar5;
          lVar1 = lRam201176c8;
          if ((int)((iVar8 - iVar4) - (uint)bVar10) < 0 ==
              (SBORROW4(iVar8,iVar4) != SBORROW4(iVar8 - iVar4,(uint)bVar10))) {
            uVar9 = uRam201176dc / uRam201176e0;
            if (uVar9 * uRam201176e0 + (uVar9 >> 1) <= uRam201176dc) {
              uVar9 = uVar9 + 1;
            }
            lRam201176e8 = lVar3;
            if (uRam20117638 != uVar9) {
              uVar16 = FUN_0ca9d35c(fRam20117808);
              FUN_0ca4ef40(6,0,0x2cccc6a4,0x2cccd450,0x2ce00430,uVar9,uVar16);
            }
            FUN_0c8d48b0(uVar9,0);
            iVar4 = norflash_calib_seq_pattern_valid_4();
            if (iVar4 == 2) {
              uRam201176d4 = uVar9;
            }
            uVar9 = (uint)(lVar15 - lRam201176c8);
            iVar8 = (int)((ulonglong)(lVar15 - lRam201176c8) >> 0x20);
            lRam201176e8._0_4_ = 0;
            lRam201176e8._4_4_ = 0;
            uRam201176e0 = 1;
            uRam201176d8 = uVar5;
            uRam201176dc = uVar5;
            iVar4 = FUN_0c8fb964();
            if (iVar4 == 0) {
              uVar5 = FUN_0c8fba44();
            }
            else {
              uVar5 = 2000;
            }
            if (iVar8 < (int)(uint)(uVar9 < uVar5)) {
              iVar4 = FUN_0c8fb964();
              lVar3 = CONCAT44(lRam201176e8._4_4_,(int)lRam201176e8);
              if (iVar4 == 0) {
                uRam201176d0 = FUN_0c8fba34();
                lVar3 = CONCAT44(lRam201176e8._4_4_,(int)lRam201176e8);
                lVar1 = lRam201176c8;
              }
              else {
                uRam201176d0 = 500;
                lVar1 = lRam201176c8;
              }
            }
            else {
              iVar4 = FUN_0c8fb964();
              if (iVar4 == 0) {
                iVar4 = FUN_0c8fba44();
              }
              else {
                iVar4 = 2000;
              }
              iVar7 = FUN_0c8fb964();
              if (iVar7 == 0) {
                iVar7 = FUN_0c8fba64();
              }
              else {
                iVar7 = 3000;
              }
              if (iVar8 < (int)(uint)(uVar9 < (uint)(iVar7 + iVar4))) {
                iVar4 = FUN_0c8fb964();
                lVar3 = CONCAT44(lRam201176e8._4_4_,(int)lRam201176e8);
                if (iVar4 == 0) {
                  uRam201176d0 = FUN_0c8fba54();
                  lVar3 = CONCAT44(lRam201176e8._4_4_,(int)lRam201176e8);
                  lVar1 = lRam201176c8;
                }
                else {
                  uRam201176d0 = 1000;
                  lVar1 = lRam201176c8;
                }
              }
              else {
                iVar4 = FUN_0c8fb964();
                lVar3 = CONCAT44(lRam201176e8._4_4_,(int)lRam201176e8);
                if (iVar4 == 0) {
                  uRam201176d0 = FUN_0c8fba74();
                  lVar3 = CONCAT44(lRam201176e8._4_4_,(int)lRam201176e8);
                  lVar1 = lRam201176c8;
                }
                else {
                  uRam201176d0 = 10000;
                  lVar1 = lRam201176c8;
                }
              }
            }
          }
        }
      }
    }
    else {
      lVar1 = CONCAT44(lRam201176c8._4_4_,(undefined4)lRam201176c8);
      if (cRam20117648 != '\0') {
        FUN_0c283d44(0x2011764c);
        uRam201176d8 = 0;
        uRam201176dc = 0;
        lRam201176e8._0_4_ = 0;
        lRam201176e8._4_4_ = 0;
        cRam20117648 = 0;
        uRam201176e0 = param_2;
        FUN_0ca4ef40(6,0,0x2cccc604,0x2cccd450,0x2ce00184);
        return;
      }
    }
  }
LAB_0c8d4b7c:
  lRam201176e8._4_4_ = (int)((ulonglong)lVar3 >> 0x20);
  lRam201176e8._0_4_ = (int)lVar3;
  lRam201176c8._4_4_ = (undefined4)((ulonglong)lVar1 >> 0x20);
  lRam201176c8._0_4_ = (undefined4)lVar1;
  return;
}


