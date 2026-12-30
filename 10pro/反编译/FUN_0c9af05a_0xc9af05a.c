// FUN_0c9af05a @ 0xc9af05a  (thumb)

void FUN_0c9af05a(undefined4 param_1,undefined4 param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  longlong lVar13;
  undefined8 uVar14;
  
  bVar4 = bRam2013f161;
  lVar1 = lRam2013f218;
  lVar3 = lRam2013f238;
  if (param_3 != 0) {
    uVar8 = (uint)bRam2013f161;
    if (uVar8 == 0) {
      if (bRam2013f168 != '\0') {
        FUN_0c2266f8(0x2013f16c);
        uRam2013f228 = 0;
        uRam2013f22c = 0;
        lRam2013f238._0_4_ = 0;
        lRam2013f238._4_4_ = 0;
        bRam2013f168 = bVar4;
        uRam2013f230 = uVar8;
        FUN_0c130d20(6,0x2ccad144,0x2ccadd1c,0x2cdbb798);
        return;
      }
    }
    else {
      iVar5 = FUN_0c9b2f3c();
      if (iVar5 == 2) {
        iVar5 = FUN_0c9b29bc();
        lVar3 = CONCAT44(lRam2013f238._4_4_,(int)lRam2013f238);
        if ((iVar5 != 0) &&
           (lVar1 = CONCAT44(lRam2013f218._4_4_,(undefined4)lRam2013f218), cRam2013f2c9 == '\x01'))
        goto LAB_0c9af07a;
      }
      lVar3 = CONCAT44(lRam2013f238._4_4_,(int)lRam2013f238);
      fVar12 = *(float *)(param_3 + 8);
      lVar1 = CONCAT44(lRam2013f218._4_4_,(undefined4)lRam2013f218);
      if (-1 < (int)((uint)(fVar12 < 0.0) << 0x1f)) {
        iVar5 = FUN_0c9b29bc();
        lVar3 = CONCAT44(lRam2013f238._4_4_,(int)lRam2013f238);
        if ((iVar5 == 0) ||
           (lVar1 = CONCAT44(lRam2013f218._4_4_,(undefined4)lRam2013f218), cRam2013f2c9 != '\x01'))
        {
          if (cRam2013f358 != '\0') {
            uVar14 = FUN_0c67ddfc(fVar12);
            FUN_0c130d20(6,0x2ccad168,0x2ccadd1c,0x2cdbba3c,uVar14);
          }
          iVar5 = Cmd();
          if (iVar5 == 0) {
            iVar5 = FUN_0c9b2f3c();
            if (iVar5 == 1) {
              uVar8 = FUN_0c40438c((uint)(0.0 < fVar12) * (int)fVar12);
            }
            else {
              uVar8 = FUN_0c404130();
            }
          }
          else {
            fVar11 = (float)FPRoundInt(fVar12,0x20,4,0);
            uVar8 = FUN_0c9aefc4((uint)(0.0 < fVar11) * (int)fVar11);
          }
          uVar9 = uRam2013f22c - uRam2013f230 * uVar8;
          if ((int)uVar9 < 0) {
            uVar9 = -uVar9;
          }
          iVar5 = Cmd();
          if (iVar5 == 0) {
            iVar5 = FUN_0c404074();
          }
          else {
            iVar5 = 10;
          }
          if (uRam2013f230 * iVar5 < uVar9) {
            FUN_0c130d20(4,0x2ccad178,0x2ccadd1c,0x2cdbba3c,uRam2013f22c,uRam2013f230,uVar8);
            uRam2013f228 = 0;
            uRam2013f22c = 0;
            lRam2013f238._0_4_ = 0;
            lRam2013f238._4_4_ = 0;
            uRam2013f230 = 0;
            lRam2013f218 = FUN_0c9e4a84();
            iVar5 = Cmd();
            if (iVar5 == 0) {
              uRam2013f220 = FUN_0c404064();
            }
            else {
              uRam2013f220 = 200;
            }
          }
          lVar13 = FUN_0c9e4a84();
          lVar1 = CONCAT44(lRam2013f238._4_4_,(int)lRam2013f238);
          uRam2013f22c = uVar8 + uRam2013f22c;
          uRam2013f230 = uRam2013f230 + 1;
          lVar2 = lVar1;
          lVar3 = lVar13;
          if ((int)lRam2013f238 != 0 || lRam2013f238._4_4_ != 0) {
            lVar2 = lVar13 - lVar1;
            lVar3 = lVar1;
          }
          iVar7 = (int)((ulonglong)lVar2 >> 0x20);
          iVar5 = (int)uRam2013f220 >> 0x1f;
          bVar10 = (uint)lVar2 < uRam2013f220;
          uRam2013f228 = uVar8;
          lVar1 = lRam2013f218;
          if ((int)((iVar7 - iVar5) - (uint)bVar10) < 0 ==
              (SBORROW4(iVar7,iVar5) != SBORROW4(iVar7 - iVar5,(uint)bVar10))) {
            uVar9 = uRam2013f22c / uRam2013f230;
            if (uVar9 * uRam2013f230 + (uVar9 >> 1) <= uRam2013f22c) {
              uVar9 = uVar9 + 1;
            }
            lRam2013f238 = lVar3;
            if (uRam2013f158 != uVar9) {
              FUN_0c67ddfc(fVar12);
              FUN_0c130d20(4,0x2ccad1b8,0x2ccadd1c,0x2cdbba3c,uVar9);
            }
            FUN_0c9aef34(uVar9);
            iVar5 = FUN_0c9b2f3c();
            if ((iVar5 == 2) || (uRam2013f224 < uVar9)) {
              uRam2013f224 = uVar9;
            }
            uVar9 = (uint)(lVar13 - lRam2013f218);
            iVar7 = (int)((ulonglong)(lVar13 - lRam2013f218) >> 0x20);
            lRam2013f238._0_4_ = 0;
            lRam2013f238._4_4_ = 0;
            uRam2013f230 = 1;
            uRam2013f228 = uVar8;
            uRam2013f22c = uVar8;
            iVar5 = Cmd();
            if (iVar5 == 0) {
              uVar8 = FUN_0c404024();
            }
            else {
              uVar8 = 2000;
            }
            if (iVar7 < (int)(uint)(uVar9 < uVar8)) {
              iVar5 = Cmd();
              lVar3 = CONCAT44(lRam2013f238._4_4_,(int)lRam2013f238);
              if (iVar5 == 0) {
                uRam2013f220 = FUN_0c404014();
                lVar3 = CONCAT44(lRam2013f238._4_4_,(int)lRam2013f238);
                lVar1 = lRam2013f218;
              }
              else {
                uRam2013f220 = 500;
                lVar1 = lRam2013f218;
              }
            }
            else {
              iVar5 = Cmd();
              if (iVar5 == 0) {
                iVar5 = FUN_0c404024();
              }
              else {
                iVar5 = 2000;
              }
              iVar6 = Cmd();
              if (iVar6 == 0) {
                iVar6 = FUN_0c404044();
              }
              else {
                iVar6 = 3000;
              }
              if (iVar7 < (int)(uint)(uVar9 < (uint)(iVar6 + iVar5))) {
                iVar5 = Cmd();
                lVar3 = CONCAT44(lRam2013f238._4_4_,(int)lRam2013f238);
                if (iVar5 == 0) {
                  uRam2013f220 = FUN_0c404034();
                  lVar3 = CONCAT44(lRam2013f238._4_4_,(int)lRam2013f238);
                  lVar1 = lRam2013f218;
                }
                else {
                  uRam2013f220 = 1000;
                  lVar1 = lRam2013f218;
                }
              }
              else {
                iVar5 = Cmd();
                lVar3 = CONCAT44(lRam2013f238._4_4_,(int)lRam2013f238);
                if (iVar5 == 0) {
                  uRam2013f220 = FUN_0c404054();
                  lVar3 = CONCAT44(lRam2013f238._4_4_,(int)lRam2013f238);
                  lVar1 = lRam2013f218;
                }
                else {
                  uRam2013f220 = 10000;
                  lVar1 = lRam2013f218;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0c9af07a:
  lRam2013f238._4_4_ = (int)((ulonglong)lVar3 >> 0x20);
  lRam2013f238._0_4_ = (int)lVar3;
  lRam2013f218._4_4_ = (undefined4)((ulonglong)lVar1 >> 0x20);
  lRam2013f218._0_4_ = (undefined4)lVar1;
  return;
}


