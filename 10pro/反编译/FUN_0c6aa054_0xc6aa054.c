// FUN_0c6aa054 @ 0xc6aa054  (thumb)

undefined4 * FUN_0c6aa054(undefined4 *param_1,ushort *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 extraout_s2;
  float extraout_s3;
  float extraout_s13;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint uStack_94;
  float fStack_88;
  undefined8 uStack_84;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  
  func_0x0c4c8980(&uStack_4c,0,0x40);
  if (param_2 == (ushort *)0x0) {
    uVar2 = 7;
  }
  else {
    uVar3 = (uint)*param_2;
    if (uVar3 == 0xd0) {
LAB_0c6aa0f0:
      FUN_0c6a9ae4(param_2,&uStack_4c,*param_3,param_3[1]);
      if ((char)param_2[0x138] != '\0') goto LAB_0c6aa072;
      uVar2 = 8;
    }
    else {
      if (uVar3 < 0xd1) {
        if ((uVar3 - 1 < 0xf) && ((int)((0x8076U >> (uVar3 & 0xff)) << 0x1f) < 0))
        goto LAB_0c6aa0f0;
      }
      else if (uVar3 == 0x2c6) {
        uVar5 = param_3[4];
        uVar6 = param_3[5];
        uVar11 = *(undefined8 *)(param_3 + 4);
        uVar7 = param_3[2];
        uVar8 = param_3[3];
        uVar12 = *(undefined8 *)(param_3 + 2);
        iVar1 = FUN_0c67e37c(uVar5,uVar6,0,0);
        if ((iVar1 != 0) && (iVar1 = FUN_0c67e37c(uVar7,uVar8,0,0), iVar1 != 0)) {
          uStack_20 = CONCAT13(2,(undefined3)uStack_20);
          FUN_0c36f218(2,0x2ccd0ff2,0x2ccd110f);
          goto LAB_0c6aa072;
        }
        uVar4 = param_3[1];
        *(undefined4 *)(param_2 + 0x134) = *param_3;
        *(undefined4 *)(param_2 + 0x136) = uVar4;
        uStack_94 = uRam2012a8f8 + 1;
        if (uRam2012a8f8 < 4) {
          *(undefined4 *)(uRam2012a8f8 * 8 + 0x2012a928) = uVar5;
          *(undefined4 *)(uRam2012a8f8 * 8 + 0x2012a92c) = uVar6;
          *(undefined4 *)(uRam2012a8f8 * 8 + 0x2012a900) = uVar7;
          *(undefined4 *)(uRam2012a8f8 * 8 + 0x2012a904) = uVar8;
        }
        else {
          uVar3 = uRam2012a8f8 % 5;
          iVar1 = uVar3 * 8;
          *(undefined4 *)(iVar1 + 0x2012a928) = uVar5;
          *(undefined4 *)(iVar1 + 0x2012a92c) = uVar6;
          iVar1 = uVar3 * 8;
          *(undefined4 *)(iVar1 + 0x2012a900) = uVar7;
          *(undefined4 *)(iVar1 + 0x2012a904) = uVar8;
          uVar11 = fusion_center_subscribe_all(uRam2012a928,uRam2012a92c,uRam2012a930,uRam2012a934);
          uVar11 = fusion_center_subscribe_all
                             ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uRam2012a938,uRam2012a93c
                             );
          uVar11 = fusion_center_subscribe_all
                             ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uRam2012a940,uRam2012a944
                             );
          uVar11 = fusion_center_subscribe_all
                             ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uRam2012a948,uRam2012a94c
                             );
          uVar11 = _fusion_center_update_image
                             ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40140000);
          uVar12 = fusion_center_subscribe_all(uRam2012a900,uRam2012a904,uRam2012a908,uRam2012a90c);
          uVar12 = fusion_center_subscribe_all
                             ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2012a910,uRam2012a914
                             );
          uVar12 = fusion_center_subscribe_all
                             ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2012a918,uRam2012a91c
                             );
          uVar12 = fusion_center_subscribe_all
                             ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2012a920,uRam2012a924
                             );
          uVar12 = _fusion_center_update_image
                             ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40140000);
          if (0xfffffffd < uStack_94) {
            uStack_94 = 5;
          }
        }
        uRam2012a8f8 = uStack_94;
        uVar13 = FUN_0c67ddfc(param_3[10]);
        uVar14 = FUN_0c67ddfc(param_3[8]);
        uVar15 = FUN_0c67ddfc(param_3[7]);
        uVar16 = FUN_0c67ddfc(param_3[9]);
        uVar17 = FUN_0c67ddfc(param_3[6]);
        FUN_0c36f218(2,0x2ccd0ff2,0x2ccd112b,*param_3,param_3[2],param_3[3],uVar12,param_3[4],
                     param_3[5],uVar11,uVar17,uVar16,uVar15,uVar14,uVar13);
        uStack_58 = 0;
        uStack_50 = 0;
        uStack_74 = *param_3;
        uStack_70 = param_3[1];
        uStack_6c = param_3[7];
        uVar5 = FUN_0c67e49c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
        uStack_68 = uVar5;
        uVar6 = FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
        fStack_54 = *(float *)(param_2 + 8) / 100.0;
        uStack_60 = 0xbf800000;
        uStack_5c = param_3[9];
        uStack_50 = CONCAT22(uStack_50._2_2_,*param_2);
        uStack_64 = uVar6;
        start_btmsg_client(param_2 + 0x18,param_3,0x48);
        uStack_84 = FUN_0c6ab544(*(undefined4 *)(param_2 + 0x80),&uStack_74);
        fVar9 = (float)uStack_84;
        uStack_4c = *param_3;
        uStack_48 = param_3[1];
        fStack_24 = *(float *)(param_2 + 0x104);
        uStack_34 = *(undefined4 *)(param_2 + 0xfc);
        uVar3 = (uint)*param_2;
        if ((uVar3 == 0x2c6) && ((int)((uint)(fStack_24 < fVar9) << 0x1f) < 0)) {
          fStack_24 = fVar9;
        }
        uStack_28 = *(undefined4 *)(param_2 + 0x102);
        fStack_1c = *(float *)(param_2 + 0x108);
        uStack_18 = *(undefined4 *)(param_2 + 0x10a);
        uStack_14 = *(undefined4 *)(param_2 + 0x10c);
        fStack_10 = fStack_24;
        uStack_3c = uVar11;
        uStack_44 = uVar12;
        if ((uVar3 - 4 < 2) || (0x2c5 < uVar3)) {
          fStack_10 = *(float *)(param_2 + 0xec);
          if (uVar3 < 0x2c6) goto LAB_0c6aa3f0;
LAB_0c6aa2f2:
          fStack_88 = 0.0;
          fStack_30 = extraout_s3;
          uStack_2c = extraout_s2;
          iVar1 = FUN_0c6a8fd8(*(undefined4 *)(param_2 + 0x82),param_3,&fStack_88);
          if (iVar1 == 0) {
            iVar1 = (uint)(fStack_88 < 0.1) << 0x1f;
            fStack_1c = fStack_88;
            if (iVar1 < 0) {
              fStack_1c = 0.0;
            }
            fVar10 = extraout_s13;
            if (-1 < iVar1) {
              fVar10 = 1.0;
            }
            fStack_30 = 0.1;
            if (iVar1 < 0) {
              fStack_30 = fStack_1c;
            }
            if (-1 < iVar1) {
              fStack_30 = fVar10 / fStack_1c;
            }
          }
        }
        else {
          if (uVar3 == 6) goto LAB_0c6aa2f2;
LAB_0c6aa3f0:
          uStack_2c = *(undefined4 *)(param_2 + 0x100);
          fStack_30 = *(float *)(param_2 + 0xfe);
        }
        fVar10 = fStack_24;
        if ((fStack_24 <= 0.01) || (fStack_30 <= 0.01)) {
          fStack_1c = 0.0;
          fStack_30 = 0.0;
        }
        FUN_0c67ddfc(fStack_30);
        FUN_0c67ddfc(fStack_1c);
        FUN_0c67ddfc(fVar9);
        FUN_0c67ddfc(fVar10);
        FUN_0c67e49c((undefined4)uStack_3c,uStack_3c._4_4_);
        FUN_0c67ddfc();
        FUN_0c67e49c((undefined4)uStack_44,uStack_44._4_4_);
        FUN_0c67ddfc();
        FUN_0c67ddfc(uVar6);
        FUN_0c67ddfc(uVar5);
        FUN_0c36f218(1,0x2ccd0ff2,0x2ccd1163);
        start_btmsg_client(param_2 + 0xf0,&uStack_4c,0x40);
        goto LAB_0c6aa072;
      }
      uVar2 = 1;
    }
  }
  uStack_20 = CONCAT13(uVar2,(undefined3)uStack_20);
LAB_0c6aa072:
  *param_1 = uStack_4c;
  param_1[1] = uStack_48;
  *(undefined8 *)(param_1 + 2) = uStack_44;
  *(undefined8 *)(param_1 + 4) = uStack_3c;
  param_1[6] = uStack_34;
  param_1[7] = fStack_30;
  param_1[8] = uStack_2c;
  param_1[9] = uStack_28;
  param_1[10] = fStack_24;
  param_1[0xb] = uStack_20;
  param_1[0xc] = fStack_1c;
  param_1[0xd] = uStack_18;
  param_1[0xe] = uStack_14;
  param_1[0xf] = fStack_10;
  return param_1;
}


