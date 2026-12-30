// FUN_0c6b4638 @ 0xc6b4638  (thumb)

undefined8 FUN_0c6b4638(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 in_d0;
  float fVar8;
  undefined8 uVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  longlong lVar14;
  
  fVar10 = (float)in_d0;
  fVar8 = (float)((ulonglong)in_d0 >> 0x20);
  uVar6 = param_4;
  if ((!in_ZR && in_NG == in_OV) &&
     ((param_3 == 0 && param_4 == 0 ||
      (uVar6 = (param_4 - param_2) - (uint)(param_1 > param_3),
      param_2 < param_4 || param_4 - param_2 < (uint)(param_1 <= param_3))))) {
    uVar4 = FUN_0c67ddfc(fVar10 - fVar8);
    uVar7 = FUN_0c682834(uVar4);
    uVar13 = FUN_0c67ddfc(fVar8 * 0.1);
    iVar5 = FUN_0c67e3cc((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar13,
                         (int)((ulonglong)uVar13 >> 0x20));
    uVar4 = extraout_s1;
    if (iVar5 != 0) {
      fVar10 = fVar8 * 0.9;
    }
    goto LAB_0c6b469e;
  }
  uVar7 = FUN_0c6b4610(param_1,param_2,param_3,uVar6);
  lVar14 = FUN_0c6b4610(param_3,param_4);
  if (lVar14 < 0) {
    lVar14 = 0;
  }
  uVar7 = FUN_0c1316b4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)lVar14,
                       (int)((ulonglong)lVar14 >> 0x20));
  _fusion_center_update_image((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40f51800);
  uVar6 = FUN_0c67e45c();
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd13d0,uVar6);
  uVar4 = extraout_s1_00;
  if (0x29 < uVar6) goto LAB_0c6b469e;
  fVar11 = fVar10 - fVar8;
  if (uVar6 == 0) {
LAB_0c6b4714:
    uVar4 = FUN_0c67ddfc(fVar11);
    uVar7 = FUN_0c682834(uVar4);
    iVar5 = FUN_0c67e3cc((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff00000);
    uVar4 = extraout_s1_01;
    if (iVar5 != 0) {
      bVar1 = fVar11 < 0.0 == NAN(fVar11);
      fVar10 = (float)((uint)(fVar11 != 0.0 && bVar1) * 0x3f800000 +
                      (uint)(fVar11 == 0.0 || !bVar1) * -0x40800000) + fVar8;
    }
    goto LAB_0c6b469e;
  }
  if (uVar6 == 1) {
    if (param_2 - param_4 == (uint)(param_1 < param_3) &&
        (uint)(0xa8c0 < param_1 - param_3) <= (param_2 - param_4) - (uint)(param_1 < param_3))
    goto LAB_0c6b4714;
LAB_0c6b4752:
    fVar12 = 0.05;
    fVar9 = 0.03;
LAB_0c6b4766:
    if (40.0 < fVar8) {
      fVar12 = fVar9;
    }
  }
  else {
    if (uVar6 < 7) goto LAB_0c6b4752;
    if (uVar6 < 0xe) {
      fVar12 = 0.08;
      fVar9 = 0.05;
      goto LAB_0c6b4766;
    }
    if (uVar6 < 0x1c) {
      if (40.0 > fVar8 || fVar8 == 40.0) {
LAB_0c6b4830:
        fVar12 = 0.1;
      }
      else if (fVar11 < 2.0 == NAN(fVar11)) {
        bVar3 = (byte)(((uint)(fVar8 < 50.0) << 0x1f) >> 0x18) |
                (byte)(((uint)(fVar8 == 50.0) << 0x1e) >> 0x18);
        iVar5 = 0x3da3d70a;
LAB_0c6b481a:
        bVar1 = !(bool)(bVar3 >> 6 & 1);
        bVar2 = (bool)(bVar3 >> 7) == NAN(fVar8);
        fVar12 = (float)((uint)(bVar1 && bVar2) * 0x3d4ccccd + (uint)(!bVar1 || !bVar2) * iVar5);
      }
      else {
        fVar12 = 0.08;
      }
    }
    else {
      if (40.0 <= fVar8 && fVar8 != 40.0) {
        if (fVar11 < 2.0 == NAN(fVar11)) {
          bVar3 = (byte)(((uint)(fVar8 < 50.0) << 0x1f) >> 0x18) |
                  (byte)(((uint)(fVar8 == 50.0) << 0x1e) >> 0x18);
          iVar5 = 0x3dcccccd;
          goto LAB_0c6b481a;
        }
        goto LAB_0c6b4830;
      }
      fVar12 = 0.12;
    }
  }
  uVar4 = FUN_0c67ddfc(fVar11);
  uVar7 = FUN_0c682834(uVar4);
  uVar13 = FUN_0c67ddfc();
  uVar7 = _fusion_center_update_image
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar13,
                     (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = FUN_0c67ddfc(fVar12);
  iVar5 = FUN_0c67e3cc((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar13,
                       (int)((ulonglong)uVar13 >> 0x20));
  uVar4 = extraout_s1_02;
  if (iVar5 != 0) {
    if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
      fVar12 = -fVar12;
    }
    fVar10 = (fVar12 + 1.0) * fVar8;
  }
LAB_0c6b469e:
  return CONCAT44(uVar4,fVar10);
}


