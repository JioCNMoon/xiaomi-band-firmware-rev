//  @ 0xc3ccf54  (thumb)

void FUN_0c3ccf54(undefined4 param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  float fVar10;
  uint uVar11;
  float fVar12;
  undefined8 uVar13;
  longlong lVar14;
  
  lVar1 = lRam200ca3f8;
  lVar2 = lRam200ca418;
  if ((param_2 == 0) && (param_3 != 0)) {
    if (cRam200ca379 == '\0') {
      FUN_0c3cc3e4();
      lVar1 = CONCAT44(lRam200ca3f8._4_4_,(undefined4)lRam200ca3f8);
      lVar2 = CONCAT44(lRam200ca418._4_4_,(int)lRam200ca418);
    }
    else {
      iVar3 = FUN_0c3c8910();
      if (((((iVar3 != 2) || (cRam200b5c91 == '\0')) ||
           (lVar1 = CONCAT44(lRam200ca3f8._4_4_,(undefined4)lRam200ca3f8),
           lVar2 = CONCAT44(lRam200ca418._4_4_,(int)lRam200ca418), cRam200ca479 != '\x01')) &&
          (fVar12 = *(float *)(param_3 + 8),
          lVar1 = CONCAT44(lRam200ca3f8._4_4_,(undefined4)lRam200ca3f8),
          lVar2 = CONCAT44(lRam200ca418._4_4_,(int)lRam200ca418),
          -1 < (int)((uint)(fVar12 < 0.0) << 0x1f))) &&
         ((cRam200b5c91 == '\0' ||
          (lVar1 = CONCAT44(lRam200ca3f8._4_4_,(undefined4)lRam200ca3f8),
          lVar2 = CONCAT44(lRam200ca418._4_4_,(int)lRam200ca418), cRam200ca479 != '\x01')))) {
        if (cRam200ca4d8 != '\0') {
          uVar13 = func_0x0c486028(fVar12);
          func_0x0c06b0e8(6,0x2c74fbec,0x2c6be365,0x2c75093b,uVar13);
        }
        func_0x0c2e79b0();
        fVar10 = (float)func_0x0c4882c0((float)((uint)(0.0 < fVar12) * (int)fVar12));
        uVar11 = (uint)(0.0 < fVar10) * (int)fVar10;
        if (uRam200d1640 < 0x1771) {
          if (6000 < uVar11) {
            if (((uRam200d1184 & 4) == 0) && (cRam200d1149 == -1)) {
              func_0x0c06b0e8(6,0x2c74fbfc,0x2c6e90a6,0x2c75081b);
              func_0x0c094de8(uRam200d1674);
              func_0x0c099a74(0x200d1158,&UNK_0c367a19,10000,0,0,0);
              cRam200d1149 = '\0';
            }
            else {
              func_0x0c06b0e8(6,0x2c74fc18,0x2c6e90a6,0x2c75081b);
            }
          }
        }
        else if (uVar11 < 0x1771) {
          func_0x0c2e7a40();
        }
        if (cRam200d126c == '\x01') {
          iVar3 = 0;
          puVar5 = (uint *)0x2c7512e8;
          uVar7 = 0;
          do {
            if (uVar11 < *puVar5) break;
            iVar3 = iVar3 + 1;
            uVar7 = puVar5[1];
            puVar5 = puVar5 + 2;
          } while (iVar3 != 0x16);
        }
        else {
          iVar3 = 0;
          puVar5 = (uint *)0x2c751404;
          uVar7 = 0;
          do {
            if (uVar11 < *puVar5) break;
            iVar3 = iVar3 + 1;
            uVar7 = puVar5[1];
            puVar5 = puVar5 + 2;
          } while (iVar3 != 0x79);
        }
        uVar8 = uVar7;
        if (0x4af < (int)uVar7) {
          uVar8 = 0x4b0;
        }
        if ((cRam200d1149 == '\x01') && (uVar8 = uVar7, 599 < (int)uVar7)) {
          uVar8 = 600;
        }
        uVar6 = uRam200ca40c - uRam200ca410 * uVar8;
        uVar7 = (int)uVar6 >> 0x1f;
        uRam200d1640 = uVar11;
        func_0x0c2e79b0();
        if (uRam200ca410 * 0x32 < (uVar6 ^ uVar7) - uVar7) {
          func_0x0c06b0e8(6,0x2c74fc3b,0x2c6be365,0x2c75093b,uRam200ca40c,uRam200ca410,uVar8);
          FUN_0c3c89f8();
          lRam200ca3f8 = func_0x0c3e1a5c();
          uRam200ca400 = FUN_0c3c78d8();
        }
        lVar14 = func_0x0c3e1a5c();
        lRam200ca418 = CONCAT44(lRam200ca418._4_4_,(int)lRam200ca418);
        if ((int)lRam200ca418 == 0 && lRam200ca418._4_4_ == 0) {
          lRam200ca418 = lVar14;
        }
        iVar4 = (int)((ulonglong)(lVar14 - lRam200ca418) >> 0x20);
        iVar3 = (int)uRam200ca400 >> 0x1f;
        bVar9 = (uint)(lVar14 - lRam200ca418) < uRam200ca400;
        uRam200ca40c = uRam200ca40c + uVar8;
        uRam200ca410 = uRam200ca410 + 1;
        uRam200ca408 = uVar8;
        lVar1 = lRam200ca3f8;
        lVar2 = lRam200ca418;
        if ((int)((iVar4 - iVar3) - (uint)bVar9) < 0 ==
            (SBORROW4(iVar4,iVar3) != SBORROW4(iVar4 - iVar3,(uint)bVar9))) {
          uVar11 = uRam200ca40c / uRam200ca410;
          if (uVar11 * uRam200ca410 + (uVar11 >> 1) <= uRam200ca40c) {
            uVar11 = uVar11 + 1;
          }
          if (uRam200ca370 != uVar11) {
            func_0x0c486028(fVar12);
            func_0x0c06b0e8(6,0x2c74fc7b,0x2c6be365,0x2c75093b,uVar11);
          }
          FUN_0c3cc1cc(uVar11);
          iVar3 = FUN_0c3c8910();
          if (iVar3 == 2) {
            uRam200ca404 = uVar11;
          }
          FUN_0c3c89f8();
          uVar11 = (uint)(lVar14 - lRam200ca3f8);
          iVar3 = (int)((ulonglong)(lVar14 - lRam200ca3f8) >> 0x20);
          func_0x0c2e79b0();
          if (iVar3 < (int)(uint)(uVar11 < 2000)) {
            uRam200ca400 = FUN_0c3c78d8();
            lVar1 = lRam200ca3f8;
            lVar2 = lRam200ca418;
          }
          else {
            func_0x0c2e79b0();
            func_0x0c2e79b0();
            if (iVar3 < (int)(uint)(uVar11 < 5000)) {
              func_0x0c2e79b0();
              uRam200ca400 = 1000;
              lVar1 = lRam200ca3f8;
              lVar2 = lRam200ca418;
            }
            else {
              func_0x0c2e79b0();
              uRam200ca400 = 10000;
              lVar1 = lRam200ca3f8;
              lVar2 = lRam200ca418;
            }
          }
        }
      }
    }
  }
  lRam200ca418._4_4_ = (int)((ulonglong)lVar2 >> 0x20);
  lRam200ca418._0_4_ = (int)lVar2;
  lRam200ca3f8._4_4_ = (undefined4)((ulonglong)lVar1 >> 0x20);
  lRam200ca3f8._0_4_ = (undefined4)lVar1;
  return;
}


