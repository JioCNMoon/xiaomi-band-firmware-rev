// FUN_0caf6100 @ 0xcaf6100  (thumb)

undefined4 * FUN_0caf6100(undefined4 *param_1,ushort *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 extraout_s2;
  float extraout_s3;
  float extraout_s13;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint uStack_b8;
  float fStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  
  func_0x0cbbb510(&uStack_70,0,0x40);
  if (param_2 == (ushort *)0x0) {
    uVar4 = 7;
  }
  else {
    uVar2 = (uint)*param_2;
    if (uVar2 < 0x10) {
      if ((uVar2 == 0) || (-1 < (int)((0x8076U >> (uVar2 & 0xff)) << 0x1f))) {
LAB_0caf6174:
        iVar1 = FUN_0caf5666(uVar2);
        if (iVar1 == 0) {
          if (uVar2 != 0x2c6) {
            uVar4 = 1;
            goto LAB_0caf611e;
          }
          uVar6 = param_3[4];
          uVar7 = param_3[5];
          uVar12 = *(undefined8 *)(param_3 + 4);
          uVar8 = param_3[2];
          uVar9 = param_3[3];
          uVar13 = *(undefined8 *)(param_3 + 2);
          iVar1 = FUN_0ca9d8dc(uVar6,uVar7,0,0);
          if ((iVar1 != 0) && (iVar1 = FUN_0ca9d8dc(uVar8,uVar9,0,0), iVar1 != 0)) {
            uStack_44 = CONCAT13(2,(undefined3)uStack_44);
            FUN_0c561638(2,0x2ce1a540,0x2ce1a65d);
            goto LAB_0caf6122;
          }
          uVar5 = param_3[1];
          *(undefined4 *)(param_2 + 0x134) = *param_3;
          *(undefined4 *)(param_2 + 0x136) = uVar5;
          uStack_b8 = uRam2013f2f4 + 1;
          if (uRam2013f2f4 < 4) {
            *(undefined4 *)(uRam2013f2f4 * 8 + 0x2013f320) = uVar6;
            *(undefined4 *)(uRam2013f2f4 * 8 + 0x2013f324) = uVar7;
            *(undefined4 *)(uRam2013f2f4 * 8 + 0x2013f2f8) = uVar8;
            *(undefined4 *)(uRam2013f2f4 * 8 + 0x2013f2fc) = uVar9;
          }
          else {
            uVar2 = uRam2013f2f4 % 5;
            iVar1 = uVar2 * 8;
            *(undefined4 *)(iVar1 + 0x2013f320) = uVar6;
            *(undefined4 *)(iVar1 + 0x2013f324) = uVar7;
            iVar1 = uVar2 * 8;
            *(undefined4 *)(iVar1 + 0x2013f2f8) = uVar8;
            *(undefined4 *)(iVar1 + 0x2013f2fc) = uVar9;
            uVar12 = FUN_0ca9d0a0(uRam2013f320,uRam2013f324,uRam2013f328,uRam2013f32c);
            uVar12 = FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2013f330,
                                  uRam2013f334);
            uVar12 = FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2013f338,
                                  uRam2013f33c);
            uVar12 = FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2013f340,
                                  uRam2013f344);
            uVar12 = norflash_calib_magic_word_valid_4
                               ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40140000);
            uVar13 = FUN_0ca9d0a0(uRam2013f2f8,uRam2013f2fc,uRam2013f300,uRam2013f304);
            uVar13 = FUN_0ca9d0a0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uRam2013f308,
                                  uRam2013f30c);
            uVar13 = FUN_0ca9d0a0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uRam2013f310,
                                  uRam2013f314);
            uVar13 = FUN_0ca9d0a0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uRam2013f318,
                                  uRam2013f31c);
            uVar13 = norflash_calib_magic_word_valid_4
                               ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40140000);
            if (0xfffffffd < uStack_b8) {
              uStack_b8 = 5;
            }
          }
          uRam2013f2f4 = uStack_b8;
          uVar14 = FUN_0ca9d35c(param_3[10]);
          uVar15 = FUN_0ca9d35c(param_3[8]);
          uVar16 = FUN_0ca9d35c(param_3[7]);
          uVar17 = FUN_0ca9d35c(param_3[9]);
          uVar18 = FUN_0ca9d35c(param_3[6]);
          FUN_0c561638(2,0x2ce1a540,0x2ce1a679,*param_3,param_3[2],param_3[3],uVar13,param_3[4],
                       param_3[5],uVar12,uVar18,uVar17,uVar16,uVar15,uVar14);
          uStack_7c = 0;
          uStack_74 = 0;
          uStack_98 = *param_3;
          uStack_94 = param_3[1];
          uStack_90 = param_3[7];
          uVar6 = FUN_0ca9d9fc((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          uStack_8c = uVar6;
          uVar7 = FUN_0ca9d9fc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
          fStack_78 = *(float *)(param_2 + 8) / 100.0;
          uStack_84 = 0xbf800000;
          uStack_80 = param_3[9];
          uStack_74 = CONCAT22(uStack_74._2_2_,*param_2);
          uStack_88 = uVar7;
          FUN_0c561478(param_2 + 0x18,param_3,0x48);
          uStack_a8 = FUN_0caf76ec(*(undefined4 *)(param_2 + 0x80),&uStack_98);
          fVar10 = (float)uStack_a8;
          uStack_70 = *param_3;
          uStack_6c = param_3[1];
          fStack_48 = *(float *)(param_2 + 0x104);
          uStack_58 = *(undefined4 *)(param_2 + 0xfc);
          uVar2 = (uint)*param_2;
          if ((uVar2 == 0x2c6) && ((int)((uint)(fStack_48 < fVar10) << 0x1f) < 0)) {
            fStack_48 = fVar10;
          }
          uStack_4c = *(undefined4 *)(param_2 + 0x102);
          fStack_40 = *(float *)(param_2 + 0x108);
          uStack_3c = *(undefined4 *)(param_2 + 0x10a);
          uStack_38 = *(undefined4 *)(param_2 + 0x10c);
          fStack_34 = fStack_48;
          uVar3 = uVar2 - 0x2c4 & 0xffff;
          uStack_60 = uVar12;
          uStack_68 = uVar13;
          if ((uVar2 - 4 < 2) || (uVar3 < 3)) {
            fStack_34 = *(float *)(param_2 + 0xec);
            if (2 < uVar3) goto LAB_0caf64ae;
LAB_0caf63a8:
            fStack_ac = 0.0;
            fStack_54 = extraout_s3;
            uStack_50 = extraout_s2;
            iVar1 = FUN_0caf51b8(*(undefined4 *)(param_2 + 0x82),param_3,&fStack_ac);
            if (iVar1 == 0) {
              iVar1 = (uint)(fStack_ac < 0.1) << 0x1f;
              fStack_40 = fStack_ac;
              if (iVar1 < 0) {
                fStack_40 = 0.0;
              }
              fVar11 = extraout_s13;
              if (-1 < iVar1) {
                fVar11 = 1.0;
              }
              fStack_54 = 0.1;
              if (iVar1 < 0) {
                fStack_54 = fStack_40;
              }
              if (-1 < iVar1) {
                fStack_54 = fVar11 / fStack_40;
              }
            }
          }
          else {
            if (uVar2 == 6) goto LAB_0caf63a8;
LAB_0caf64ae:
            uStack_50 = *(undefined4 *)(param_2 + 0x100);
            fStack_54 = *(float *)(param_2 + 0xfe);
          }
          fVar11 = fStack_48;
          if ((fStack_48 <= 0.01) || (fStack_54 <= 0.01)) {
            fStack_40 = 0.0;
            fStack_54 = 0.0;
          }
          FUN_0ca9d35c(fStack_54);
          FUN_0ca9d35c(fStack_40);
          FUN_0ca9d35c(fVar10);
          FUN_0ca9d35c(fVar11);
          FUN_0ca9d9fc((undefined4)uStack_60,uStack_60._4_4_);
          FUN_0ca9d35c();
          FUN_0ca9d9fc((undefined4)uStack_68,uStack_68._4_4_);
          FUN_0ca9d35c();
          FUN_0ca9d35c(uVar7);
          FUN_0ca9d35c(uVar6);
          FUN_0c561638(1,0x2ce1a540,0x2ce1a6b1);
          FUN_0c561478(param_2 + 0xf0,&uStack_70,0x40);
          goto LAB_0caf6122;
        }
      }
    }
    else if (uVar2 != 0xd0) goto LAB_0caf6174;
    FUN_0caf5b00(param_2,&uStack_70,*param_3,param_3[1]);
    if ((char)param_2[0x138] != '\0') goto LAB_0caf6122;
    uVar4 = 8;
  }
LAB_0caf611e:
  uStack_44 = CONCAT13(uVar4,(undefined3)uStack_44);
LAB_0caf6122:
  *param_1 = uStack_70;
  param_1[1] = uStack_6c;
  *(undefined8 *)(param_1 + 2) = uStack_68;
  *(undefined8 *)(param_1 + 4) = uStack_60;
  param_1[6] = uStack_58;
  param_1[7] = fStack_54;
  param_1[8] = uStack_50;
  param_1[9] = uStack_4c;
  param_1[10] = fStack_48;
  param_1[0xb] = uStack_44;
  param_1[0xc] = fStack_40;
  param_1[0xd] = uStack_3c;
  param_1[0xe] = uStack_38;
  param_1[0xf] = fStack_34;
  return param_1;
}


